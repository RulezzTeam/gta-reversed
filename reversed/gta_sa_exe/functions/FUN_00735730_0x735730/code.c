/*
 * Decompiled function
 * Entry address: 0x735730
 * Signature: undefined FUN_00735730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00751960 @ 0x751960 | (global)
 * CALLEE: FUN_007520d0 @ 0x7520d0 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * TYPE: int * | int
 */

int FUN_00735730(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    if (DAT_00c886e8 != 0) {
      FUN_00751960(param_1,DAT_00c886e8);
      FUN_007520d0(DAT_00c886e8);
      DAT_00c886e8 = 0;
    }
    if (DAT_00c886ec != 0) {
      FUN_00751960(param_1,DAT_00c886ec);
      FUN_007f05a0(*(undefined4 *)(DAT_00c886ec + 4));
      FUN_007520d0(DAT_00c886ec);
      DAT_00c886ec = 0;
    }
    piVar2 = &DAT_00c886f0;
    iVar1 = 6;
    do {
      if (*piVar2 != 0) {
        FUN_00751960(param_1,*piVar2);
        FUN_007f05a0(*(undefined4 *)(*piVar2 + 4));
        FUN_007520d0(*piVar2);
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return param_1;
}

