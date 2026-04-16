/*
 * Decompiled function
 * Entry address: 0x7b40d3
 * Signature: undefined FUN_007b40d3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007854fe @ 0x7854fe | (global)
 * CALLEE: FUN_007b3d6d @ 0x7b3d6d | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_007b40d3(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puVar1 = *(uint **)(in_ECX + 0x98);
  uVar2 = puVar1[3];
  uVar3 = *puVar1;
  uVar4 = puVar1[4];
  FUN_007854fe(0,&uStack_8);
  FUN_007854fe(1,&uStack_c);
  FUN_007b3d6d(0x20042,uVar4,uVar2,uStack_c,uStack_8,0,uVar3 & 0xffffff,0,0,0);
  return;
}

