/*
 * Decompiled function
 * Entry address: 0x1489bec
 * Signature: undefined FUN_01489bec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014887cc @ 0x14887cc | (global)
 * CALLEE: __CxxThrowException@8 @ 0x148ed50 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_01489bec(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_8;
  
  puVar1 = (undefined4 *)FUN_014887cc(param_1);
  uStack_8 = *puVar1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&uStack_8,0x10012ca8);
}

