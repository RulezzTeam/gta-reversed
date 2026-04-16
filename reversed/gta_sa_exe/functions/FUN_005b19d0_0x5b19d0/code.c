/*
 * Decompiled function
 * Entry address: 0x5b19d0
 * Signature: undefined FUN_005b19d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a1d10 @ 0x5a1d10 | (global)
 * CALLEE: FUN_005a0760 @ 0x5a0760 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

void FUN_005b19d0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d478;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_005a1d10();
  *in_ECX = &PTR_FUN_00868a60;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  *(byte *)((int)in_ECX + 0x36) = *(byte *)((int)in_ECX + 0x36) & 7 | 0x10;
  uStack_4 = 0;
  *(undefined1 *)(in_ECX + 0x4f) = 4;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[7] = in_ECX[7] & 0xfffffffe | 0x10000400;
  FUN_005a0760(0);
  in_ECX[7] = in_ECX[7] & 0xf7ffffff;
  in_ECX[0x4b] = 0x3f000000;
  ExceptionList = pvStack_c;
  return;
}

