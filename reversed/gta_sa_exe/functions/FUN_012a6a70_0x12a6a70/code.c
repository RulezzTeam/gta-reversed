/*
 * Decompiled function
 * Entry address: 0x12a6a70
 * Signature: undefined FUN_012a6a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a6cc0 @ 0x12a6cc0 | (global)
 * CALLEE: FUN_012a6af0 @ 0x12a6af0 | (global)
 * CALLEE: FUN_01243940 @ 0x1243940 | (global)
 * CALLEE: FUN_012a6c50 @ 0x12a6c50 | (global)
 * CALLEE: FUN_012a6c90 @ 0x12a6c90 | (global)
 * CALLEE: FUN_012a7770 @ 0x12a7770 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a6a70(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *extraout_ECX;
  int *piVar3;
  
  FUN_012a6cc0();
  iVar1 = FUN_012a6af0(param_2);
  if (iVar1 != 0) {
    piVar3 = extraout_ECX;
    if (param_3 != (int *)0x0) {
      *param_3 = iVar1;
      piVar3 = param_3;
    }
    FUN_01243940(iVar1);
    uVar2 = FUN_012a6c50(piVar3);
    uVar2 = FUN_012a6c90(param_1,uVar2);
    FUN_012a7770(uVar2);
  }
  return 0;
}

