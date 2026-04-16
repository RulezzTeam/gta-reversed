/*
 * Decompiled function
 * Entry address: 0x5e05b7
 * Signature: undefined FUN_005e05b7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ac450 @ 0x4ac450 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_005e05b7(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_004ac450();
  in_ECX[6] = param_4;
  in_ECX[7] = param_5;
  *in_ECX = &PTR_FUN_0086c2b0;
  piVar1 = in_ECX + 5;
  *piVar1 = param_3;
  in_ECX[8] = *param_6;
  in_ECX[9] = param_6[1];
  in_ECX[10] = param_6[2];
  if (param_3 != 0) {
    FUN_00571b70(piVar1);
  }
  if (in_ECX[7] == -1) {
    in_ECX[7] = DAT_00b7cb84;
    iVar2 = *(int *)(*piVar1 + 0x14);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)(*piVar1 + 4);
    }
    else {
      puVar3 = (undefined4 *)(iVar2 + 0x30);
    }
    in_ECX[8] = *puVar3;
    in_ECX[9] = puVar3[1];
    in_ECX[10] = puVar3[2];
  }
  ExceptionList = pvStack_4;
  return;
}

