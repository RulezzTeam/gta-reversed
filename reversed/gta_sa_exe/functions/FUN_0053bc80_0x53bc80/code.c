/*
 * Decompiled function
 * Entry address: 0x53bc80
 * Signature: undefined FUN_0053bc80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005bf840 @ 0x5bf840 | (global)
 * CALLEE: FUN_005b31a0 @ 0x5b31a0 | (global)
 * CALLEE: FUN_005b9030 @ 0x5b9030 | (global)
 * CALLEE: FUN_005b2ad0 @ 0x5b2ad0 | (global)
 * CALLEE: FUN_005ba1a0 @ 0x5ba1a0 | (global)
 * CALLEE: FUN_0070f9e0 @ 0x70f9e0 | (global)
 * CALLEE: FUN_0053ded0 @ 0x53ded0 | (global)
 * CALLEE: thunk_FUN_01565610 @ 0x464d40 | (global)
 * CALLEE: FUN_0046a000 @ 0x46a000 | (global)
 * CALLEE: FUN_0052b730 @ 0x52b730 | (global)
 * CALLEE: FUN_005ba400 @ 0x5ba400 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined1 FUN_0053bc80(undefined4 param_1)

{
  FUN_005bf840(param_1);
  FUN_005b31a0();
  FUN_005b9030("DATA\\DEFAULT.DAT");
  FUN_005b9030(param_1);
  FUN_005b2ad0();
  FUN_005ba1a0(param_1);
  FUN_0070f9e0();
  FUN_0053ded0("Loading the Game","Start script",0);
  thunk_FUN_01565610();
  FUN_0046a000();
  FUN_0052b730();
  FUN_005ba400(param_1);
  return 1;
}

