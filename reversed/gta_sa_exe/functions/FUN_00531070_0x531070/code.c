/*
 * Decompiled function
 * Entry address: 0x531070
 * Signature: undefined FUN_00531070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x10000068, 4) | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0052fd40 @ 0x52fd40 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_00531070(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = true;
  if (((param_2 == 0) || (param_2 == 1)) && (param_1 == 0x420)) {
    bVar1 = false;
  }
  if (((param_2 != 3) && (param_2 != 2)) && (3 < param_2)) {
    if (((bVar1) && (iVar2 = FUN_0053fb70(0), iVar2 != 0)) && (DAT_00ba67a4 == '\0')) {
      FUN_0052fd40(param_1,param_2,param_2);
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005310b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_LAB_00531128)[param_2])();
  return;
}

