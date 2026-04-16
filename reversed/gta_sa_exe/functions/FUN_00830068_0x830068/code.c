/*
 * Decompiled function
 * Entry address: 0x830068
 * Signature: undefined FUN_00830068(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

void FUN_00830068(int param_1)

{
  undefined *puVar1;
  
  if (param_1 != 0) {
    puVar1 = *(undefined **)(param_1 + 0xc);
    if ((puVar1 != *(undefined **)(PTR_PTR_008e37bc + 0xc)) && (puVar1 != PTR_DAT_008e3798)) {
                    /* WARNING: Subroutine does not return */
      _free(puVar1);
    }
    puVar1 = *(undefined **)(param_1 + 0x10);
    if ((puVar1 != *(undefined **)(PTR_PTR_008e37bc + 0x10)) && (puVar1 != PTR_DAT_008e379c)) {
                    /* WARNING: Subroutine does not return */
      _free(puVar1);
    }
    puVar1 = *(undefined **)(param_1 + 0x14);
    if ((puVar1 != *(undefined **)(PTR_PTR_008e37bc + 0x14)) && (puVar1 != PTR_DAT_008e37a0)) {
                    /* WARNING: Subroutine does not return */
      _free(puVar1);
    }
    puVar1 = *(undefined **)(param_1 + 0x18);
    if ((puVar1 != *(undefined **)(PTR_PTR_008e37bc + 0x18)) && (puVar1 != PTR_DAT_008e37a4)) {
                    /* WARNING: Subroutine does not return */
      _free(puVar1);
    }
    puVar1 = *(undefined **)(param_1 + 0x1c);
    if ((puVar1 != *(undefined **)(PTR_PTR_008e37bc + 0x1c)) && (puVar1 != PTR_DAT_008e37a8)) {
                    /* WARNING: Subroutine does not return */
      _free(puVar1);
    }
    puVar1 = *(undefined **)(param_1 + 0x20);
    if ((puVar1 != *(undefined **)(PTR_PTR_008e37bc + 0x20)) && (puVar1 != PTR_DAT_008e37ac)) {
                    /* WARNING: Subroutine does not return */
      _free(puVar1);
    }
    puVar1 = *(undefined **)(param_1 + 0x24);
    if ((puVar1 != *(undefined **)(PTR_PTR_008e37bc + 0x24)) && (puVar1 != PTR_DAT_008e37b0)) {
                    /* WARNING: Subroutine does not return */
      _free(puVar1);
    }
  }
  return;
}

