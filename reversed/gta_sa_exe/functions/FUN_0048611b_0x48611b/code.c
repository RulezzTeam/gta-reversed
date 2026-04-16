/*
 * Decompiled function
 * Entry address: 0x48611b
 * Signature: undefined FUN_0048611b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

uint FUN_0048611b(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  uint in_EAX;
  uint uVar4;
  undefined2 uVar5;
  int unaff_ESI;
  
  if (((in_EAX & 0x100) != 0) && (iVar2 = *(int *)(unaff_ESI + 0x58c), iVar2 != 0)) {
    fVar1 = *(float *)(iVar2 + 0xd4);
    fVar3 = DAT_00b7cb5c * 0.01;
    uVar4 = CONCAT22((short)((uint)iVar2 >> 0x10),
                     (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                     (ushort)(fVar3 == fVar1) << 0xe);
    if (fVar3 < fVar1) goto LAB_004861e2;
LAB_00486149:
    return CONCAT31((int3)(uVar4 >> 8),1);
  }
  uVar4 = FUN_005df8f0();
  if ((char)uVar4 != '\0') {
    uVar4 = FUN_004d68b0(*(undefined4 *)(unaff_ESI + 0x18),6);
    if (uVar4 != 0) goto LAB_004861e2;
    uVar4 = FUN_004d68b0(*(undefined4 *)(unaff_ESI + 0x18),7);
    if (uVar4 != 0) goto LAB_004861e2;
    uVar4 = FUN_004d68b0(*(undefined4 *)(unaff_ESI + 0x18),0x74);
    if (uVar4 != 0) goto LAB_004861e2;
    uVar4 = FUN_004d68b0(*(undefined4 *)(unaff_ESI + 0x18),0x76);
    if (uVar4 != 0) goto LAB_004861e2;
  }
  if (((*(int *)(unaff_ESI + 0x534) < 4) &&
      (uVar4 = *(uint *)(unaff_ESI + 0x46c), (uVar4 & 0x600) == 0)) && ((uVar4 & 1) != 0)) {
    fVar1 = *(float *)(unaff_ESI + 0x4d8);
    uVar5 = (undefined2)(uVar4 >> 0x10);
    uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 0.0) << 0xe);
    if (fVar1 == 0.0) {
      fVar1 = *(float *)(unaff_ESI + 0x4dc);
      uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 0.0) << 0xe);
      if (fVar1 == 0.0) goto LAB_00486149;
    }
  }
LAB_004861e2:
  return uVar4 & 0xffffff00;
}

