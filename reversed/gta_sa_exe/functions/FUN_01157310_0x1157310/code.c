/*
 * Decompiled function
 * Entry address: 0x1157310
 * Signature: undefined FUN_01157310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01157358 @ 0x1157358 | (global)
 * CALLEE: FUN_01158a90 @ 0x1158a90 | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * TYPE: int | int
 */

int FUN_01157310(int param_1)

{
  int iVar1;
  undefined1 auStack_458 [1112];
  
  if (*(int *)(param_1 + 8) != 3) {
    iVar1 = FUN_01157358();
    return iVar1;
  }
  iVar1 = FUN_01158a90(param_1,auStack_458);
  if (iVar1 < 0) {
    iVar1 = (*DAT_0155764e)();
    return -1 - (uint)(iVar1 != -0x3fffffed);
  }
  return 0;
}

