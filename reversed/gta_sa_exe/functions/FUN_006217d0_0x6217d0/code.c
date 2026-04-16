/*
 * Decompiled function
 * Entry address: 0x6217d0
 * Signature: undefined FUN_006217d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_006217d0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f708;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  *(undefined1 *)((int)in_ECX + 10) = param_6;
  *(undefined1 *)((int)in_ECX + 0x12) = param_5;
  in_ECX[8] = param_3;
  in_ECX[0xd] = param_1;
  *(undefined1 *)((int)in_ECX + 0x13) = param_4;
  *in_ECX = &PTR_FUN_0086d944;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  *(undefined1 *)((int)in_ECX + 0xb) = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  *(undefined1 *)((int)in_ECX + 0x11) = 0xff;
  *(undefined1 *)(in_ECX + 5) = 0xff;
  *(undefined2 *)((int)in_ECX + 0x16) = 0xffff;
  uStack_4 = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)((int)in_ECX + 0xf) = 1;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 7) = 1;
  in_ECX[0xb] = 0;
  in_ECX[9] = 0xbf;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0;
  if (in_ECX[0xd] != 0) {
    FUN_00571b70(in_ECX + 0xd);
  }
  if (param_2 != (undefined4 *)0x0) {
    in_ECX[0xe] = *param_2;
    in_ECX[0xf] = param_2[1];
    in_ECX[0x10] = param_2[2];
  }
  ExceptionList = pvStack_c;
  return;
}

