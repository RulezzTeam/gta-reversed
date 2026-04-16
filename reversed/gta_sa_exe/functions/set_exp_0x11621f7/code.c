/*
 * Decompiled function
 * Entry address: 0x11621f7
 * Signature: undefined __set_exp(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined8 | undefined8
 * TYPE: short | short
 */

/* Library Function - Single Match
    __set_exp
   
   Library: Visual Studio 2003 Release */

float10 __set_exp(undefined8 param_1,short param_2)

{
  undefined8 uStack_c;
  
  uStack_c = (double)CONCAT26((param_2 + 0x3fe) * 0x10 | param_1._6_2_ & 0x800f,(undefined6)param_1)
  ;
  return (float10)uStack_c;
}

