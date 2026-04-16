/*
 * Decompiled function
 * Entry address: 0x61de60
 * Signature: undefined FUN_0061de60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0061de60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined2 param_6,undefined1 param_7)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f3d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  *(undefined1 *)((int)in_ECX + 0xf) = param_5;
  *in_ECX = &PTR_FUN_0086d724;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 1;
  *(undefined1 *)((int)in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0xb) = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  *(undefined1 *)(in_ECX + 4) = 0xff;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  uStack_4 = 0;
  in_ECX[7] = param_1;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 7);
  }
  in_ECX[8] = param_2;
  in_ECX[9] = param_3;
  in_ECX[10] = param_4;
  *(undefined2 *)(in_ECX + 0xd) = param_6;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *(undefined2 *)((int)in_ECX + 0x36) = 0;
  *(undefined1 *)((int)in_ECX + 0x39) = 0;
  *(undefined1 *)((int)in_ECX + 0x3a) = 0;
  *(undefined1 *)((int)in_ECX + 0x3b) = param_7;
  *(undefined1 *)(in_ECX + 0xe) = 0xff;
  ExceptionList = pvStack_c;
  return;
}

