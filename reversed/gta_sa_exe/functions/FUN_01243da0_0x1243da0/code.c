/*
 * Decompiled function
 * Entry address: 0x1243da0
 * Signature: undefined FUN_01243da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012454b0 @ 0x12454b0 | (global)
 * CALLEE: FUN_012446f0 @ 0x12446f0 | (global)
 * CALLEE: FUN_01244c20 @ 0x1244c20 | (global)
 * CALLEE: FUN_012434a0 @ 0x12434a0 | (global)
 * CALLEE: FUN_01243f40 @ 0x1243f40 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_01243da0(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  uVar1 = FUN_012454b0();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  puVar2 = (undefined1 *)FUN_012446f0(*(undefined4 *)(in_ECX + 4));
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

