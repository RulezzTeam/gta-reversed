/*
 * Decompiled function
 * Entry address: 0x5a1b60
 * Signature: undefined FUN_005a1b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: float | float
 */

uint FUN_005a1b60(void)

{
  float fVar1;
  short sVar2;
  int *piVar3;
  uint in_EAX;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x13c) == '\x02') {
    return in_EAX & 0xffffff00;
  }
  sVar2 = *(short *)(in_ECX + 0x22);
  if ((int)sVar2 != (uint)DAT_008cd594) {
    piVar3 = (int *)(&DAT_00a9b0c8)[sVar2];
    iVar4 = (**(code **)(*piVar3 + 4))();
    if ((iVar4 == 0) ||
       (uVar5 = (**(code **)(*piVar3 + 4))(), (*(ushort *)(uVar5 + 0x12) & 0x7800) != 0x5800)) {
      iVar4 = *(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14);
      fVar1 = *(float *)(iVar4 + 0x14) - *(float *)(iVar4 + 8);
      uVar6 = (undefined2)((uint)iVar4 >> 0x10);
      uVar5 = CONCAT22(uVar6,(ushort)(fVar1 < 1.25) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 1.25) << 0xe);
      if ((fVar1 < 1.25) &&
         (uVar5 = CONCAT22(uVar6,(ushort)(fVar1 < 0.75) << 8 | (ushort)NAN(fVar1) << 10 |
                                 (ushort)(fVar1 == 0.75) << 0xe),
         fVar1 >= 0.75 && (fVar1 == 0.75) == 0)) {
        fVar1 = *(float *)(*(int *)(in_ECX + 0x14) + 0x28);
        uVar5 = CONCAT22(uVar6,(ushort)(fVar1 < 0.9) << 8 | (ushort)NAN(fVar1) << 10 |
                               (ushort)(fVar1 == 0.9) << 0xe);
        if (fVar1 >= 0.9 && (fVar1 == 0.9) == 0) {
          return CONCAT31((int3)(uVar5 >> 8),1);
        }
      }
    }
    return uVar5 & 0xffffff00;
  }
  return CONCAT31((int3)(char)((ushort)sVar2 >> 8),1);
}

