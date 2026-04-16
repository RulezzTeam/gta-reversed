/*
 * Decompiled function
 * Entry address: 0x4f2b80
 * Signature: undefined FUN_004f2b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef850 @ 0x4ef850 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_004f2b80(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c158;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_LAB_0085f438;
  uStack_4 = 0;
  if (*(short *)(in_ECX + 0x22) != 0) {
    if (in_ECX[0x28] != 0) {
      FUN_004ef850();
      in_ECX[0x28] = 0;
    }
    if (in_ECX[0x29] != 0) {
      FUN_004ef850();
      in_ECX[0x29] = 0;
    }
    *(undefined2 *)(in_ECX + 0x22) = 0;
  }
  uStack_4 = 0xffffffff;
  *in_ECX = &PTR_LAB_00859988;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

