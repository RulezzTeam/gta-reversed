/*
 * Decompiled function
 * Entry address: 0x410e60
 * Signature: undefined FUN_00410e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 */

void FUN_00410e60(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  iVar2 = 0x2c;
  piVar1 = DAT_00965560;
  do {
    if ((-1 < *(char *)(iVar3 + piVar1[1])) && (*piVar1 + iVar2 != 0)) {
      FUN_004087e0(iVar3 + 25000,0);
      thunk_FUN_0040ea15(0);
      FUN_004089a0(iVar3 + 25000);
      piVar1 = DAT_00965560;
    }
    iVar2 = iVar2 + 0x2c;
    iVar3 = iVar3 + 1;
  } while (iVar2 < 0x2bd4);
  return;
}

