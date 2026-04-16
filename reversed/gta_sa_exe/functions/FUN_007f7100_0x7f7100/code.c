/*
 * Decompiled function
 * Entry address: 0x7f7100
 * Signature: undefined FUN_007f7100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0085742b @ 0x85742b | (global)
 * CALLEE: FUN_00801b80 @ 0x801b80 | (global)
 * CALLEE: FUN_004cc170 @ 0x4cc170 | (global)
 * CALLEE: FUN_007f5d20 @ 0x7f5d20 | (global)
 * CALLEE: FUN_007fb5f0 @ 0x7fb5f0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_007f7100(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  DAT_00c97c38 = 0;
  if (DAT_00c97c48 != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(DAT_00c97c48);
    DAT_00c97c48 = 0;
    DAT_00c97c40 = 0;
  }
  FUN_0085742b();
  if (DAT_00c980a4 != 0) {
    MXCSR = MXCSR & 0xffff7fff;
  }
  uVar2 = 0;
  do {
    if (*(int *)((int)&DAT_00c97c70 + uVar2) != 0) {
      (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c98080,*(int *)((int)&DAT_00c97c70 + uVar2));
      *(undefined4 *)((int)&DAT_00c97c70 + uVar2) = 0;
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x410);
  FUN_00801b80(DAT_00c98080);
  DAT_00c98080 = 0;
  DAT_00c98084 = 0;
  if (DAT_00c98088 != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(DAT_00c98088);
    DAT_00c98088 = 0;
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
  uVar2 = 0;
  if (DAT_00c97c58 != 0) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(iVar3 + DAT_00c97c60);
      while (iVar1 != 0) {
        iVar1 = (**(code **)(**(int **)(iVar3 + DAT_00c97c60) + 8))(*(int **)(iVar3 + DAT_00c97c60))
        ;
      }
      iVar1 = *(int *)(iVar3 + 8 + DAT_00c97c60);
      if (iVar1 != 0) {
        (**(code **)(DAT_00c97b24 + 0x138))(iVar1);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar2 < DAT_00c97c58);
  }
  if (DAT_00c97c60 != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(DAT_00c97c60);
    DAT_00c97c60 = 0;
  }
  DAT_00c97c58 = 0;
  DAT_00c97c5c = 0;
  FUN_004cc170();
  FUN_007f5d20();
  FUN_007fb5f0();
  (**(code **)(*DAT_00c97c28 + 8))(DAT_00c97c28);
  DAT_00c97c28 = (int *)0x0;
  return 1;
}

