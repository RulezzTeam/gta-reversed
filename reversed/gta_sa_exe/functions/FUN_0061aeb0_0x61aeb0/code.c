/*
 * Decompiled function
 * Entry address: 0x61aeb0
 * Signature: undefined FUN_0061aeb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a6f0 @ 0x61a6f0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

void FUN_0061aeb0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083f168;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086d5b8;
  uStack_4 = 0;
  if (in_ECX[7] != 0) {
    FUN_00563280(in_ECX[7]);
    if ((undefined4 *)in_ECX[7] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[7])(1);
    }
    DAT_00bb4a70 = DAT_00bb4a70 + -1;
  }
  if (in_ECX[8] != 0) {
    FUN_00563280(in_ECX[8]);
    if ((undefined4 *)in_ECX[8] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[8])(1);
    }
    DAT_00bb4a70 = DAT_00bb4a70 + -1;
  }
  uStack_4 = 0xffffffff;
  FUN_0061a6f0();
  ExceptionList = pvStack_c;
  return;
}

