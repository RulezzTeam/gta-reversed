/*
 * Decompiled function
 * Entry address: 0x14653a0
 * Signature: undefined thunk_FUN_014653b4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x718d2b75, 4) | (global)
 * CALLEE: ? @ (const, 0x90909090, 4) | (global)
 * CALLEE: FUN_01472c0c @ 0x1472c0c | (global)
 * CALLEE: ? @ (ram, 0x4275fc, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void thunk_FUN_014653b4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (DAT_004275fc == (code *)0x0) {
    iVar1 = (*(code *)0x718d2b75)(0x41f744);
    if (iVar1 != 0) {
      uVar3 = 0x41f754;
      uVar2 = (*(code *)0x90909090)(0x41f760,0x41f754);
      DAT_004275fc = (code *)FUN_01472c0c(uVar2,uVar3);
    }
  }
  if (DAT_004275fc != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01465450. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_004275fc)();
    return;
  }
  return;
}

