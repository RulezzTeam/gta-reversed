/*
 * Decompiled function
 * Entry address: 0x405720
 * Signature: undefined FUN_00405720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 */

void FUN_00405720(void)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  
  iVar4 = 1;
  iVar2 = 0x34;
  pbVar3 = &DAT_009601e6;
  piVar1 = DAT_008e3fb0;
  do {
    if (((-1 < *(char *)(iVar4 + piVar1[1])) && (*piVar1 + iVar2 != 0)) && ((*pbVar3 & 6) == 0)) {
      FUN_004089a0(iVar4 + 0x62a7);
      piVar1 = DAT_008e3fb0;
    }
    pbVar3 = pbVar3 + 0x14;
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 + 0x34;
  } while ((int)pbVar3 < 0x9615d2);
  return;
}

