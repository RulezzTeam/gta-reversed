/*
 * Decompiled function
 * Entry address: 0x658af0
 * Signature: undefined FUN_00658af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_00658af0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  float fStack_18;
  float fStack_14;
  float fStack_c;
  float fStack_8;
  
  FUN_005e4280(&fStack_c,5,0);
  FUN_005e4280(&fStack_18,1,0);
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = iVar1 + 0x30;
  if (iVar1 == 0) {
    iVar3 = param_1 + 4;
    puVar2 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar2 = (undefined4 *)(iVar1 + 0x30);
  }
  fVar4 = (float10)FUN_0053cbe0((fStack_18 + fStack_c) * 0.5,(fStack_14 + fStack_8) * 0.5,*puVar2,
                                *(undefined4 *)(iVar3 + 4));
  FUN_0053cb50((float)fVar4);
  return;
}

