/*
 * Decompiled function
 * Entry address: 0x4e4170
 * Signature: undefined FUN_004e4170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: undefined3 | undefined3
 * TYPE: int | int
 */

uint FUN_004e4170(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined3 uVar4;
  int in_ECX;
  short sVar5;
  
  sVar5 = 0;
  do {
    uVar2 = FUN_0053cf30(s_GANGRL1_008c65c0 + sVar5 * 0x14);
    if (uVar2 == param_1) break;
    sVar5 = sVar5 + 1;
  } while (sVar5 < 0x2d);
  if (sVar5 != 0x2d) {
    iVar3 = (int)sVar5;
    sVar5 = (&DAT_008c6948)[iVar3 * 3];
    bVar1 = (&DAT_008c694c)[iVar3 * 6];
    uVar4 = (undefined3)((uint)(iVar3 * 6) >> 8);
    uVar2 = CONCAT31(uVar4,bVar1);
    if ((sVar5 != -1) && ((&DAT_008c694a)[iVar3 * 3] != -1)) {
      *(undefined2 *)(in_ECX + 0x92) = (&DAT_008c694a)[iVar3 * 3];
      *(short *)(in_ECX + 0x94) = sVar5;
      *(ushort *)(in_ECX + 0x96) = (ushort)bVar1;
      return CONCAT31(uVar4,1);
    }
  }
  return uVar2 & 0xffffff00;
}

