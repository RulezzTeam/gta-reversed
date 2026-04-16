/*
 * Decompiled function
 * Entry address: 0x6cefb0
 * Signature: undefined FUN_006cefb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f6420 @ 0x4f6420 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int * | int
 * TYPE: uint3 | uint3
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

int FUN_006cefb0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint3 uVar5;
  uint uVar4;
  byte bVar6;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x4c4);
  if (*(int *)(in_ECX + 0x4c4) != 0) {
    FUN_004f6420(0x72,0);
  }
  iVar2 = *piVar1;
  uVar3 = 0;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x4c8) != 0) {
      FUN_00571a00(iVar2 + 0x4c8);
      *(undefined4 *)(*piVar1 + 0x4c8) = 0;
    }
    uVar3 = FUN_00571a00(piVar1);
    *piVar1 = 0;
  }
  uVar5 = (uint3)((uint)uVar3 >> 8);
  bVar6 = *(byte *)(in_ECX + 0x36) >> 3;
  if ((bVar6 != 10) && (bVar6 != 0xb)) {
    return (uint)uVar5 << 8;
  }
  uVar4 = CONCAT31(uVar5,*(byte *)(in_ECX + 0x36)) & 0xffffff07;
  *(byte *)(in_ECX + 0x36) = (byte)uVar4 | 0x20;
  return CONCAT31((int3)(uVar4 >> 8),1);
}

