### 📁 GitHub la ippadi podu:
recipe-idea-finder/
├── main.c
├── README.md
└── MAIN_BOOK.md  <-- Idhu thaan Main Book!
---

### 📖 `MAIN_BOOK.md` - Full Copy Pannidu
# 🍳 RECIPE IDEA FINDER - MAIN BOOK
## The Complete Handbook

👤 Author: malini03051009-ops
💻 Language: C Language
📚 Project: Recipe Idea Finder

---

# PART 1: INTRODUCTION

## 1.1 Recipe Idea Finder na Enna?
Veetla enna iruku nu paathu, adha vachu enna samaykalam nu sollura app thaan Recipe Idea Finder.

Namma ellarum daily face pannura problem:
"Amma, inniki enna samaykaradhu?"
"Veetla onnum illa, enna pannuradhu?"

Adhuku answer thaan indha project.

## 1.2 Yaaruku Use Aagum?
1. Students - Hostel la thaniya irukavanga
2. Beginners - Samaykka kathukura vanga
3. Amma - Daily enna samaykaradhu nu yosikira vanga
4. Budget la sapidanum nu ninaikira vanga

## 1.3 Formula
> INGREDIENT + TIME + BUDGET = PERFECT RECIPE

---

# PART 2: BASIC CONCEPTS

## 2.1 Recipe na Enna?
Oru Recipe ku 5 mukkiyamana vishayam iruku. Idha thaan namma C la Data Members nu solluvom.

| Data Member | Example |
| :--- | :--- |
| name | Onion Omelette |
| ingredients | Egg, Onion, Salt |
| steps | Egg adichu fry pannu |
| time | 5 mins |
| cost | Rs.20 |

## 2.2 Data Member na Enna?
Oru Struct / Class kulla irukura variable thaan Data Member.

```c
struct Recipe {
    char name[50];         // Data Member
    char ingredients[100]; // Data Member
    char steps[200];       // Data Member
    char time[20];         // Data Member
    char cost[20];         // Data Member
};
## 2.3 Function na Enna?
Oru velaya seyyura block thaan Function.
Indha project la `showRecipe()` nu oru function iruku. Adhu recipe ah azhaga kaatum.

---

# PART 3: INGREDIENT GUIDE - MAIN PART

## 3.1 Egg Irundha Enna Seyyalam?
1. *Onion Omelette*
   Ingredients: Egg, Onion, Salt, Chilli
   Steps: 1. Egg adichu onion mix pannu. 2. Pan la fry pannu.
   Time: 5 mins | Cost: Rs.20

2. *Tomato Egg Fry*
   Ingredients: Tomato, Egg, Onion
   Steps: 1. Onion fry pannu. 2. Tomato add pannu. 3. Egg oothi kilari vidu.
   Time: 10 mins | Cost: Rs.30

3. *Boiled Egg*
   Ingredients: Egg, Salt, Water
   Steps: Water la egg potu 10 mins boil pannu.
   Time: 10 mins | Cost: Rs.10

## 3.2 Potato Irundha Enna Seyyalam?
1. *Potato Fry*
   Ingredients: Potato, Chilli Powder, Salt
   Steps: Potato thin ah cut panni oil la crispy ah fry pannu.
   Time: 15 mins | Cost: Rs.30

2. *Potato Masala*
   Ingredients: Potato, Onion, Tomato
   Steps: Potato boil panni onion tomato vachu masala pannu.
   Time: 20 mins | Cost: Rs.40

## 3.3 Banana Irundha Enna Seyyalam?
1. *Banana Smoothie*
   Ingredients: Banana, Milk, Sugar
   Steps: Banana + Milk + Sugar mixi la podu. Ice potu kudichidu!
   Time: 5 mins | Cost: Rs.25

2. *Banana Fry*
   Ingredients: Banana, Sugar, Oil
   Steps: Banana cut panni sugar thottu fry pannu.
   Time: 10 mins | Cost: Rs.20

## 3.4 Tomato Irundha Enna Seyyalam?
1. *Tomato Chutney*
   Ingredients: Tomato, Chilli, Salt
   Steps: Tomato fry panni mixi la araichu thalichidu.
   Time: 10 mins | Cost: Rs.20

2. *Tomato Rice*
   Ingredients: Tomato, Rice, Onion
   Steps: Tomato masala panni rice mix panni kilari vidu.
   Time: 20 mins | Cost: Rs.40

## 3.5 Milk Irundha Enna Seyyalam?
1. *Badam Milk*
   Ingredients: Milk, Badam, Sugar
   Steps: Milk soodu panni badam powder + sugar mix pannu.
   Time: 10 mins | Cost: Rs.30

2. *Tea*
   Ingredients: Milk, Tea Powder, Sugar, Water
   Steps: Water boil panni tea powder + milk + sugar potu filter pannu.
   Time: 5 mins | Cost: Rs.10

## 3.6 Rice Irundha Enna Seyyalam?
1. *Curd Rice*
   Ingredients: Rice, Curd, Salt
   Steps: Rice aara vachu curd + salt mix panni thalichidu.
   Time: 5 mins | Cost: Rs.20

2. *Lemon Rice*
   Ingredients: Rice, Lemon, Chilli
   Steps: Rice vachu lemon juice + thalippu potu mix pannu.
   Time: 10 mins | Cost: Rs.25

## 3.7 Bread Irundha Enna Seyyalam?
1. *Bread Omelette*
   Ingredients: Bread, Egg, Onion
   Steps: Egg fry panni bread mela vachu saapidu.
   Time: 8 mins | Cost: Rs.30

2. *Bread Jam*
   Ingredients: Bread, Jam, Butter
   Steps: Bread la butter + jam thadavi saapidu.
   Time: 2 mins | Cost: Rs.15

---

# PART 4: MEAL PLANNER

## 4.1 Breakfast - Kaala 🌅
Kaala light ah, seekiram seyyanum.
- Bread Omelette - 8 mins
- Banana Smoothie - 5 mins
- Tea - 5 mins
- Bread Jam - 2 mins

## 4.2 Lunch - Madhiyam ☀️
Madhiyam konjam heavy ah sapidanum.
- Tomato Rice - 20 mins
- Curd Rice - 5 mins
- Potato Fry - 15 mins

## 4.3 Dinner - Night 🌙
Night light ah sapidanum.
- Potato Masala - 20 mins
- Tomato Egg Fry - 10 mins
- Badam Milk - 10 mins

---

# PART 5: QUICK & BUDGET GUIDE

## 5.1 5 Mins Quick Recipes ⚡
Time illana idha sei:
1. Bread Jam - 2 mins - Rs.15
2. Banana Smoothie - 5 mins - Rs.25
3. Curd Rice - 5 mins - Rs.20
4. Tea - 5 mins - Rs.10

## 5.2 Budget Recipes - Rs.20 Kulla
1. Tea - Rs.10
2. Boiled Egg - Rs.10
3. Bread Jam - Rs.15
4. Curd Rice - Rs.20
5. Tomato Chutney - Rs.20

## 5.3 Healthy Recipes
1. Boiled Egg - Protein jasthi
2. Banana Smoothie - Energy jasthi
3. Curd Rice - Vayituku nalladhu
4. Badam Milk - Memory ku nalladhu

---

# PART 6: COMMON MISTAKES

1. *Thappu:* Salt ah romba potrudradhu
   *Correct:* Konjam konjam ah potu taste paaru

2. *Thappu:* Oil ah romba oothuradhu
   *Correct:* 1-2 spoon podhum

3. *Thappu:* Gas ah high la vachuradhu
   *Correct:* Medium flame la vachu sei, karugadhu

4. *Thappu:* Recipe paakama seyyuradhu
   *Correct:* Munnadiye ingredients ellam eduthu vachiko

---

# PART 7: PROJECT EXPLANATION

## 7.1 Project la Enna Enna Iruku?
1. Ingredient vachu Thedu - 7 Ingredients
2. Ellam Recipes Paaru
3. Breakfast / Lunch / Dinner Menu
4. 5 Mins Quick Recipes
5. Surprise Recipe
6. Time + Cost kaatum

## 7.2 Enna Kathukalam?
1. How to use if-else in real project
2. How to use string in C - strstr()
3. How to use functions in C
4. How to use struct & Data Members
5. How to make menu based app in C

## 7.3 How to Run?
gcc main.c -o recipe
./recipe
---

# PART 8: FUTURE IDEAS

Indha project ah innum perusa pannalam:
1. Veg / Non-Veg nu pirichu kaatradhu
2. Calorie Calculator add pannuradhu
3. Weekly Meal Planner add pannuradhu
4. User kitta irukura ingredient ah ketu suggest pannuradhu
5. Image kooda kaatura app ah mathuradhu

---

# CONCLUSION

Recipe Idea Finder na periya vishayam illa. Veetla enna iruku nu paathu, adha vachu tasty ah samaykalam nu katradhu thaan.

*Nee Ippo Enna Kathukita?*
1. Ingredient vachu recipe kandupudikira method
2. Breakfast / Lunch / Dinner plan pannuradhu
3. Budget la samaykalam
4. C la Data Member, Function, Struct epdi use pannuradhu

*Sapadu Super Ah Samaichidu! 😋*

---
👤 Author:malini03052009-ops
📚 Recipe Idea Finder - Main Book

---

### 📤 GitHub la epdi podanum?

1. Repo la poi **Add file > Create new file**
2. Name la `MAIN_BOOK.md` nu podu
3. Mela irukura full book ah paste pannu
4. **Commit changes** click pannu

Mudinjiduchu! Ippo un GitHub la full set irukum:
- `main.c` = Code
- `README.md` = Intro
- `MAIN_BOOK.md` = Main Book 🏆

Idha potacha? Link anupu pa!