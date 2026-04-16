/*
 * Decompiled function
 * Entry address: 0x1464abe
 * Signature: undefined thunk_FUN_01464ac4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x718d2b75, 4) | (global)
 * CALLEE: ? @ (const, 0x90909090, 4) | (global)
 * CALLEE: FUN_01472c0c @ 0x1472c0c | (global)
 * CALLEE: ? @ (ram, 0x427534, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01464ac4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (DAT_00427534 == (code *)0x0) {
    iVar1 = (*(code *)0x718d2b75)(0x41edbc);
    if (iVar1 != 0) {
      uVar3 = 0x41edcc;
      uVar2 = (*(code *)0x90909090)(0x41eddc,0x41edcc);
      DAT_00427534 = (code *)FUN_01472c0c(uVar2,uVar3);
    }
  }
  if (DAT_00427534 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01464b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00427534)();
    return;
  }
  return;
}

