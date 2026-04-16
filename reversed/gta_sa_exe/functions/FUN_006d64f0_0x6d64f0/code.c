/*
 * Decompiled function
 * Entry address: 0x6d64f0
 * Signature: undefined FUN_006d64f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006a2f00 @ 0x6a2f00 | (global)
 * CALLEE: FUN_00731a30 @ 0x731a30 | (global)
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * CALLEE: FUN_00734940 @ 0x734940 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004c84b0 @ 0x4c84b0 | (global)
 * CALLEE: FUN_004c8c90 @ 0x4c8c90 | (global)
 * CALLEE: FUN_004c8430 @ 0x4c8430 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_006d64f0(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar3 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
  if (*(int *)(in_ECX + 0x590) == 0) {
    FUN_006a2f00(uVar3);
  }
  sVar1 = *(short *)(in_ECX + 0x59a);
  if (sVar1 < 0) {
    *(byte *)(in_ECX + 0x42f) = *(byte *)(in_ECX + 0x42f) & 0xfb;
  }
  else if ((&DAT_00946750)[sVar1 * 0x14] == '\x01') {
    if (*(int *)(in_ECX + 0x59c) != 0) {
      *(undefined4 *)(in_ECX + 0x59c) = 0;
      FUN_00731a30((int)*(short *)(in_ECX + 0x598));
    }
    sVar1 = *(short *)(in_ECX + 0x59a);
    *(short *)(in_ECX + 0x598) = sVar1;
    *(undefined2 *)(in_ECX + 0x59a) = 0xffff;
    FUN_00731a00((int)sVar1);
    if ((*(byte *)((int)*(short *)(in_ECX + 0x598) + DAT_00c8800c[1]) & 0x80) == 0) {
      puVar2 = (undefined4 *)(*DAT_00c8800c + *(short *)(in_ECX + 0x598) * 0xc);
    }
    else {
      puVar2 = (undefined4 *)0x0;
    }
    uVar3 = FUN_00734940(*puVar2);
    *(undefined4 *)(in_ECX + 0x59c) = uVar3;
    if ((*(byte *)(in_ECX + 0x42f) & 4) == 0) {
      *(undefined1 *)(in_ECX + 0x434) = 1;
    }
  }
  else {
    FUN_004087e0(sVar1 + 20000,8);
  }
  FUN_004c84b0(*(undefined1 *)(in_ECX + 0x434),*(undefined1 *)(in_ECX + 0x435),
               *(undefined1 *)(in_ECX + 0x436),*(undefined1 *)(in_ECX + 0x437));
  FUN_004c8c90();
  DAT_00b4e47c = *(undefined4 *)(in_ECX + 0x59c);
  FUN_004c8430(*(undefined4 *)(in_ECX + 0x18));
  return;
}

