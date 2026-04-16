/*
 * Decompiled function
 * Entry address: 0x148518c
 * Signature: undefined FUN_0148518c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01487dbc @ 0x1487dbc | (global)
 * CALLEE: FUN_0148962c @ 0x148962c | (global)
 * CALLEE: _free @ 0x148de93 | (global)
 * CALLEE: FUN_0148966c @ 0x148966c | (global)
 * CALLEE: FUN_0148956c @ 0x148956c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0148518c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  while( true ) {
    iVar1 = FUN_01487dbc();
    if (iVar1 <= uStack_8) break;
    puVar2 = (undefined4 *)FUN_0148962c(uStack_8);
    _free((void *)*puVar2);
    puVar2 = (undefined4 *)FUN_0148966c(uStack_8);
    _free((void *)*puVar2);
    uStack_8 = uStack_8 + 1;
  }
  FUN_0148956c();
  return 0;
}

