/*
 * Decompiled function
 * Entry address: 0xcc1e60
 * Signature: undefined FUN_00cc1e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01244c20 @ 0x1244c20 | (global)
 * CALLEE: FUN_00cc2560 @ 0xcc2560 | (global)
 * CALLEE: FUN_012434a0 @ 0x12434a0 | (global)
 * CALLEE: FUN_01243f40 @ 0x1243f40 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00cc1e60(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)FUN_01244c20();
  FUN_00cc2560(*puVar1);
  puVar1 = (undefined4 *)FUN_01244c20();
  *puVar1 = *(undefined4 *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  puVar1 = (undefined4 *)FUN_012434a0();
  *puVar1 = *(undefined4 *)(in_ECX + 4);
  puVar1 = (undefined4 *)FUN_01243f40();
  *puVar1 = *(undefined4 *)(in_ECX + 4);
  return;
}

