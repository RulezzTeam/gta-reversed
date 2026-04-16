/*
 * Decompiled function
 * Entry address: 0x1464c4c
 * Signature: undefined thunk_FUN_01464c64(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x718d2b75, 4) | (global)
 * CALLEE: ? @ (const, 0x90909090, 4) | (global)
 * CALLEE: FUN_01472c0c @ 0x1472c0c | (global)
 * CALLEE: ? @ (ram, 0x42753c, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01464c64(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  if (DAT_0042753c == (code *)0x0) {
    iVar1 = (*(code *)0x718d2b75)(&DAT_0041ee18);
    if (iVar1 != 0) {
      puVar3 = &DAT_0041ee28;
      uVar2 = (*(code *)0x90909090)(&DAT_0041ee3c,&DAT_0041ee28);
      DAT_0042753c = (code *)FUN_01472c0c(uVar2,puVar3);
    }
  }
  if (DAT_0042753c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01464d00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0042753c)();
    return;
  }
  return;
}

