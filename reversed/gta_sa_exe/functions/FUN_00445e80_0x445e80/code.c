/*
 * Decompiled function
 * Entry address: 0x445e80
 * Signature: undefined FUN_00445e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96ab8c | DAT_0096ab8c | read | type:— | value:../../data/globals/DAT_0096ab8c/code.c | xrefs:../../data/globals/DAT_0096ab8c/references.md
 */

bool FUN_00445e80(void)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  
  iVar4 = 0;
  if ((DAT_0096ab8c[1] == 0) ||
     (bVar2 = true, (uint)DAT_0096ab8c[1] < (uint)DAT_0096ab8c[2] + (uint)*DAT_0096ab8c)) {
    bVar2 = false;
  }
  iVar5 = 0;
  pbVar6 = DAT_0096ab8c;
  do {
    if (iVar5 != 1) {
      bVar1 = pbVar6[iVar5];
      bVar3 = FUN_00821b40();
      pbVar6[iVar5] = bVar3;
      if (DAT_0096ab8c[iVar5] < 4) {
        DAT_0096ab8c[iVar5] = 0;
      }
      DAT_0096ab8c[1] = DAT_0096ab8c[1] + (bVar1 - DAT_0096ab8c[iVar5]);
      iVar4 = iVar4 + (uint)DAT_0096ab8c[iVar5];
      pbVar6 = DAT_0096ab8c;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 10);
  if (((!bVar2) && (pbVar6[1] != 0)) && ((uint)pbVar6[2] + (uint)*pbVar6 <= (uint)pbVar6[1])) {
    FUN_0055c180(0xea,0x3f800000);
  }
  return iVar4 == 0;
}

