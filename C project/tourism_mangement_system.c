#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct {
    char fullName[100];
    char email[100];
    char contactNumber[20];
    char location[100];
    char username[50];
    char password[50];
} Profile;

typedef struct {
    char placeName[100];
    char description[200];
    char hotels[3][100];
    float hotel_prices[3];
    char foods[3][100];
    float food_prices[3];
    float distance;
} Destination;

typedef struct {
    char name[50];
    Destination destinations[16];
} District;

const District districts[] = {
    {
        "Colombo",
        {
            {
                "Gangaramaya Temple",
                "Historic Buddhist temple complex with Dutch-era architecture",
                {"Cinnamon Grand", "Taj Samudra", "Galle Face Hotel"},
                {35000.0, 30000.0, 25000.0},
                {"Kottu Roti", "Rice and Curry", "Seafood Platter"},
                {800.0, 1200.0, 2500.0},
                5.0
            },
            {
                "National Museum",
                "Sri Lanka's premier cultural institution",
                {"Hilton Colombo", "Kingsbury", "Mandarina Hotel"},
                {40000.0, 35000.0, 20000.0},
                {"String Hoppers", "Lamprais", "Local Breakfast"},
                {600.0, 1500.0, 800.0},
                3.0
            },
            {
                "Mount Lavinia Beach",
                "Golden sandy beach with sunset views",
                {"Mount Lavinia Hotel", "Berjaya Hotel", "Ocean Blue"},
                {28000.0, 22000.0, 15000.0},
                {"Fresh Seafood", "BBQ", "Local Curry"},
                {2000.0, 1800.0, 1000.0},
                12.0
            }
        }
    },
    {
        "Kandy",
        {
            {
                "Temple of Tooth",
                "Sacred Buddhist temple housing Buddha's tooth relic",
                {"Earl's Regency", "Grand Kandyan", "Hotel Suisse"},
                {25000.0, 22000.0, 18000.0},
                {"Kandyan Special Rice", "Traditional Curry", "Ceylon Tea Set"},
                {1000.0, 1200.0, 800.0},
                116.0
            },
            {
                "Royal Botanical Gardens",
                "Beautiful gardens with rare tropical plants",
                {"Mahaweli Reach", "Cinnamon Citadel", "Thilanka Hotel"},
                {28000.0, 24000.0, 16000.0},
                {"Rice and Curry Buffet", "Western Menu", "Local Breakfast"},
                {1500.0, 2000.0, 800.0},
                120.0
            },
            {
                "Udawattakele Forest",
                "Ancient forest sanctuary with rich biodiversity",
                {"Queens Hotel", "Hotel Topaz", "Devon Hotel"},
                {20000.0, 18000.0, 15000.0},
                {"Local Rice", "Vegetarian Thali", "Mixed Grill"},
                {900.0, 1000.0, 1800.0},
                118.0
            }
        }
    },
    {
        "Galle",
        {
            {
                "Galle Fort",
                "UNESCO World Heritage site with colonial architecture",
                {"Amangalla", "Galle Fort Hotel", "Fort Bazaar"},
                {45000.0, 35000.0, 28000.0},
                {"Fresh Seafood", "Traditional Rice", "International Cuisine"},
                {2500.0, 1200.0, 2000.0},
                128.0
            },
            {
                "Unawatuna Beach",
                "Beautiful beach with coral reef",
                {"CoCoBay", "Cantaloupe Levels", "Paradise Beach Club"},
                {30000.0, 25000.0, 20000.0},
                {"Beach BBQ", "Local Curry", "Seafood Platter"},
                {2000.0, 1000.0, 2500.0},
                132.0
            },
            {
                "Japanese Peace Pagoda",
                "Buddhist stupa with panoramic views",
                {"Le Grand", "Villa Republic", "Lady Hill"},
                {22000.0, 18000.0, 15000.0},
                {"Rice and Curry", "Japanese Set", "Continental"},
                {1200.0, 1800.0, 1500.0},
                130.0
            }
        }
    },
    {
        "Nuwara Eliya",
        {
            {
                "Victoria Park",
                "Beautiful colonial-era park with rare birds and flowers",
                {"Grand Hotel", "Jetwing St. Andrews", "Araliya Green Hills"},
                {30000.0, 25000.0, 20000.0},
                {"High Tea Set", "English Breakfast", "Sri Lankan Rice"},
                {1500.0, 1200.0, 800.0},
                180.0
            },
            {
                "Horton Plains",
                "National park with World's End viewpoint",
                {"Heritance Tea Factory", "Galway Heights", "Hill Club"},
                {35000.0, 28000.0, 22000.0},
                {"Traditional Rice", "Western Cuisine", "BBQ"},
                {1000.0, 1800.0, 2000.0},
                190.0
            },
            {
                "Pedro Tea Estate",
                "Historic tea factory and plantation",
                {"Windsor Hotel", "Alpine Hotel", "Heaven Seven"},
                {18000.0, 15000.0, 12000.0},
                {"Local Cuisine", "Tea Time Snacks", "International Menu"},
                {900.0, 700.0, 1500.0},
                185.0
            }
        }
    },
    {
        "Anuradhapura",
        {
            {
                "Ruwanwelisaya",
                "Ancient Buddhist stupa with intricate carvings",
                {"Heritage Hotel", "Rajarata Hotel", "Palm Garden"},
                {20000.0, 15000.0, 12000.0},
                {"Local Rice", "Traditional Curry", "Village Food"},
                {800.0, 1000.0, 600.0},
                205.0
            },
            {
                "Sri Maha Bodhi",
                "Sacred ancient tree, oldest documented tree in world",
                {"Tissawewa Rest House", "Forest Rock Garden", "Lake Forest"},
                {18000.0, 15000.0, 12000.0},
                {"Rice and Curry", "Local Breakfast", "Vegetarian"},
                {700.0, 900.0, 800.0},
                208.0
            },
            {
                "Jetavanaramaya",
                "Ancient Buddhist monastery and stupa",
                {"White House", "Alakamanda", "Ancient Village"},
                {16000.0, 14000.0, 10000.0},
                {"Traditional Meal", "Local Specialties", "Rice Set"},
                {600.0, 800.0, 700.0},
                210.0
            }
        }
    },
    {
        "Trincomalee",
        {
            {
                "Nilaveli Beach",
                "Pristine white sand beach with clear waters",
                {"Trinco Blu by Cinnamon", "Jungle Beach Resort", "Nilaveli Beach Hotel"},
                {35000.0, 28000.0, 20000.0},
                {"Seafood Special", "Local Cuisine", "International"},
                {2500.0, 1500.0, 1800.0},
                257.0
            },
            {
                "Koneswaram Temple",
                "Ancient Hindu temple on scenic clifftop",
                {"Amaranthe Bay", "Sea Lotus Park", "Blue Ocean"},
                {25000.0, 20000.0, 15000.0},
                {"Tamil Cuisine", "Seafood", "Mixed Rice"},
                {1200.0, 2000.0, 1000.0},
                260.0
            },
            {
                "Pigeon Island",
                "National park with coral reefs and marine life",
                {"Welcome Hotel", "Sea Shore Hotel", "Beach Way"},
                {18000.0, 15000.0, 12000.0},
                {"Beach BBQ", "Local Fish", "Rice and Curry"},
                {1800.0, 1500.0, 900.0},
                265.0
            }
        }
    },
    {
        "Polonnaruwa",
        {
            {
                "Ancient City",
                "UNESCO World Heritage site with ancient ruins",
                {"Cinnamon Lodge", "Deer Park", "Lake House"},
                {30000.0, 25000.0, 20000.0},
                {"Traditional Rice", "Local Curry", "International"},
                {1500.0, 1200.0, 1800.0},
                216.0
            },
            {
                "Gal Vihara",
                "Ancient rock temple with Buddha statues",
                {"Giritale Hotel", "Village Hotel", "Ancient Rest"},
                {25000.0, 20000.0, 15000.0},
                {"Village Food", "Rice and Curry", "Western Menu"},
                {1200.0, 1000.0, 1500.0},
                220.0
            },
            {
                "Parakrama Samudra",
                "Ancient man-made reservoir with scenic views",
                {"Sudu Araliya", "Rock View", "Lake Side Rest"},
                {18000.0, 15000.0, 12000.0},
                {"Lake Fish Special", "Local Rice", "Mixed Cuisine"},
                {1300.0, 1000.0, 1200.0},
                218.0
            }
        }
    },
    {
        "Matara",
        {
            {
                "Dondra Lighthouse",
                "Historic lighthouse with coastal views",
                {"Amaloh by Jetwing", "The Waves", "Southern Comforts"},
                {28000.0, 22000.0, 18000.0},
                {"Seafood Platter", "Local Special", "International"},
                {2000.0, 1500.0, 1800.0},
                160.0
            },
            {
                "Matara Fort",
                "Dutch colonial fortress by the sea",
                {"River Beach Resort", "Palm Paradise", "Beach Villa"},
                {25000.0, 20000.0, 15000.0},
                {"Beach BBQ", "Rice and Curry", "Chinese Menu"},
                {1800.0, 1200.0, 1500.0},
                158.0
            },
            {
                "Polhena Beach",
                "Protected beach with coral reef",
                {"South Lake Resort", "Sea View Hotel", "Beach House"},
                {20000.0, 16000.0, 12000.0},
                {"Fresh Fish Menu", "Local Food", "Western"},
                {1500.0, 1000.0, 1200.0},
                162.0
            }
        }
    },
    {
        "Batticaloa",
        {
            {
                "Batticaloa Lagoon",
                "Scenic lagoon famous for singing fish",
                {"Riviera Resort", "East Lagoon", "Lake View"},
                {22000.0, 18000.0, 15000.0},
                {"Lagoon Crab", "Eastern Special", "Rice and Curry"},
                {1800.0, 1500.0, 1200.0},
                318.0
            },
            {
                "Batticaloa Fort",
                "Portuguese-Dutch colonial fort",
                {"New Sunrise Hotel", "Ocean View", "Eastern Rest"},
                {20000.0, 16000.0, 12000.0},
                {"Sea Food", "Traditional Rice", "Western Menu"},
                {1500.0, 1200.0, 1000.0},
                320.0
            },
            {
                "Kallady Beach",
                "Long sandy beach with lighthouse",
                {"Residence by Uga", "Beach House", "Sea Breeze"},
                {25000.0, 20000.0, 15000.0},
                {"Beach BBQ", "Local Special", "International"},
                {2000.0, 1500.0, 1800.0},
                322.0
            }
        }
    },
    {
        "Badulla",
        {
            {
                "Dunhinda Falls",
                "Spectacular 63m high waterfall known as 'Bridal Falls'",
                {"Ozone Hotel", "Hill Top", "Green View"},
                {22000.0, 18000.0, 15000.0},
                {"Traditional Rice", "Upcountry Special", "Local Curry"},
                {1200.0, 1000.0, 800.0},
                220.0
            },
            {
                "Muthiyangana Temple",
                "Ancient Buddhist temple with historical significance",
                {"Hotel Agrabad", "City Rest", "Oak Ray"},
                {20000.0, 16000.0, 12000.0},
                {"Local Special", "Rice and Curry", "Vegetarian"},
                {1000.0, 800.0, 600.0},
                225.0
            },
            {
                "Namunukula Mountain Range",
                "Nine peaks offering breathtaking views",
                {"Eagle Valley", "Mountain Inn", "Nature Resort"},
                {25000.0, 20000.0, 15000.0},
                {"Mountain BBQ", "Local Food", "International"},
                {1500.0, 1200.0, 1000.0},
                230.0
            }
        }
    },
    {
        "Ratnapura",
        {
            {
                "Gem Museum",
                "Exhibits showcasing Sri Lanka's precious stones",
                {"Ratnaloka Tour Inn", "Gem City", "Crystal Palace"},
                {20000.0, 16000.0, 12000.0},
                {"Local Cuisine", "Traditional Rice", "Western Menu"},
                {1200.0, 1000.0, 800.0},
                100.0
            },
            {
                "Sinharaja Forest Reserve",
                "UNESCO World Heritage rainforest with unique biodiversity",
                {"Blue Magpie Lodge", "Forest Edge", "Rain Forest"},
                {25000.0, 20000.0, 15000.0},
                {"Forest Special", "Local Food", "International"},
                {1500.0, 1200.0, 1000.0},
                110.0
            },
            {
                "Belihuloya",
                "Adventure hub with camping and water activities",
                {"River Garden Resort", "Adventure Base", "Riverside Inn"},
                {18000.0, 15000.0, 12000.0},
                {"Camping BBQ", "Rice and Curry", "Mixed Menu"},
                {1300.0, 1000.0, 800.0},
                105.0
            }
        }
    },
    {
        "Kurunegala",
        {
            {
                "Athugala Rock",
                "Iconic rock formation with panoramic city views",
                {"The Village Hotel", "Clock Inn", "City Rest"},
                {18000.0, 15000.0, 12000.0},
                {"Local Special", "Rice Set", "Western Menu"},
                {1000.0, 800.0, 1200.0},
                94.0
            },
            {
                "Yapahuwa Ancient Kingdom",
                "13th century fortress on a rock",
                {"Yapahuwa Paradise", "Ancient Resort", "Rock View"},
                {22000.0, 18000.0, 15000.0},
                {"Traditional Rice", "Local Curry", "International"},
                {1200.0, 1000.0, 1500.0},
                100.0
            },
            {
                "Ridi Viharaya",
                "Ancient silver temple with historical significance",
                {"Silver Ray", "Temple View", "Heritage Inn"},
                {20000.0, 16000.0, 12000.0},
                {"Buddhist Vegetarian", "Local Food", "Mixed Cuisine"},
                {900.0, 700.0, 1100.0},
                98.0
            }
        }
    },
    {
        "Negombo",
        {
            {
                "Negombo Beach",
                "Golden sandy beach with vibrant nightlife",
                {"Jetwing Blue", "Heritance Negombo", "Camelot Beach"},
                {35000.0, 28000.0, 22000.0},
                {"Seafood Special", "International Buffet", "Local Menu"},
                {2500.0, 2000.0, 1500.0},
                35.0
            },
            {
                "Dutch Canal",
                "Historic waterway with boat rides",
                {"Water's Edge", "Canal Villa", "Lagoon Paradise"},
                {25000.0, 20000.0, 15000.0},
                {"Dutch Burgher", "Sea Food", "Sri Lankan"},
                {1800.0, 1500.0, 1200.0},
                38.0
            },
            {
                "Fish Market",
                "Traditional fishing harbor and market",
                {"St. Lachlan", "Fish Market Hotel", "Beach Lodge"},
                {20000.0, 16000.0, 12000.0},
                {"Fresh Catch", "Local Rice", "International"},
                {2000.0, 1500.0, 1200.0},
                37.0
            }
        }
    },
    {
        "Matale",
        {
            {
                "Aluvihara Rock Temple",
                "Ancient cave temple where Buddhist texts were written",
                {"Hunas Falls", "Rock Cave", "Temple View"},
                {28000.0, 22000.0, 18000.0},
                {"Traditional Rice", "Local Special", "International"},
                {1500.0, 1200.0, 1000.0},
                142.0
            },
            {
                "Spice Garden",
                "Educational garden with medicinal plants",
                {"Spice Garden Hotel", "Nature Resort", "Green View"},
                {25000.0, 20000.0, 15000.0},
                {"Herbal Food", "Local Cuisine", "Western Menu"},
                {1800.0, 1500.0, 1200.0},
                145.0
            },
            {
                "Nalanda Gedige",
                "Ancient temple with unique architecture",
                {"Ancient Villa", "Heritage Rest", "Lake View"},
                {22000.0, 18000.0, 15000.0},
                {"Village Food", "Rice and Curry", "Mixed Menu"},
                {1200.0, 1000.0, 800.0},
                148.0
            }
        }
    },
    {
        "Ampara",
        {
            {
                "Arugam Bay",
                "World-famous surfing destination with pristine beaches",
                {"Bay Vista", "Surf Point", "Beach Haven"},
                {24000.0, 19000.0, 15000.0},
                {"Seafood Special", "Local Curry", "International"},
                {1800.0, 1400.0, 1100.0},
                320.0  
            },
            {
                "Lahugala National Park",
                "Elephant habitat and bird watching paradise",
                {"Wildlife Lodge", "Safari Inn", "Nature Rest"},
                {22000.0, 17000.0, 13000.0},
                {"Safari BBQ", "Rice and Curry", "Continental"},
                {1500.0, 1200.0, 900.0},
                310.0
            },
            {
                "Buddangala Temple",
                "Ancient Buddhist monastery with panoramic views",
                {"Temple View", "Heritage Inn", "Peace Resort"},
                {18000.0, 14000.0, 11000.0},
                {"Traditional Rice", "Vegetarian Special", "Local Food"},
                {1200.0, 900.0, 700.0},
                315.0
            }
        }
    },
    {
        "Vavuniya",
        {
            {
                "Madukanda Vihara",
                "Ancient Buddhist temple with historical artifacts",
                {"Temple Rest", "Sacred View", "Peace Inn"},
                {20000.0, 16000.0, 12000.0},
                {"Traditional Rice", "Local Special", "Vegetarian"},
                {1400.0, 1100.0, 800.0},
                250.0
            },
            {
                "Vavuniya Tank",
                "Scenic reservoir with bird watching opportunities",
                {"Lake View", "Tank Resort", "Nature Lodge"},
                {22000.0, 17000.0, 13000.0},
                {"Tank Fish", "Local Curry", "Continental"},
                {1600.0, 1200.0, 900.0},
                255.0
            },
            {
                "Iranamadu Tank",
                "Large irrigation tank with water sports facilities",
                {"Water Sports Resort", "Tank Edge", "Adventure Inn"},
                {24000.0, 19000.0, 15000.0},
                {"Fresh Fish", "Northern Special", "Mixed Cuisine"},
                {1800.0, 1400.0, 1100.0},
                260.0
            }
        }
    }

};

const int NUM_DISTRICTS = sizeof(districts) / sizeof(districts[0]);

void registerUser(Profile *profile) {
    FILE *file = fopen("user_data.txt", "a");
    if (file == NULL) {
        printf("\nError opening file!\n");
        return;
    }

    printf("\n--- Registration ---\n\n");
    printf("Enter your full name: ");
    fgets(profile->fullName, 100, stdin);
    profile->fullName[strcspn(profile->fullName, "\n")] = 0;

    printf("Enter your email: ");
    fgets(profile->email, 100, stdin);
    profile->email[strcspn(profile->email, "\n")] = 0;

    printf("Enter your contact number: ");
    fgets(profile->contactNumber, 20, stdin);
    profile->contactNumber[strcspn(profile->contactNumber, "\n")] = 0;

    printf("Enter your location: ");
    fgets(profile->location, 100, stdin);
    profile->location[strcspn(profile->location, "\n")] = 0;

    printf("Enter your username: ");
    fgets(profile->username, 50, stdin);
    profile->username[strcspn(profile->username, "\n")] = 0;

    printf("Enter your password: ");
    fgets(profile->password, 50, stdin);
    profile->password[strcspn(profile->password, "\n")] = 0;

    fprintf(file, "Full Name: %s\n", profile->fullName);
    fprintf(file, "Email: %s\n", profile->email);
    fprintf(file, "Contact Number: %s\n", profile->contactNumber);
    fprintf(file, "Location: %s\n", profile->location);
    fprintf(file, "Username: %s\n", profile->username);
    fprintf(file, "Password: %s\n", profile->password);
    fprintf(file, "-------------------------\n");

    fclose(file);
    printf("\nRegistration successful.\n");
}

int loginUser(Profile profile) {
    char username[50];
    char password[50];

    printf("\n--- Login ---\n\n");
    printf("Enter your username: ");
    fgets(username, 50, stdin);
    username[strcspn(username, "\n")] = 0;

    printf("Enter your password: ");
    fgets(password, 50, stdin);
    password[strcspn(password, "\n")] = 0;

    if (strcmp(profile.username, username) == 0 && strcmp(profile.password, password) == 0) {
        printf("\nLogin successful.\n");
        return 1;
    } 
    else {
        printf("\nInvalid username or password.\n");
        return 0;
    }
}

void displayProfile(Profile profile) {
    printf("\n--- Profile Details ---\n\n");
    printf("Full Name: %s\n", profile.fullName);
    printf("Email: %s\n", profile.email);
    printf("Contact Number: %s\n", profile.contactNumber);
    printf("Location: %s\n", profile.location);
    printf("Username: %s\n", profile.username);
}

void displayDistricts() {
    printf("\nAvailable Districts:\n\n");
    for (int i = 0; i < NUM_DISTRICTS; i++) {
        printf("%d. %s\n", i + 1, districts[i].name);
    }
}

void displayDistrictDestinations(const District *district) {
    printf("\n=== Destinations in %s ===\n", district->name);
    for (int i = 0; i < 3; i++) {
        const Destination *dest = &district->destinations[i];
        printf("\n%d. %s\n\n", i + 1, dest->placeName);
        printf("   Description: %s\n", dest->description);
        printf("   Distance from Colombo: %.1f km\n", dest->distance);
        
        printf("\n   Hotels:\n\n");
        for (int j = 0; j < 3; j++) {
            printf("   %d. %s - LKR %.2f per night\n", 
                   j + 1, dest->hotels[j], dest->hotel_prices[j]);
        }
        
        printf("\n   Foods:\n\n");
        for (int j = 0; j < 3; j++) {
            printf("   %d. %s - LKR %.2f per meal\n", 
                   j + 1, dest->foods[j], dest->food_prices[j]);
        }
        printf("\n--------------------------------------------\n");
    }
}

float calculateBudget(const Destination *dest, int days, int hotel_index, int food_index) {
    return (dest->hotel_prices[hotel_index] * days) + 
           (dest->food_prices[food_index] * 3 * days);
}

const District* findDistrict(const char* districtName) {
    for (int i = 0; i < NUM_DISTRICTS; i++) {
        if (strcasecmp(districts[i].name, districtName) == 0) {
            return &districts[i];
        }
    }
    return NULL;
}

void showMenu(Profile profile) {
    int option;
    char districtName[50];
    const District *selectedDistrict;
    int destChoice, hotelChoice, foodChoice, days;

    do {
        printf("\n--- User Menu ---\n\n");
        printf("1. View Profile\n");
        printf("2. View Available Districts\n");
        printf("3. Plan Tour\n");
        printf("4. Logout\n\n");
        printf("Enter your option: ");
        scanf("%d", &option);
        getchar();

        switch (option) {
            case 1:
                displayProfile(profile);
                break;

            case 2:
                displayDistricts();
                break;

            case 3:
                printf("\nEnter district name: ");
                fgets(districtName, 50, stdin);
                districtName[strcspn(districtName, "\n")] = 0;
                
                selectedDistrict = findDistrict(districtName);
                if (selectedDistrict) {
                    displayDistrictDestinations(selectedDistrict);
                    
                    printf("\nChoose destination (1-3): ");
                    scanf("%d", &destChoice);
                    printf("Choose hotel (1-3): ");
                    scanf("%d", &hotelChoice);
                    printf("Choose food option (1-3): ");
                    scanf("%d", &foodChoice);
                    printf("Enter number of days: ");
                    scanf("%d", &days);

                    if (destChoice >= 1 && destChoice <= 3 &&
                        hotelChoice >= 1 && hotelChoice <= 3 &&
                        foodChoice >= 1 && foodChoice <= 3) {
                        
                        float budget = calculateBudget(
                            &selectedDistrict->destinations[destChoice-1],
                            days, hotelChoice-1, foodChoice-1
                        );
                        printf("\n\nEstimated Budget for %d days: LKR %.2f\n", days, budget);
                    } else {
                        printf("\nInvalid choices. Please try again...\n");
                    }
                } else {
                    printf("\nDistrict not found. Please try again...\n");
                }
                break;

            case 4:
                printf("\nLogged out...\n");
                return;

            default:
                printf("\nInvalid option. Please try again...\n");
        }
    } while (1);
}

int main() {
    int option;
    Profile profile = {"", "", "", "", "", ""};

    do {
        printf("\n*************************************************\n");
        printf("*     Welcome to Sri Lankan Tourism Explorer    *\n");
        printf("*        Your Gateway to Paradise Island        *\n");
        printf("*************************************************\n\n");
        printf("1. Registration\n");
        printf("2. Login\n");
        printf("3. Exit\n\n");
        printf("Enter your option: ");
        scanf("%d", &option);
        getchar();

        switch (option) {
            case 1:
                registerUser(&profile);
                break;
            case 2:
                if (loginUser(profile)) {
                    showMenu(profile);
                } 
                else {
                   printf("Login unsuccessful. Please try again...\n");
                }
                break;
            case 3:
                printf("\nExiting the program. Good Bye!\n\n");
                break;
            default:
                printf("\nInvalid option. Please try again...\n");
        }
    } while (option != 3);

    return 0;
}