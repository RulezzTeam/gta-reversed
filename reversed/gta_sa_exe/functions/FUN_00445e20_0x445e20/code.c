/*
 * Decompiled function
 * Entry address: 0x445e20
 * Signature: undefined FUN_00445e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d5d70 @ 0x6d5d70 | (global)
 * TYPE: int | int
 */

void FUN_00445e20(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_00b74494;
  iVar3 = DAT_00b74494[2];
  if (iVar3 != 0) {
    iVar4 = iVar3 * 0xa18;
    do {
      iVar2 = iVar3 + -1;
      iVar3 = iVar3 + -1;
      iVar4 = iVar4 + -0xa18;
      if (((-1 < *(char *)(iVar2 + piVar1[1])) && (iVar2 = *piVar1 + iVar4, iVar2 != 0)) &&
         ((*(byte *)(iVar2 + 0x42d) & 8) != 0)) {
        *(byte *)(iVar2 + 0x42d) = *(byte *)(iVar2 + 0x42d) & 0xf7;
        FUN_006d5d70(1);
      }
    } while (iVar3 != 0);
  }
  return;
}

