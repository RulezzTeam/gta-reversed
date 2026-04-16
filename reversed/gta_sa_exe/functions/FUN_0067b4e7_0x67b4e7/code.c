/*
 * Decompiled function
 * Entry address: 0x67b4e7
 * Signature: undefined FUN_0067b4e7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_0067b4e7(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a390();
  *in_ECX = &PTR_FUN_008705c4;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  *(undefined1 *)((int)in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0xb) = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x16] = param_5;
  in_ECX[0x15] = param_4;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = param_6;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  if (param_6 != 0) {
    FUN_00571b70(in_ECX + 0x18);
  }
  if (param_3 != (undefined4 *)0x0) {
    in_ECX[0x12] = *param_3;
    in_ECX[0x13] = param_3[1];
    in_ECX[0x14] = param_3[2];
  }
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  ExceptionList = pvStack_4;
  return;
}

