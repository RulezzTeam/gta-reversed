/*
 * Decompiled function
 * Entry address: 0x61c470
 * Signature: undefined FUN_0061c470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0061c470(int param_1,undefined1 param_2,uint param_3)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f318;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  *(undefined1 *)(in_ECX + 9) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x25) = 0xff;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086d684;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 1;
  *(undefined1 *)((int)in_ECX + 10) = 0;
  in_ECX[3] = 0x21;
  *(undefined2 *)((int)in_ECX + 0x12) = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  in_ECX[6] = param_1;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  *(undefined1 *)((int)in_ECX + 0x26) = param_2;
  *(undefined1 *)((int)in_ECX + 0x27) = 0;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 6);
  }
  if (60000 < param_3) {
    param_3 = 60000;
  }
  *(short *)(in_ECX + 4) = (short)param_3;
  ExceptionList = pvStack_c;
  return;
}

