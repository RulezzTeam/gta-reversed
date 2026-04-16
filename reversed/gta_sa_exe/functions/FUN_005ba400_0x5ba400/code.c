/*
 * Decompiled function
 * Entry address: 0x5ba400
 * Signature: undefined FUN_005ba400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053ded0 @ 0x53ded0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00541a70 @ 0x541a70 | (global)
 * CALLEE: FUN_00730ac0 @ 0x730ac0 | (global)
 * CALLEE: FUN_005c0500 @ 0x5c0500 | (global)
 * CALLEE: FUN_005a3ea0 @ 0x5a3ea0 | (global)
 * CALLEE: FUN_006e3f90 @ 0x6e3f90 | (global)
 * CALLEE: FUN_007067c0 @ 0x7067c0 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005ba400(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0053ded0("Loading the Game","Load scene",0);
  uVar2 = 1;
  uVar1 = 1;
  FUN_0053fb70(0,1,1);
  FUN_00541a70(uVar1,uVar2);
  uVar2 = 1;
  uVar1 = 1;
  FUN_0053fb70(1,1,1);
  FUN_00541a70(uVar1,uVar2);
  FUN_00730ac0(1);
  FUN_0053ded0("Loading the Game","Procedural Interiors",0);
  FUN_005c0500();
  FUN_005a3ea0();
  FUN_006e3f90();
  FUN_007067c0();
  return 1;
}

