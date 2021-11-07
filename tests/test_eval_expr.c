/*
** EPITECH PROJECT, 2021
** tests
** File description:
** test functions used in eval expr
*/

#include <criterion/criterion.h>
#include <stddef.h>
#include "../include/bistromatic.h"
#include "../include/my.h"

void fill_operator(char **nb1, char **nb2);

TestSuite(fill_operator);

TestSuite(my_atoi);

TestSuite(infin_add);

TestSuite(infin_sub);

TestSuite(multip);

TestSuite(decript);

TestSuite(spliter);

TestSuite(best_sy);

TestSuite(reader);

Test(fill_operator, fill_operator_1)
{
    char *nbr1 = NULL;
    char *nbr2 = NULL;

    nbr1 = my_strdup("123");
    nbr2 = my_strdup("12");
    fill_operator(&nbr1, &nbr2);
    cr_assert_str_eq(nbr1, "123");
    cr_assert_str_eq(nbr2, "012");
}

Test(fill_operator, fill_operator_2)
{
    char *nbr1 = NULL;
    char *nbr2 = NULL;

    nbr1 = my_strdup("12");
    nbr2 = my_strdup("123");
    fill_operator(&nbr1, &nbr2);
    cr_assert_str_eq(nbr1, "012");
    cr_assert_str_eq(nbr2, "123");
}

Test(my_atoi, my_atoi_pos)
{
    char *str_nbr = "12";
    int result = 0;

    result = my_atoi(str_nbr);
    cr_assert_eq(result, 12);
}

Test(my_atoi, my_atoi_neg)
{
    char *str_nbr = "-12";
    int result = 0;

    result = my_atoi(str_nbr);
    cr_assert_eq(result, -12);
}

Test(infin_add, infin_add_2_pos)
{
    char *l_opp = NULL;
    char *r_opp = NULL;
    char base_last = '9';
    char *result = NULL;

    l_opp = my_strdup("12");
    r_opp = my_strdup("9");
    result = infin_add(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "21");
}

Test(infin_add, infin_add_lopp_pos_ropp_neg)
{
    char *l_opp = "9";
    char *r_opp = "-10";
    char base_last = '9';
    char *result = NULL;

    result = infin_add(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "-1");
}

Test(infin_add, infin_add_lopp_pos_ropp_neg_2)
{
    char *l_opp = "10";
    char *r_opp = "-9";
    char base_last = '9';
    char *result = NULL;

    result = infin_add(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "1");
}

Test(infin_add, infin_add_lopp_neg_ropp_pos)
{
    char *l_opp = "-10";
    char *r_opp = "9";
    char base_last = '9';
    char *result = NULL;

    result = infin_add(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "-1");
}

Test(infin_add, infin_add_lopp_neg_ropp_pos_2)
{
    char *l_opp = "-9";
    char *r_opp = "10";
    char base_last = '9';
    char *result = NULL;

    result = infin_add(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "1");
}

Test(infin_add, infin_add_lopp_neg_ropp_neg)
{
    char *l_opp = "-10";
    char *r_opp = "-9";
    char base_last = '9';
    char *result = NULL;

    result = infin_add(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "-19");
}

Test(infin_add, infin_add_up_limit)
{
    char *l_opp = "99";
    char *r_opp = "9";
    char base_last = '9';
    char *result = NULL;

    result = infin_add(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "108");
}

Test(infin_sub, infin_sub_2_pos)
{
    char *l_opp = "12";
    char *r_opp = "9";
    char base_last = '9';
    char *result = NULL;

    result = infin_sub(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "3");
}

Test(infin_sub, infin_sub_lopp_pos_ropp_neg)
{
    char *l_opp = "9";
    char *r_opp = "-10";
    char base_last = '9';
    char *result = NULL;

    result = infin_sub(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "19");
}

Test(infin_sub, infin_sub_lopp_pos_ropp_neg_2)
{
    char *l_opp = "10";
    char *r_opp = "-9";
    char base_last = '9';
    char *result = NULL;

    result = infin_sub(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "19");
}

Test(infin_sub, infin_sub_lopp_neg_ropp_pos)
{
    char *l_opp = "-10";
    char *r_opp = "9";
    char base_last = '9';
    char *result = NULL;

    result = infin_sub(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "-19");
}

Test(infin_sub, infin_sub_lopp_neg_ropp_pos_2)
{
    char *l_opp = "-9";
    char *r_opp = "10";
    char base_last = '9';
    char *result = NULL;

    result = infin_sub(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "-19");
}

Test(infin_sub, infin_sub_lopp_neg_ropp_neg)
{
    char *l_opp = "-10";
    char *r_opp = "-9";
    char base_last = '9';
    char *result = NULL;

    result = infin_sub(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "-1");
}

Test(infin_sub, infin_sub_up_limit)
{
    char *l_opp = "1";
    char *r_opp = "9";
    char base_last = '9';
    char *result = NULL;

    result = infin_sub(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "-8");
}

Test(multip, multip_2_pos)
{
    char *l_opp = "12";
    char *r_opp = "9";
    char base_last = '9';
    char *result = NULL;

    result = multip(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "108");
}

Test(multip, multip_lopp_pos_ropp_neg)
{
    char *l_opp = "9";
    char *r_opp = "-10";
    char base_last = '9';
    char *result = NULL;

    result = multip(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "-90");
}

Test(multip, multip_lopp_pos_ropp_neg_2)
{
    char *l_opp = "10";
    char *r_opp = "-9";
    char base_last = '9';
    char *result = NULL;

    result = multip(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "-90");
}

Test(multip, multip_lopp_neg_ropp_pos)
{
    char *l_opp = "-10";
    char *r_opp = "9";
    char base_last = '9';
    char *result = NULL;

    result = multip(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "-90");
}

Test(multip, multip_lopp_neg_ropp_pos_2)
{
    char *l_opp = "-9";
    char *r_opp = "10";
    char base_last = '9';
    char *result = NULL;

    result = multip(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "-90");
}

Test(multip, multip_lopp_neg_ropp_neg)
{
    char *l_opp = "-10";
    char *r_opp = "-9";
    char base_last = '9';
    char *result = NULL;

    result = multip(l_opp, r_opp, base_last);
    cr_assert_str_eq(result, "90");
}

Test(decript, deciphering)
{
    char key[] = "0123456789ABC";
    char ciphe[] = "A+1*30";
    char *result;

    result = deciphering(key, ciphe);
    cr_assert_str_eq(result, ":+1*30");
}

Test(spliter, spliter1)
{
    char *str = "12+5";
    char *result = NULL;

    result = spliter(str);
    cr_assert_str_eq(result, "12 + 5");
}

Test(spliter, spliter2)
{
    char *str = "123+341-15";
    char *result = NULL;

    result = spliter(str);
    cr_assert_str_eq(result, "123 + 341 - 15");
}

Test(best_sy, best_sy)
{
    char **pt_str = NULL;
    int limit = 3;
    char *result = NULL;

    pt_str = malloc(sizeof(char**) * 3);
    pt_str[0] = malloc(sizeof(char*) * 4);
    pt_str[0] = "123";
    pt_str[1] = malloc(sizeof(char*) * 2);
    pt_str[1] = "+";
    pt_str[2] = malloc(sizeof(char*) * 3);
    pt_str[2] = "23";
    //pt_str = spliter("123+21");
    result = best_sy(pt_str, limit);
    cr_assert_str_eq(result, "123 21 +");
}

Test(reader, reader1)
{
    char *str = NULL;
    int result = 0;
    char base_last = '9';

    str = my_strdup("123 21 +");
    result = reader(str, base_last);
    cr_assert_eq(result, 144);
}
