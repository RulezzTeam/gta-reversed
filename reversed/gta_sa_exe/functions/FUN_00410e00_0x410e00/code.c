/*
 * Decompiled function
 * Entry address: 0x410e00
 * Signature: undefined FUN_00410e00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int * | int
 * TYPE: byte * | byte
 */

void FUN_00410e00(void)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  
  iVar4 = 1;
  iVar2 = 0x2c;
  pbVar3 = &DAT_0095edfa;
  piVar1 = DAT_00965560;
  do {
    if (((-1 < *(char *)(iVar4 + piVar1[1])) && (*piVar1 + iVar2 != 0)) && ((*pbVar3 & 6) == 0)) {
      FUN_004089a0(iVar4 + 25000);
      piVar1 = DAT_00965560;
    }
    pbVar3 = pbVar3 + 0x14;
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 + 0x2c;
  } while ((int)pbVar3 < 0x9601d2);
  return;
}

