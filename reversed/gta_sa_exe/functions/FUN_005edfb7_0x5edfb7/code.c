/*
 * Decompiled function
 * Entry address: 0x5edfb7
 * Signature: undefined FUN_005edfb7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059aed0 @ 0x59aed0 | (global)
 * CALLEE: FUN_0059c670 @ 0x59c670 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_005edfb7(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [64];
  undefined4 uStack_c;
  undefined4 uStack_8;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  *in_ECX = &PTR_LAB_0086c538;
  in_ECX[1] = param_3;
  piVar1 = in_ECX + 2;
  *piVar1 = param_4;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = param_6;
  in_ECX[0x12] = param_9;
  in_ECX[0x10] = param_7;
  in_ECX[0x11] = param_8;
  in_ECX[0x15] = param_12;
  in_ECX[0x13] = param_10;
  in_ECX[0x14] = param_11;
  param_1._0_1_ = 2;
  param_1._1_3_ = 0;
  in_ECX[0x16] = param_13;
  in_ECX[0x20] = param_5;
  if (*piVar1 != 0) {
    FUN_00571b70(piVar1);
  }
  uStack_c = 0;
  uStack_8 = 0;
  iVar2 = *piVar1;
  param_1 = CONCAT31(param_1._1_3_,3);
  if (iVar2 == 0) {
    FUN_0059aed0(0x3f800000);
  }
  else {
    if (*(int *)(iVar2 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar2 + 0x14));
    }
    FUN_0059bbc0(*(undefined4 *)(iVar2 + 0x14));
  }
  FUN_0059c670(auStack_4c,param_3);
  uStack_64 = *(undefined4 *)(param_3 + 0x10);
  uStack_60 = *(undefined4 *)(param_3 + 0x14);
  uStack_5c = *(undefined4 *)(param_3 + 0x18);
  puVar3 = (undefined4 *)FUN_0059c790(auStack_58,auStack_4c,&uStack_64);
  in_ECX[0x1a] = *puVar3;
  in_ECX[0x1b] = puVar3[1];
  in_ECX[0x1c] = puVar3[2];
  uStack_64 = *(undefined4 *)(param_3 + 0x1c);
  uStack_60 = *(undefined4 *)(param_3 + 0x20);
  uStack_5c = *(undefined4 *)(param_3 + 0x24);
  puVar3 = (undefined4 *)FUN_0059c790(auStack_58,auStack_4c,&uStack_64);
  in_ECX[0x1d] = *puVar3;
  in_ECX[0x1e] = puVar3[1];
  in_ECX[0x1f] = puVar3[2];
  FUN_00821bb5(in_ECX + 0x21,in_ECX[1] + 0x38);
  param_1 = CONCAT31(param_1._1_3_,2);
  FUN_0059acd0();
  ExceptionList = pvStack_4;
  return;
}

