/*
 * Decompiled function
 * Entry address: 0x82fe09
 * Signature: undefined FUN_0082fe09(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined * | undefined
 */

void FUN_0082fe09(undefined4 *param_1)

{
  undefined *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined *)*param_1;
    if ((puVar1 != *(undefined **)PTR_PTR_008e37bc) && (puVar1 != PTR_DAT_008e378c)) {
                    /* WARNING: Subroutine does not return */
      _free(puVar1);
    }
    puVar1 = (undefined *)param_1[1];
    if ((puVar1 != *(undefined **)(PTR_PTR_008e37bc + 4)) && (puVar1 != PTR_DAT_008e3790)) {
                    /* WARNING: Subroutine does not return */
      _free(puVar1);
    }
    puVar1 = (undefined *)param_1[2];
    if ((puVar1 != *(undefined **)(PTR_PTR_008e37bc + 8)) && (puVar1 != PTR_DAT_008e3794)) {
                    /* WARNING: Subroutine does not return */
      _free(puVar1);
    }
  }
  return;
}

