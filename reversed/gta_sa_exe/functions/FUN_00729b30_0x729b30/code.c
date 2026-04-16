/*
 * Decompiled function
 * Entry address: 0x729b30
 * Signature: undefined FUN_00729b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00728da0 @ 0x728da0 | (global)
 * TYPE: int | int
 */

void FUN_00729b30(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = &DAT_00c80740;
  iVar2 = 3;
  do {
    if (*piVar1 != 0) {
      FUN_00728da0();
    }
    piVar1 = piVar1 + 0xf3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

