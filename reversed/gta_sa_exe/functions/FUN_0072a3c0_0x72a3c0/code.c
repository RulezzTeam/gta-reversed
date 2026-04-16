/*
 * Decompiled function
 * Entry address: 0x72a3c0
 * Signature: undefined FUN_0072a3c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005030d0 @ 0x5030d0 | (global)
 * CALLEE: FUN_0072a280 @ 0x72a280 | (global)
 * TYPE: int | int
 */

void FUN_0072a3c0(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_00c80740;
  do {
    FUN_005030d0();
    if (*piVar1 != 0) {
      FUN_0072a280(iVar2);
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 0xf3;
  } while ((short)iVar2 < 3);
  return;
}

