/*
 * Decompiled function
 * Entry address: 0x1158330
 * Signature: undefined FUN_01158330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01157740 @ 0x1157740 | (global)
 * CALLEE: FUN_01157f00 @ 0x1157f00 | (global)
 * CALLEE: ? @ (ram, 0x155767e, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_01158330(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_01157740();
  iVar3 = 0;
  do {
    iVar2 = FUN_01157f00(param_1,iVar1 + 2,param_3);
    if (0 < iVar2) {
      return iVar2;
    }
    (*DAT_0155767e)(300);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  return iVar2;
}

