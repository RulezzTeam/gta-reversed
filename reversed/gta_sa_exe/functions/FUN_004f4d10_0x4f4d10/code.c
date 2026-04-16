/*
 * Decompiled function
 * Entry address: 0x4f4d10
 * Signature: undefined FUN_004f4d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004efc60 @ 0x4efc60 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 */

int FUN_004f4d10(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = -1;
  iVar4 = 0;
  do {
    sVar2 = (short)iVar4;
    iVar1 = (int)sVar2;
    if ((&DAT_00b6b9a0)[iVar1 * 2] == (short)param_1) {
      (&DAT_00b6b9a2)[sVar2 * 2] = (&DAT_00b6b9a2)[sVar2 * 2] + 1;
      return sVar2 + 7;
    }
    if ((short)(&DAT_00b6b9a2)[iVar1 * 2] < 1) {
      iVar5 = iVar4;
    }
    iVar4 = iVar4 + 1;
  } while ((short)iVar4 < 10);
  if ((short)iVar5 == -1) {
    return CONCAT22((short)((uint)(iVar1 * 4) >> 0x10),0xffff);
  }
  sVar2 = 0;
  do {
    iVar4 = ((int)sVar2 + (int)DAT_00b6b998) % 10;
    sVar3 = (short)iVar4;
    if ((short)(&DAT_00b6b9a2)[sVar3 * 2] < 1) {
      (&DAT_00b6b9a2)[sVar3 * 2] = (&DAT_00b6b9a2)[sVar3 * 2] + 1;
      DAT_00b6b998 = (short)((sVar3 + 1) % 10);
      iVar5 = iVar4;
      break;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 10);
  FUN_004efc60(iVar5 + 7,1);
  FUN_004d88a0(param_1,iVar5 + 7);
  iVar5 = (int)(short)iVar5;
  (&DAT_00b6b9a0)[iVar5 * 2] = (short)param_1;
  (&DAT_00b6b9a2)[iVar5 * 2] = 1;
  return iVar5 + 7;
}

