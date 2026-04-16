/*
 * Decompiled function
 * Entry address: 0x610210
 * Signature: undefined FUN_00610210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: ushort * | ushort
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

uint FUN_00610210(uint param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = 0;
  puVar4 = (undefined4 *)(&DAT_008d2540 + param_2 * 0xc);
  do {
    puVar2 = (ushort *)*puVar4;
    iVar1 = (int)puVar2 * 2;
    iVar3 = 0;
    if (0 < *(short *)(&DAT_00c0ecc0 + iVar1)) {
      puVar2 = (ushort *)(&DAT_00c0f358 + (int)puVar2 * 0x2a);
      do {
        if (param_1 == *puVar2) {
          return CONCAT31((int3)((uint)puVar2 >> 8),1);
        }
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar3 < *(short *)(&DAT_00c0ecc0 + iVar1));
    }
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar5 < 3);
  return (uint)puVar2 & 0xffffff00;
}

