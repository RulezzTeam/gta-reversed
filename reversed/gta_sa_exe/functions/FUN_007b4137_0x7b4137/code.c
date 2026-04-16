/*
 * Decompiled function
 * Entry address: 0x7b4137
 * Signature: undefined FUN_007b4137(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b3d6d @ 0x7b3d6d | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_007b4137(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  
  puVar1 = *(uint **)(in_ECX + 0x98);
  uVar2 = puVar1[2];
  uVar3 = *puVar1 & 0xffffff;
  FUN_007b3d6d(0x5a,puVar1[4],puVar1[3],uVar2,uVar2 + uVar3 * 4,uVar2 + uVar3 * 8,uVar3,0,0,0);
  return;
}

