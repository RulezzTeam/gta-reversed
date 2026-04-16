/*
 * Decompiled function
 * Entry address: 0x459660
 * Signature: undefined FUN_00459660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00459660(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (((&DAT_0097d6f0)[iVar1] != '\0') && ((&DAT_0097d840)[iVar1] == param_1)) {
LAB_0045972e:
      if (iVar1 < 0x10) {
        (&DAT_0097d700)[iVar1] = param_2;
      }
      return;
    }
    if (((&DAT_0097d6f1)[iVar1] != '\0') && ((&DAT_0097d844)[iVar1] == param_1)) {
      iVar1 = iVar1 + 1;
      goto LAB_0045972e;
    }
    if (((&DAT_0097d6f2)[iVar1] != '\0') && ((&DAT_0097d848)[iVar1] == param_1)) {
      iVar1 = iVar1 + 2;
      goto LAB_0045972e;
    }
    if (((&DAT_0097d6f3)[iVar1] != '\0') && ((&DAT_0097d84c)[iVar1] == param_1)) {
      iVar1 = iVar1 + 3;
      goto LAB_0045972e;
    }
    if (((&DAT_0097d6f4)[iVar1] != '\0') && ((&DAT_0097d850)[iVar1] == param_1)) {
      iVar1 = iVar1 + 4;
      goto LAB_0045972e;
    }
    if (((&DAT_0097d6f5)[iVar1] != '\0') && ((&DAT_0097d854)[iVar1] == param_1)) {
      iVar1 = iVar1 + 5;
      goto LAB_0045972e;
    }
    if (((&DAT_0097d6f6)[iVar1] != '\0') && ((&DAT_0097d858)[iVar1] == param_1)) {
      iVar1 = iVar1 + 6;
      goto LAB_0045972e;
    }
    if (((&DAT_0097d6f7)[iVar1] != '\0') && ((&DAT_0097d85c)[iVar1] == param_1)) {
      iVar1 = iVar1 + 7;
      goto LAB_0045972e;
    }
    iVar1 = iVar1 + 8;
    if (0xf < iVar1) {
      return;
    }
  } while( true );
}

