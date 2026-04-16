/*
 * Decompiled function
 * Entry address: 0x5324d0
 * Signature: undefined FUN_005324d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: int | int
 */

uint FUN_005324d0(int param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  uVar3 = in_ECX[2];
  iVar5 = 0;
  if (0 < (int)uVar3) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0053cf30(iVar4 + 8 + *in_ECX);
      if (param_1 == iVar2) {
        *param_3 = (uint)*(ushort *)(iVar5 * 0x20 + 4 + *in_ECX);
        uVar1 = *(undefined4 *)(iVar5 * 0x20 + *in_ECX);
        *param_2 = uVar1;
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      uVar3 = in_ECX[2];
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x20;
    } while (iVar5 < (int)uVar3);
  }
  return uVar3 & 0xffffff00;
}

