/*
 * Decompiled function
 * Entry address: 0x443a20
 * Signature: undefined FUN_00443a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 * TYPE: int | int
 */

uint FUN_00443a20(uint param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = (&DAT_008d2618)[param_1 * 3];
  iVar4 = (int)*(short *)(&DAT_00c0ecc0 + iVar3 * 2);
  iVar5 = 0;
  uVar2 = param_1;
  if (0 < iVar4) {
    do {
      DAT_0096abd4 = (DAT_0096abd4 + 1) % iVar4;
      uVar1 = (uint)*(ushort *)(&DAT_00c0f358 + (iVar3 * 0x15 + DAT_0096abd4) * 2);
      *param_2 = uVar1;
      uVar2 = uVar1 * 5;
      if ((&DAT_008e4cd0)[uVar1 * 0x14] == '\x01') {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      iVar3 = (&DAT_008d2618)[param_1 * 3];
      iVar4 = (int)*(short *)(&DAT_00c0ecc0 + iVar3 * 2);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return uVar2 & 0xffffff00;
}

