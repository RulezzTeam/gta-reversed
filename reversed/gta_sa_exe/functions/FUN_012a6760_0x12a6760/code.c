/*
 * Decompiled function
 * Entry address: 0x12a6760
 * Signature: undefined FUN_012a6760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155783e, 4) | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_012a6760(char *param_1,undefined4 param_2,int param_3)

{
  int in_ECX;
  char acStack_404 [512];
  undefined1 auStack_204 [512];
  
  if (param_3 == 0) {
    _sprintf((char *)(in_ECX + 0xc),param_1,param_2);
  }
  else {
    (*DAT_0155783e)(0x1000,0,param_3,0,auStack_204,0x200,0);
    _sprintf(acStack_404,param_1,param_2);
    _sprintf((char *)(in_ECX + 0xc),s__s__d____s_0154f14c,acStack_404,param_3,auStack_204);
  }
  return;
}

