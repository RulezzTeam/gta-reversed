/*
 * Decompiled function
 * Entry address: 0x1098260
 * Signature: undefined FUN_01098260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01098180 @ 0x1098180 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

uint FUN_01098260(undefined4 param_1,int *param_2)

{
  uint uStack_c;
  int iStack_8;
  
  iStack_8 = 0;
  uStack_c = FUN_01098180(param_1,&iStack_8);
  if (param_2 != (int *)0x0) {
    if (*param_2 == iStack_8) {
      uStack_c = uStack_c | 0x10;
    }
    else {
      *param_2 = iStack_8;
    }
  }
  return uStack_c;
}

