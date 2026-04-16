/*
 * Decompiled function
 * Entry address: 0x58fee0
 * Signature: undefined FUN_0058fee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

undefined4 FUN_0058fee0(undefined4 param_1,byte param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined1 *)(in_ECX + (uint)param_2 * 4);
  FUN_007170c0(*puVar1,puVar1[1],puVar1[2],param_3);
  return param_1;
}

