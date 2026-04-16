/*
 * Decompiled function
 * Entry address: 0x4e6bc0
 * Signature: undefined FUN_004e6bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: undefined2 * | undefined2
 */

void FUN_004e6bc0(void)

{
  short *psVar1;
  undefined2 *puVar2;
  int iVar3;
  
  if (DAT_00b61d10 != (short *)0x0) {
    puVar2 = &DAT_00b61d14;
    iVar3 = 5;
    psVar1 = DAT_00b61d10;
    do {
      if ((*psVar1 < 0) || (psVar1[1] < 0)) {
        *puVar2 = 1;
      }
      else {
        *puVar2 = 0;
      }
      psVar1 = psVar1 + 2;
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

