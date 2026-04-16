/*
 * Decompiled function
 * Entry address: 0x624ed0
 * Signature: undefined FUN_00624ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0061eb10 @ 0x61eb10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

uint FUN_00624ed0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1);
  uVar2 = FUN_005e6580();
  uVar3 = FUN_00743c60(uVar1,uVar2);
  if (*(uint *)(in_ECX + 0x30) == uVar3) {
    if ((*(byte *)(in_ECX + 0xd) & 1) != 0) {
      uVar3 = FUN_0061eb10(param_1,0);
    }
    if ((*(byte *)(in_ECX + 0xd) & 2) != 0) {
      uVar3 = FUN_0061eb10(param_1,1);
    }
    *(undefined1 *)(in_ECX + 0xd) = 0;
  }
  return uVar3 & 0xffffff00;
}

