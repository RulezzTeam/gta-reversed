/*
 * Decompiled function
 * Entry address: 0x542260
 * Signature: undefined FUN_00542260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00532a90 @ 0x532a90 | (global)
 * CALLEE: FUN_0054f4c0 @ 0x54f4c0 | (global)
 * CALLEE: FUN_0059ae70 @ 0x59ae70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_00542260(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c976;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00532a90();
  *in_ECX = &PTR_FUN_00863ba0;
  in_ECX[0x2c] = 0;
  uStack_4 = 1;
  FUN_0054f4c0();
  FUN_0059ae70();
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0x3f800000;
  in_ECX[0x24] = 0x3f800000;
  in_ECX[0x25] = 0x3f800000;
  in_ECX[0x26] = 0x3dcccccd;
  in_ECX[0x2d] = 0;
  *(undefined1 *)(in_ECX + 0x2e) = 0;
  *(undefined1 *)((int)in_ECX + 0xb9) = 0;
  puVar2 = in_ECX + 0x2f;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)(in_ECX + 0x3e) = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[7] = in_ECX[7] | 1;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0xe] = 0x42c80000;
  in_ECX[0x10] = 2;
  in_ECX[0x4b] = 0x3f800000;
  ExceptionList = pvStack_c;
  return;
}

