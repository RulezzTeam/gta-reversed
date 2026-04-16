/*
 * Decompiled function
 * Entry address: 0x10947a0
 * Signature: undefined FUN_010947a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_01094130 @ 0x1094130 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

void FUN_010947a0(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012c1758;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = &PTR_DAT_0153ce20;
  uStack_8 = 0;
  if ((in_ECX[0xc] != 0) && ((int *)in_ECX[0xc] != (int *)0x0)) {
    (**(code **)(*(int *)in_ECX[0xc] + 0x60))(1);
  }
  uStack_8 = 0xffffffff;
  FUN_01094130();
  ExceptionList = pvStack_10;
  return;
}

