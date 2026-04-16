/*
 * Decompiled function
 * Entry address: 0x7b4819
 * Signature: undefined FUN_007b4819(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007854fe @ 0x7854fe | (global)
 * CALLEE: FUN_007b3d6d @ 0x7b3d6d | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_007b4819(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puVar1 = *(uint **)(in_ECX + 0x98);
  uVar2 = puVar1[4];
  uVar3 = puVar1[3];
  uVar4 = *puVar1;
  FUN_007854fe(0,&uStack_10);
  FUN_007854fe(1,&uStack_c);
  FUN_007854fe(2,&uStack_8);
  FUN_007b3d6d(param_1,uVar2,uVar3,uStack_10,uStack_c,uStack_8,uVar4 & 0xffffff,0,0,0);
  return;
}

