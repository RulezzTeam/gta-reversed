/*
 * Decompiled function
 * Entry address: 0x59ee80
 * Signature: undefined FUN_0059ee80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_0074dbc0 @ 0x74dbc0 | (global)
 * CALLEE: FUN_0059f180 @ 0x59f180 | (global)
 * TYPE: int | int
 */

void FUN_0059ee80(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00734820(*(undefined4 *)(in_ECX + 0x18));
  FUN_0074dbc0(**(undefined4 **)(*(int *)(iVar1 + 0x18) + 0x20),*(undefined4 *)(in_ECX + 0x184));
  FUN_0059f180();
  return;
}

