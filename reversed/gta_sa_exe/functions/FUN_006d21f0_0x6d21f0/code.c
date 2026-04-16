/*
 * Decompiled function
 * Entry address: 0x6d21f0
 * Signature: undefined FUN_006d21f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: ushort | ushort
 */

void FUN_006d21f0(void)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  int in_ECX;
  
  uVar1 = *(ushort *)(in_ECX + 0x45c);
  if ((uVar1 != 0) && (uVar1 != 0xffff)) {
    uVar3 = FUN_00821b40();
    if (uVar1 < uVar3) {
      *(undefined2 *)(in_ECX + 0x45c) = 0;
      *(undefined4 *)(in_ECX + 0x514) = 0;
      return;
    }
    sVar2 = FUN_00821b40();
    *(ushort *)(in_ECX + 0x45c) = uVar1 - sVar2;
  }
  return;
}

