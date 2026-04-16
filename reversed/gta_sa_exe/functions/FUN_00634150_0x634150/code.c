/*
 * Decompiled function
 * Entry address: 0x634150
 * Signature: undefined FUN_00634150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_00634150(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840818;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  in_ECX[0x16] = param_2;
  *(ushort *)(in_ECX + 6) = (-(ushort)(param_2 != 0) & 10) + 0x18;
  in_ECX[0xb] = param_4;
  in_ECX[3] = param_9;
  in_ECX[7] = 0x3d4ccccd;
  in_ECX[0xc] = param_5;
  in_ECX[8] = 0;
  in_ECX[0xd] = param_6;
  in_ECX[9] = 0;
  in_ECX[0xe] = param_7;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086e3a4;
  in_ECX[4] = 0;
  in_ECX[10] = param_3;
  in_ECX[0xf] = param_8;
  in_ECX[0x11] = 0;
  in_ECX[2] = 999999;
  in_ECX[0x15] = 0;
  if (param_3 == 0) {
    *(undefined1 *)(in_ECX + 0x10) = 0;
  }
  else {
    FUN_00571b70(in_ECX + 10);
    *(undefined1 *)(in_ECX + 0x10) = 1;
  }
  ExceptionList = pvStack_c;
  return;
}

