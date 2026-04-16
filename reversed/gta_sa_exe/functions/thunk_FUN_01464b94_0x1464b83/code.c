/*
 * Decompiled function
 * Entry address: 0x1464b83
 * Signature: undefined thunk_FUN_01464b94(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x718d2b75, 4) | (global)
 * CALLEE: ? @ (const, 0x90909090, 4) | (global)
 * CALLEE: FUN_01472c0c @ 0x1472c0c | (global)
 * CALLEE: ? @ (ram, 0x427538, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01464b94(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (DAT_00427538 == (code *)0x0) {
    iVar1 = (*(code *)0x718d2b75)(0x41edec);
    if (iVar1 != 0) {
      uVar3 = 0x41edfc;
      uVar2 = (*(code *)0x90909090)(&PTR_DAT_0041ee08,0x41edfc);
      DAT_00427538 = (code *)FUN_01472c0c(uVar2,uVar3);
    }
  }
  if (DAT_00427538 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01464c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00427538)();
    return;
  }
  return;
}

