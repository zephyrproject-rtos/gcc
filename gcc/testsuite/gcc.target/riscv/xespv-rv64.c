/* { dg-do compile } */
/* { dg-options "-march=rv64i_xespv -mabi=lp64" } */
int foo() {}
/* { dg-error "'-march=rv64i_xespv': xespv extension supports in rv32 only" "" { target *-*-* } 0 } */
