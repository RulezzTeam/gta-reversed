/*
 * Decompiled function
 * Entry address: 0x146491e
 * Signature: undefined thunk_FUN_01464924(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x718d2b75, 4) | (global)
 * CALLEE: ? @ (const, 0x90909090, 4) | (global)
 * CALLEE: FUN_01472c0c @ 0x1472c0c | (global)
 * CALLEE: ? @ (ram, 0x42752c, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01464924(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (DAT_0042752c == (code *)0x0) {
    iVar1 = (*(code *)0x718d2b75)(0x41ed58);
    if (iVar1 != 0) {
      uVar3 = 0x41ed68;
      uVar2 = (*(code *)0x90909090)(0x41ed7c,0x41ed68);
      DAT_0042752c = (code *)FUN_01472c0c(uVar2,uVar3);
    }
  }
  if (DAT_0042752c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x014649c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0042752c)();
    return;
  }
  return;
}

