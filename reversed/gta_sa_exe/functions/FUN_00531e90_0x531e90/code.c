/*
 * Decompiled function
 * Entry address: 0x531e90
 * Signature: undefined4 FUN_00531e90(void * this, int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052f5f0 @ 0x52f5f0 | (global)
 * CALLEE: FUN_0052fe10 @ 0x52fe10 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

undefined4 __thiscall FUN_00531e90(void *this,int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  FUN_0052f5f0(param_1);
  piVar1 = (int *)(param_1 * 0x20 + 0xb74 + (int)this);
  do {
    if (*piVar1 != 0) {
      uVar2 = FUN_0052fe10(param_1,iVar3);
      return uVar2;
    }
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 2;
  } while (iVar3 < 2);
  return 0;
}

