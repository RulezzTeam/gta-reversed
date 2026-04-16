/*
 * Decompiled function
 * Entry address: 0x75ee60
 * Signature: undefined FUN_0075ee60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fac90 @ 0x7fac90 | (global)
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0075ee60(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_00c94bf8) {
    piVar1 = &DAT_00c92700;
    do {
      if (*piVar1 != 0) {
        FUN_007fac90(*piVar1);
        *piVar1 = 0;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 5;
    } while (iVar2 < DAT_00c94bf8);
  }
  DAT_00c94bf8 = 0;
  _DAT_00c926f8 = 0xffffffff;
  _DAT_00c94bfc = &DAT_00c926f8;
  _DAT_00c926fc = 0xffffffff;
  DAT_00c92700 = 0xffffffff;
  _DAT_00c92704 = 0xffffffff;
  _DAT_00c92708 = 0xffffffff;
  return;
}

