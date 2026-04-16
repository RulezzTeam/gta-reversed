/*
 * Decompiled function
 * Entry address: 0x65a830
 * Signature: undefined FUN_0065a830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00403912 @ 0x659e90 | (global)
 * CALLEE: FUN_00658af0 @ 0x658af0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

undefined4 FUN_0065a830(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0x66) {
    uVar2 = thunk_FUN_00403912(0x516,param_1);
    return uVar2;
  }
  if (iVar1 == 200) {
    uVar2 = thunk_FUN_00403912(0x516,param_1);
    return uVar2;
  }
  if (iVar1 != 0x386) {
    return 0;
  }
  iVar1 = **(int **)(in_ECX + 0xc);
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x470) & 8) == 0)) {
    *(undefined4 *)(iVar1 + 0x750) = DAT_00b7cb84;
    uVar2 = thunk_FUN_00403912(0x66,param_1);
    fVar3 = (float10)FUN_00658af0(param_1);
    *(float *)(param_1 + 0x558) = (float)fVar3;
    *(float *)(param_1 + 0x55c) = (float)fVar3;
    return uVar2;
  }
  uVar2 = thunk_FUN_00403912(0x516,param_1);
  return uVar2;
}

