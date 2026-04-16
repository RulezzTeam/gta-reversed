/*
 * Decompiled function
 * Entry address: 0x405110
 * Signature: undefined FUN_00405110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 */

void FUN_00405110(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < DAT_008e3fb0[2]) {
    iVar3 = 0;
    piVar1 = DAT_008e3fb0;
    do {
      if (((-1 < *(char *)(iVar2 + piVar1[1])) && (*piVar1 + iVar3 != 0)) &&
         (*(short *)(*piVar1 + iVar3 + 0x2a) == param_1)) {
        FUN_004089a0(iVar2 + 0x62a7);
        piVar1 = DAT_008e3fb0;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x34;
    } while (iVar2 < piVar1[2]);
  }
  return;
}

