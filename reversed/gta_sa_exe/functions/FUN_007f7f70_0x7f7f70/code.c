/*
 * Decompiled function
 * Entry address: 0x7f7f70
 * Signature: undefined FUN_007f7f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00801e00 @ 0x801e00 | (global)
 * CALLEE: FUN_00801980 @ 0x801980 | (global)
 * CALLEE: FUN_007fb5f0 @ 0x7fb5f0 | (global)
 * CALLEE: FUN_0080dfb0 @ 0x80dfb0 | (global)
 * CALLEE: FUN_007f5840 @ 0x7f5840 | (global)
 * CALLEE: FUN_004cb640 @ 0x4cb640 | (global)
 * CALLEE: FUN_00801f90 @ 0x801f90 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_007f7f70(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  DAT_008e2440 = 0xffffffff;
  DAT_008e2444 = 0xffffffff;
  DAT_008e2448 = 0xffffffff;
  DAT_008e244c = 0xffffffff;
  DAT_008e2450 = 0xffffffff;
  uVar2 = 0;
  do {
    *(undefined4 *)((int)&DAT_00c97bd8 + uVar2) = 0xffffffff;
    *(undefined4 *)((int)&DAT_00c97bdc + uVar2) = 0;
    *(undefined4 *)((int)&DAT_00c97be0 + uVar2) = 0;
    uVar2 = uVar2 + 0x10;
  } while (uVar2 < 0x40);
  DAT_00c97c68 = 0;
  if (DAT_00c98080 == 0) {
    DAT_00c98080 = FUN_00801980(0x40,0xf,0x10,0x30411);
    puVar4 = &DAT_00c97c70;
    for (iVar3 = 0x104; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  else {
    uVar2 = 0;
    iVar3 = DAT_00c98080;
    do {
      if (*(int *)((int)&DAT_00c97c70 + uVar2) != 0) {
        (**(code **)(DAT_00c97b24 + 0x148))(iVar3,*(int *)((int)&DAT_00c97c70 + uVar2));
        iVar3 = DAT_00c98080;
        *(undefined4 *)((int)&DAT_00c97c70 + uVar2) = 0;
      }
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x410);
    FUN_00801e00(iVar3);
  }
  DAT_00c98070 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c98080,0x30411);
  puVar4 = &DAT_008847a0;
  puVar5 = DAT_00c98070;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar2 = 0;
  do {
    (**(code **)(*DAT_00c97c28 + 0x104))(DAT_00c97c28,uVar2,0);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  (**(code **)(*DAT_00c97c28 + 0x1a0))(DAT_00c97c28,0);
  uVar2 = 0;
  do {
    (**(code **)(*DAT_00c97c28 + 400))(DAT_00c97c28,uVar2,0,0,0);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  (**(code **)(*DAT_00c97c28 + 0x1ac))(DAT_00c97c28,0);
  (**(code **)(*DAT_00c97c28 + 0x15c))(DAT_00c97c28,0);
  (**(code **)(*DAT_00c97c28 + 0x170))(DAT_00c97c28,0);
  if (DAT_00c98090 != DAT_00c97c30) {
    DAT_00c98090 = DAT_00c97c30;
    (**(code **)(*DAT_00c97c28 + 0x94))(DAT_00c97c28,0,DAT_00c97c30);
  }
  uVar2 = 1;
  do {
    piVar1 = DAT_00c97c28;
    if ((&DAT_00c98090)[uVar2] != 0) {
      (&DAT_00c98090)[uVar2] = 0;
      (**(code **)(*piVar1 + 0x94))(piVar1,uVar2,0);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  if (DAT_00c9808c != DAT_00c97c2c) {
    DAT_00c9808c = DAT_00c97c2c;
    (**(code **)(*DAT_00c97c28 + 0x9c))(DAT_00c97c28,DAT_00c97c2c);
  }
  FUN_007fb5f0();
  FUN_0080dfb0();
  FUN_007f5840();
  FUN_004cb640();
  FUN_00801f90();
  return 1;
}

