/*
 * Decompiled function
 * Entry address: 0xcc2b90
 * Signature: undefined FUN_00cc2b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc2c40 @ 0xcc2c40 | (global)
 * CALLEE: FUN_00cc09f0 @ 0xcc09f0 | (global)
 * CALLEE: FUN_01244c20 @ 0x1244c20 | (global)
 * CALLEE: FUN_012434a0 @ 0x12434a0 | (global)
 * CALLEE: FUN_01243f40 @ 0x1243f40 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_00cc2b90(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  uVar1 = FUN_00cc2c40();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  puVar2 = (undefined1 *)FUN_00cc09f0(*(undefined4 *)(in_ECX + 4));
  *puVar2 = 1;
  puVar3 = (undefined4 *)FUN_01244c20();
  *puVar3 = *(undefined4 *)(in_ECX + 4);
  puVar3 = (undefined4 *)FUN_012434a0();
  *puVar3 = *(undefined4 *)(in_ECX + 4);
  puVar3 = (undefined4 *)FUN_01243f40();
  *puVar3 = *(undefined4 *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}

