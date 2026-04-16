/*
 * Decompiled function
 * Entry address: 0x67a117
 * Signature: undefined FUN_0067a117(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0067a117(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
                 undefined4 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a390();
  *in_ECX = &PTR_FUN_0087059c;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  *(undefined1 *)((int)in_ECX + 10) = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[9] = param_3;
  in_ECX[0xb] = 0;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 9);
  }
  in_ECX[6] = *param_4;
  in_ECX[7] = param_4[1];
  in_ECX[8] = param_4[2];
  in_ECX[5] = param_5;
  *(undefined1 *)((int)in_ECX + 0xf) = param_6;
  *(undefined1 *)((int)in_ECX + 0xd) = param_7;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  *(undefined2 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0xb) = param_8;
  *(undefined1 *)(in_ECX + 4) = 0xff;
  ExceptionList = pvStack_4;
  return;
}

