/*
 * Decompiled function
 * Entry address: 0x14652cc
 * Signature: undefined thunk_FUN_014652e4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x718d2b75, 4) | (global)
 * CALLEE: ? @ (const, 0x90909090, 4) | (global)
 * CALLEE: FUN_01472c0c @ 0x1472c0c | (global)
 * CALLEE: ? @ (ram, 0x4275f8, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_014652e4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (DAT_004275f8 == (code *)0x0) {
    iVar1 = (*(code *)0x718d2b75)(0x41f708);
    if (iVar1 != 0) {
      uVar3 = 0x41f718;
      uVar2 = (*(code *)0x90909090)(0x41f734,0x41f718);
      DAT_004275f8 = (code *)FUN_01472c0c(uVar2,uVar3);
    }
  }
  if (DAT_004275f8 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01465380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_004275f8)();
    return;
  }
  return;
}

