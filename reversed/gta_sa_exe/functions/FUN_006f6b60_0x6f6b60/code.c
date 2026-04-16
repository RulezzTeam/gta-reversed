/*
 * Decompiled function
 * Entry address: 0x6f6b60
 * Signature: undefined FUN_006f6b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * TYPE: int * | int
 */

void FUN_006f6b60(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = DAT_00b74494;
  iVar5 = DAT_00b74494[2];
  if (iVar5 != 0) {
    iVar3 = iVar5 * 0xa18;
    do {
      iVar4 = iVar5 + -1;
      iVar5 = iVar5 + -1;
      iVar3 = iVar3 + -0xa18;
      if ((((-1 < *(char *)(iVar4 + piVar1[1])) && (iVar4 = *piVar1 + iVar3, iVar4 != 0)) &&
          (*(int *)(iVar4 + 0x590) == 6)) && (iVar2 = FUN_0056e0d0(0xffffffff,0), iVar4 != iVar2)) {
        *(byte *)(iVar4 + 0x5b8) = *(byte *)(iVar4 + 0x5b8) & 0xdf;
      }
    } while (iVar5 != 0);
  }
  return;
}

