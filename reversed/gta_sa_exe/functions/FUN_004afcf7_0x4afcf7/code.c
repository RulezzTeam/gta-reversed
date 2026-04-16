/*
 * Decompiled function
 * Entry address: 0x4afcf7
 * Signature: undefined FUN_004afcf7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: undefined1 | undefined1
 */

void FUN_004afcf7(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
                 undefined1 param_9,undefined4 param_10,int param_11,byte param_12,byte param_13)

{
  int *piVar1;
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_0085b2e0;
  in_ECX[3] = *param_4;
  in_ECX[4] = param_4[1];
  in_ECX[5] = param_4[2];
  in_ECX[6] = *param_5;
  in_ECX[7] = param_5[1];
  in_ECX[8] = param_5[2];
  in_ECX[0xb] = param_10;
  in_ECX[9] = param_6;
  in_ECX[10] = param_7;
  piVar1 = in_ECX + 0xc;
  *piVar1 = param_11;
  *(undefined1 *)(in_ECX + 0xd) = param_9;
  *(byte *)((int)in_ECX + 0x35) =
       (param_13 & 1) << 1 | *(byte *)((int)in_ECX + 0x35) & 0xfc | param_12 & 1;
  *(undefined1 *)((int)in_ECX + 0x36) = param_8;
  param_1 = 0;
  *(undefined1 *)((int)in_ECX + 0x37) = 0;
  in_ECX[0xe] = param_3;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 0xe);
  }
  if (*piVar1 != 0) {
    FUN_00571b70(piVar1);
  }
  ExceptionList = pvStack_4;
  return;
}

