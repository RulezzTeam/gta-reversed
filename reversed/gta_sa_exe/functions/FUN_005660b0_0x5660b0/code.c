/*
 * Decompiled function
 * Entry address: 0x5660b0
 * Signature: undefined FUN_005660b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00738860 @ 0x738860 | (global)
 * TYPE: int | int
 */

void FUN_005660b0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = DAT_00b74494;
  iVar4 = DAT_00b74494[2];
  if (iVar4 != 0) {
    iVar5 = iVar4 * 0xa18;
    do {
      iVar3 = iVar4 + -1;
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + -0xa18;
      if ((((-1 < *(char *)(iVar3 + piVar2[1])) && (iVar3 = *piVar2 + iVar5, iVar3 != 0)) &&
          ((*(byte *)(iVar3 + 0x4a8) & 7) == 3)) &&
         (iVar1 = *(int *)(iVar3 + 0x4cc), iVar1 == param_1)) {
        *(byte *)(iVar3 + 0x4a8) = *(byte *)(iVar3 + 0x4a8) & 0xf8;
        *(undefined2 *)(iVar3 + 0x4de) = 500;
        *(int *)(iVar3 + 0x4e0) = iVar1;
        if (iVar1 != 0) {
          FUN_00571b70((int *)(iVar3 + 0x4e0));
        }
      }
    } while (iVar4 != 0);
  }
  FUN_00738860();
  return;
}

