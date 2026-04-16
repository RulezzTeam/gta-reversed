/*
 * Decompiled function
 * Entry address: 0x531e20
 * Signature: undefined FUN_00531e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052f390 @ 0x52f390 | (global)
 * CALLEE: FUN_0052f450 @ 0x52f450 | (global)
 * CALLEE: FUN_0052fe10 @ 0x52fe10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00531e20(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  
  iVar1 = 0;
  piVar3 = (int *)(param_1 * 0x20 + 0xb74 + in_ECX);
  do {
    if (*piVar3 == param_2) {
      if ((iVar1 == 0) || (iVar1 == 1)) {
        uVar2 = FUN_0052fe10(param_1,iVar1);
        return uVar2;
      }
      if (iVar1 == 2) {
        uVar2 = FUN_0052f390(param_1);
        return uVar2;
      }
      if (iVar1 == 3) {
        uVar2 = FUN_0052f450(param_1);
        return uVar2;
      }
    }
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 2;
    if (3 < iVar1) {
      return 0;
    }
  } while( true );
}

