/*
 * Decompiled function
 * Entry address: 0x77ea51
 * Signature: undefined FUN_0077ea51(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00773063 @ 0x773063 | (global)
 * CALLEE: FUN_0077c8d2 @ 0x77c8d2 | (global)
 * CALLEE: FUN_00773e3b @ 0x773e3b | (global)
 * CALLEE: FUN_007850ce @ 0x7850ce | (global)
 * CALLEE: FUN_007764ad @ 0x7764ad | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0077ea51(int param_1)

{
  void *_Memory;
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  uint uStack_8;
  
  if (*(int *)(param_1 + 4) == 0xc) {
    uVar3 = *(int *)(param_1 + 0x18) * *(int *)(param_1 + 0x14);
    _Memory = operator_new(uVar3 * 4);
    if ((((_Memory != (void *)0x0) && (iVar1 = FUN_00773063(_Memory,uVar3), -1 < iVar1)) &&
        (iVar1 = FUN_0077c8d2(param_1,_Memory), -1 < iVar1)) &&
       (iVar1 = FUN_00773e3b(param_1,uVar3 & 0xffffff | 0x10000000,_Memory,_Memory,0,0), -1 < iVar1)
       ) {
      uStack_8 = 0;
      if (uVar3 != 0) {
        do {
          puVar2 = (undefined4 *)FUN_007850ce(*(undefined4 *)((int)_Memory + uStack_8 * 4));
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *(undefined4 *)(*(int *)(in_ECX + 8) + 0x5c);
          }
          uStack_8 = uStack_8 + 1;
        } while (uStack_8 < uVar3);
      }
      FUN_007764ad(*(undefined4 *)(param_1 + 0x10),_Memory,
                   *(undefined4 *)(*(int *)(in_ECX + 8) + 0x5c),1,1,0,0);
    }
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  return 0;
}

