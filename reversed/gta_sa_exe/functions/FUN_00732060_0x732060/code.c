/*
 * Decompiled function
 * Entry address: 0x732060
 * Signature: undefined FUN_00732060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731cd0 @ 0x731cd0 | (global)
 * TYPE: int | int
 */

void FUN_00732060(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  piVar1 = DAT_00c8800c;
  do {
    if (((-1 < *(char *)(iVar3 + piVar1[1])) && (iVar2 + *piVar1 != 0)) &&
       (*(short *)(iVar2 + *piVar1 + 4) == 0)) {
      FUN_00731cd0(iVar3);
      piVar1 = DAT_00c8800c;
    }
    iVar2 = iVar2 + 0xc;
    iVar3 = iVar3 + 1;
  } while (iVar2 < 60000);
  return;
}

