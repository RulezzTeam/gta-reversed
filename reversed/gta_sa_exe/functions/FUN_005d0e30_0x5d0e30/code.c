/*
 * Decompiled function
 * Entry address: 0x5d0e30
 * Signature: undefined FUN_005d0e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8213ae | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_005d0e30(void)

{
  int iVar1;
  
  if (DAT_00c16ee8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(DAT_00c16ee8);
  }
  iVar1 = _fclose(DAT_00c16ef0);
  return CONCAT31((int3)((uint)-iVar1 >> 8),'\x01' - (iVar1 != 0));
}

