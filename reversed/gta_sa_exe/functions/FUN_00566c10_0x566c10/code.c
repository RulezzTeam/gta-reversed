/*
 * Decompiled function
 * Entry address: 0x566c10
 * Signature: undefined FUN_00566c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00566c10(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_00b74494;
  iVar2 = DAT_00b74494[2];
  if (iVar2 != 0) {
    iVar4 = iVar2 * 0xa18;
    do {
      iVar2 = iVar2 + -1;
      iVar4 = iVar4 + -0xa18;
      if ((((*(byte *)(iVar2 + piVar1[1]) & 0x80) == 0) && (iVar3 = *piVar1 + iVar4, iVar3 != 0)) &&
         ((*(byte *)(iVar3 + 0x428) & 1) != 0)) {
        *(undefined4 *)(iVar3 + 0x44) = 0;
        *(undefined4 *)(iVar3 + 0x48) = 0;
        *(undefined4 *)(iVar3 + 0x4c) = 0;
      }
    } while (iVar2 != 0);
  }
  return;
}

