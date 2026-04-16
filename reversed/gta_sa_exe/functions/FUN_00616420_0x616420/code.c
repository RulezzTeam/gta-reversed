/*
 * Decompiled function
 * Entry address: 0x616420
 * Signature: undefined FUN_00616420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00614670 @ 0x614670 | (global)
 * TYPE: int | int
 */

void FUN_00616420(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_00b7449c[2];
  if (iVar3 != 0) {
    iVar4 = iVar3 * 0x19c;
    piVar2 = DAT_00b7449c;
    do {
      iVar1 = iVar3 + -1;
      iVar3 = iVar3 + -1;
      iVar4 = iVar4 + -0x19c;
      if (((-1 < *(char *)(iVar1 + piVar2[1])) && (iVar1 = *piVar2 + iVar4, iVar1 != 0)) &&
         (*(char *)(iVar1 + 0x13c) == '\x01')) {
        FUN_00614670(iVar1);
        piVar2 = DAT_00b7449c;
      }
    } while (iVar3 != 0);
  }
  return;
}

