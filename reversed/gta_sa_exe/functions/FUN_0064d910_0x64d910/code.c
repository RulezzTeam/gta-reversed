/*
 * Decompiled function
 * Entry address: 0x64d910
 * Signature: undefined FUN_0064d910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064ae90 @ 0x64ae90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined3 | undefined3
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: short | short
 */

uint FUN_0064d910(undefined4 param_1)

{
  float fVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  undefined4 in_EAX;
  undefined3 uVar6;
  uint uVar5;
  int in_ECX;
  
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  if ((*(char *)(in_ECX + 8) != '\0') || (uVar6 = 0, *(int *)(in_ECX + 0x10) == 0)) {
    return CONCAT31(uVar6,1);
  }
  uVar5 = *(uint *)(in_ECX + 0xc);
  if (uVar5 == 0) {
    uVar5 = FUN_0064ae90(param_1);
  }
  bVar2 = *(byte *)(*(int *)(in_ECX + 0x10) + 0x614);
  if (((bVar2 & 8) != 0) || (iVar4 = *(int *)(in_ECX + 0xc), iVar4 == 0)) goto LAB_0064d99a;
  sVar3 = *(short *)(iVar4 + 0x2c);
  if ((sVar3 == 0x15f) || (sVar3 == 0x160)) {
    fVar1 = *(float *)(iVar4 + 0x20);
    uVar5 = CONCAT22((short)(uVar5 >> 0x10),
                     (ushort)(fVar1 < 0.4667) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 0.4667) << 0xe);
    if (fVar1 < 0.4667 || (fVar1 == 0.4667) != 0) goto LAB_0064d972;
  }
  else {
LAB_0064d972:
    if ((sVar3 != 0x161) && (sVar3 != 0x162)) goto LAB_0064d99a;
    fVar1 = *(float *)(iVar4 + 0x20);
    uVar5 = CONCAT22((short)(uVar5 >> 0x10),
                     (ushort)(fVar1 < 0.4667) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 0.4667) << 0xe);
    if (fVar1 < 0.4667 || (fVar1 == 0.4667) != 0) goto LAB_0064d99a;
  }
  *(byte *)(*(int *)(in_ECX + 0x10) + 0x614) = bVar2 | 8;
LAB_0064d99a:
  return uVar5 & 0xffffff00;
}

