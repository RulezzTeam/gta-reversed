/*
 * Decompiled function
 * Entry address: 0x61bdf0
 * Signature: undefined FUN_0061bdf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4bb0 @ 0x4c4bb0 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 */

void FUN_0061bdf0(void)

{
  short sVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083f2d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086d5dc;
  uStack_4 = 0;
  if ((*(byte *)(in_ECX + 5) & 1) != 0) {
    FUN_004c4bb0();
  }
  if ((*(byte *)(in_ECX + 5) & 2) != 0) {
    FUN_004c4bb0();
  }
  if ((*(byte *)(in_ECX + 5) & 4) != 0) {
    FUN_004d3fd0(DAT_008d2e38);
    goto LAB_0061bec9;
  }
  if ((*(byte *)(in_ECX + 5) & 8) == 0) {
    if (*(short *)(DAT_00a9b6f0 + 8) != 0) {
      sVar1 = *(short *)(DAT_00a9b6f4 + 8);
      goto LAB_0061be9c;
    }
  }
  else if (*(short *)(DAT_00a9b6f8 + 8) != 0) {
    sVar1 = *(short *)(DAT_00a9b6fc + 8);
LAB_0061be9c:
    if (sVar1 != 0) goto LAB_0061bec9;
  }
  if ((DAT_008d2e38 != -1) && ((&DAT_00b5d4b2)[DAT_008d2e38 * 0x10] == 0)) {
    FUN_004089a0(DAT_008d2e38 + 0x63e7);
  }
LAB_0061bec9:
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

