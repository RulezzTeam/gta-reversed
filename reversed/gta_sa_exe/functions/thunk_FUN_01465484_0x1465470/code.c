/*
 * Decompiled function
 * Entry address: 0x1465470
 * Signature: undefined thunk_FUN_01465484(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x718d2b75, 4) | (global)
 * CALLEE: ? @ (const, 0x90909090, 4) | (global)
 * CALLEE: FUN_01472c0c @ 0x1472c0c | (global)
 * CALLEE: ? @ (ram, 0x427600, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void thunk_FUN_01465484(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (DAT_00427600 == (code *)0x0) {
    iVar1 = (*(code *)0x718d2b75)(0x41f770);
    if (iVar1 != 0) {
      uVar3 = 0x41f780;
      uVar2 = (*(code *)0x90909090)(0x41f788,0x41f780);
      DAT_00427600 = (code *)FUN_01472c0c(uVar2,uVar3);
    }
  }
  if (DAT_00427600 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01465520. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00427600)();
    return;
  }
  return;
}

