/*
 * Decompiled function
 * Entry address: 0x6195a0
 * Signature: undefined FUN_006195a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0xc17078, 4) | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006195a0(void)

{
  undefined4 uVar1;
  
  if (DAT_00c17074 != 0) {
                    /* WARNING: Could not recover jumptable at 0x006195a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*_DAT_00c17078)();
    return uVar1;
  }
  return 2;
}

