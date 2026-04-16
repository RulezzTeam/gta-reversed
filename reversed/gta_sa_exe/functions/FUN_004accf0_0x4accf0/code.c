/*
 * Decompiled function
 * Entry address: 0x4accf0
 * Signature: undefined FUN_004accf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_004accf0(undefined2 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined2 param_6)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00839a08;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined2 *)(in_ECX + 3) = param_1;
  *(undefined2 *)((int)in_ECX + 0xe) = param_6;
  in_ECX[4] = param_2;
  *in_ECX = &PTR_FUN_0085aca8;
  in_ECX[5] = param_3;
  in_ECX[6] = *param_4;
  in_ECX[7] = param_4[1];
  in_ECX[8] = param_4[2];
  in_ECX[9] = *param_5;
  in_ECX[10] = param_5[1];
  uStack_4 = 0;
  in_ECX[0xb] = param_5[2];
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 5);
  }
  ExceptionList = pvStack_c;
  return;
}

