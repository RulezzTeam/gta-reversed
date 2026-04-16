/*
 * Decompiled function
 * Entry address: 0x6093b0
 * Signature: undefined FUN_006093b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_005fb870 @ 0x5fb870 | (global)
 * CALLEE: FUN_005e8620 @ 0x5e8620 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_006093b0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083ec18;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086d168;
  uStack_4 = 0;
  if (*(int *)(in_ECX[0x120] + 0x48) != 0) {
    FUN_004d3fd0(*(int *)(DAT_00b4ea34 + *(int *)(in_ECX[0x120] + 0x48) * 0x14) + -0xb5d4a0 >> 5);
    *(undefined4 *)(in_ECX[0x120] + 0x48) = 0;
  }
  if (*(int *)(in_ECX[0x120] + 0x4c) != 0) {
    FUN_004d3fd0(*(int *)(DAT_00b4ea34 + *(int *)(in_ECX[0x120] + 0x4c) * 0x14) + -0xb5d4a0 >> 5);
    *(undefined4 *)(in_ECX[0x120] + 0x4c) = 0;
  }
  if ((in_ECX[0x11e] & 0x200000) == 0) {
    FUN_005fb870(*(undefined4 *)(in_ECX[0x120] + 0x38));
  }
  uStack_4 = 0xffffffff;
  FUN_005e8620();
  ExceptionList = pvStack_c;
  return;
}

