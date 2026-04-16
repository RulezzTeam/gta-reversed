/*
 * Decompiled function
 * Entry address: 0x775d18
 * Signature: undefined FUN_00775d18(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0077429f @ 0x77429f | (global)
 * CALLEE: FUN_007850ce @ 0x7850ce | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00775d18(undefined4 param_1,int param_2,int param_3)

{
  uint *_Memory;
  int iVar1;
  uint *puVar2;
  
  _Memory = operator_new(param_3 << 2);
  if (_Memory != (uint *)0x0) {
    FUN_0077429f(param_1,_Memory);
    if (param_3 != 0) {
      puVar2 = _Memory;
      do {
        iVar1 = FUN_007850ce(*(undefined4 *)((param_2 - (int)_Memory) + (int)puVar2));
        *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | *puVar2;
        puVar2 = puVar2 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  return 0x8007000e;
}

