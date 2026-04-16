/*
 * Decompiled function
 * Entry address: 0x45a280
 * Signature: undefined FUN_0045a280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00459440 @ 0x459440 | (global)
 * TYPE: int | int
 */

void FUN_0045a280(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (((&DAT_0097d6f0)[iVar1] != '\0') && ((&DAT_0097d840)[iVar1] == param_1)) {
LAB_0045a34e:
      if (0xf < iVar1) {
        return;
      }
      FUN_00459440();
      return;
    }
    if (((&DAT_0097d6f1)[iVar1] != '\0') && ((&DAT_0097d844)[iVar1] == param_1)) {
      iVar1 = iVar1 + 1;
      goto LAB_0045a34e;
    }
    if (((&DAT_0097d6f2)[iVar1] != '\0') && ((&DAT_0097d848)[iVar1] == param_1)) {
      iVar1 = iVar1 + 2;
      goto LAB_0045a34e;
    }
    if (((&DAT_0097d6f3)[iVar1] != '\0') && ((&DAT_0097d84c)[iVar1] == param_1)) {
      iVar1 = iVar1 + 3;
      goto LAB_0045a34e;
    }
    if (((&DAT_0097d6f4)[iVar1] != '\0') && ((&DAT_0097d850)[iVar1] == param_1)) {
      iVar1 = iVar1 + 4;
      goto LAB_0045a34e;
    }
    if (((&DAT_0097d6f5)[iVar1] != '\0') && ((&DAT_0097d854)[iVar1] == param_1)) {
      iVar1 = iVar1 + 5;
      goto LAB_0045a34e;
    }
    if (((&DAT_0097d6f6)[iVar1] != '\0') && ((&DAT_0097d858)[iVar1] == param_1)) {
      iVar1 = iVar1 + 6;
      goto LAB_0045a34e;
    }
    if (((&DAT_0097d6f7)[iVar1] != '\0') && ((&DAT_0097d85c)[iVar1] == param_1)) {
      iVar1 = iVar1 + 7;
      goto LAB_0045a34e;
    }
    iVar1 = iVar1 + 8;
    if (0xf < iVar1) {
      return;
    }
  } while( true );
}

