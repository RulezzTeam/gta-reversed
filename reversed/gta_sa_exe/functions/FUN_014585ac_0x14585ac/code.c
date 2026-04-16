/*
 * Decompiled function
 * Entry address: 0x14585ac
 * Signature: undefined FUN_014585ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: FUN_0145849c @ 0x145849c | (global)
 * CALLEE: FUN_01463abc @ 0x1463abc | (global)
 * CALLEE: FUN_014646ac @ 0x14646ac | (global)
 * CALLEE: ? @ (const, 0x47e8b38, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_014585ac(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_ECX;
  undefined1 auStack_16c [164];
  undefined1 *puStack_c8;
  undefined1 auStack_c4 [8];
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_ac;
  uint uStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  undefined1 auStack_90 [140];
  
  puStack_c8 = auStack_a4;
  uVar1 = FUN_0145c14c(0x41d4b0);
  FUN_0145849c(in_ECX,param_1,uVar1);
  iVar2 = FUN_01463abc(auStack_16c,puStack_c8);
  if ((iVar2 == 0) || (puStack_c8 == (undefined1 *)0x0)) {
    uVar1 = FUN_0145c14c(0x41d4cc);
    FUN_0145849c(in_ECX,param_1,uVar1);
    uVar1 = FUN_0145c14c(0x41d4f4);
    FUN_0145849c(in_ECX,param_1,uVar1);
    uVar1 = FUN_0145c14c(0x41d508);
    FUN_0145849c(in_ECX,param_1,uVar1);
  }
  else {
    uVar1 = FUN_0145c14c(0x41d520,auStack_90);
    FUN_0145849c(in_ECX,param_1,uVar1);
    uVar1 = FUN_0145c14c(0x41d534,uStack_a0,uStack_9c,uStack_98 & 0xffff);
    FUN_0145849c(in_ECX,param_1,uVar1);
    iVar2 = FUN_014646ac(puStack_c8);
    if (iVar2 == 0) {
      uVar1 = FUN_0145c14c(0x41d568);
      FUN_0145849c(in_ECX,param_1,uVar1);
    }
    else {
      uVar1 = FUN_0145c14c(0x41d54c);
      FUN_0145849c(in_ECX,param_1,uVar1);
    }
  }
  (*(code *)0x47e8b38)(auStack_c4);
  uVar1 = FUN_0145c14c(0x41d580,uStack_b8 >> 0x14,uStack_bc >> 0x14);
  FUN_0145849c(in_ECX,param_1,uVar1);
  uVar1 = FUN_0145c14c(0x41d5a8,uStack_a8 >> 0x14,uStack_ac >> 0x14);
  FUN_0145849c(in_ECX,param_1,uVar1);
  return 1;
}

