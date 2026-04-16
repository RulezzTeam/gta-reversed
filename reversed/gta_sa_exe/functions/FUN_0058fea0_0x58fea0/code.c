/*
 * Decompiled function
 * Entry address: 0x58fea0
 * Signature: undefined FUN_0058fea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0058fea0(undefined4 param_1,byte param_2)

{
  undefined1 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined1 *)(in_ECX + (uint)param_2 * 4);
  FUN_007170c0(*puVar1,puVar1[1],puVar1[2],puVar1[3]);
  return param_1;
}

