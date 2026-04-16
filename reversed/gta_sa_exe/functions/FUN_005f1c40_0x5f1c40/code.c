/*
 * Decompiled function
 * Entry address: 0x5f1c40
 * Signature: undefined FUN_005f1c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_005f1b70 @ 0x5f1b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_005f1c40(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  if (*(int *)(param_2 + 0x14) == 0) {
    puVar1 = (undefined4 *)(param_2 + 4);
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_2 + 0x14) + 0x30);
  }
  fStack_4 = (float)puVar1[2] + 0.75;
  uStack_8 = puVar1[1];
  uStack_c = *puVar1;
  iVar2 = FUN_00681810(1);
  if (iVar2 != 0) {
    fStack_4 = fStack_4 - 1.0;
  }
  FUN_005f1b70(param_1,&uStack_c,param_3);
  return;
}

