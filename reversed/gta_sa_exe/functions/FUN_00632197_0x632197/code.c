/*
 * Decompiled function
 * Entry address: 0x632197
 * Signature: undefined FUN_00632197(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 */

int FUN_00632197(void)

{
  int iVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  
  iVar3 = (&DAT_00b7cd98)[in_EAX * 100];
  iVar1 = *(int *)(iVar3 + 0x58c);
  if (((*(uint *)(iVar3 + 0x46c) & 0x100) != 0) && (iVar1 != 0)) {
    fVar2 = *(float *)(iVar1 + 0x4c) * *(float *)(iVar1 + 0x4c) +
            *(float *)(iVar1 + 0x48) * *(float *)(iVar1 + 0x48) +
            *(float *)(iVar1 + 0x44) * *(float *)(iVar1 + 0x44);
    iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),
                     (ushort)(fVar2 < 0.040000003) << 8 | (ushort)NAN(fVar2) << 10 |
                     (ushort)(fVar2 == 0.040000003) << 0xe);
    if (fVar2 >= 0.040000003 && (fVar2 == 0.040000003) == 0) {
      return iVar3;
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

