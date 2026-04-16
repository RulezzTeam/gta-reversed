/*
 * Decompiled function
 * Entry address: 0x40d2f0
 * Signature: undefined FUN_0040d2f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731aa0 @ 0x731aa0 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_0040d2f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(short *)(DAT_008e4c5c + 2) == -1) {
    iVar3 = 0;
  }
  else {
    iVar3 = DAT_009654b4 + *(short *)(DAT_008e4c5c + 2) * 0x14;
  }
  if (iVar3 != DAT_008e4c60) {
    do {
      iVar1 = (iVar3 + -0x8e4cc0) / 0x14;
      if (*(short *)(iVar3 + 2) == -1) {
        iVar2 = 0;
      }
      else {
        iVar2 = DAT_009654b4 + *(short *)(iVar3 + 2) * 0x14;
      }
      if ((((19999 < iVar1) && (iVar1 < 25000)) && ((*(byte *)(iVar3 + 6) & 0x20) == 0)) &&
         ((iVar3 = FUN_00731aa0(iVar1 + -20000), iVar3 == 0 &&
          (FUN_004089a0(iVar1), DAT_008e4cb4 < param_1)))) {
        return 1;
      }
      iVar3 = iVar2;
    } while (iVar2 != DAT_008e4c60);
  }
  return 0;
}

