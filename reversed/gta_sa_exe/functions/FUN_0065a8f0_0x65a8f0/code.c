/*
 * Decompiled function
 * Entry address: 0x65a8f0
 * Signature: undefined FUN_0065a8f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: thunk_FUN_00403912 @ 0x659e90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0065a8f0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = **(int **)(in_ECX + 0xc);
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x470) & 8) == 0)) {
    *(undefined4 *)(iVar1 + 0x750) = DAT_00b7cb84;
    FUN_005effe0(0xe8,0,0x3f800000,0,0,0);
    FUN_00618970("TaskTreatAccident",param_1,**(undefined4 **)(in_ECX + 0xc),5000,5,0,1,0x3e800000,
                 500,3,0);
    thunk_FUN_00403912(0x386,param_1);
    return;
  }
  thunk_FUN_00403912(200,param_1);
  return;
}

