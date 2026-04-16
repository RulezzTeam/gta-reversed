/*
 * Decompiled function
 * Entry address: 0x459850
 * Signature: undefined thunk_FUN_0156ba60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_0156ba60(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  do {
    iVar2 = iVar1;
    if (((&DAT_0097d6f0)[iVar2] != '\0') && ((&DAT_0097d840)[iVar2] == param_1)) {
LAB_0156bb5d:
      (&DAT_0097d6d0)[iVar2] = 0;
      return;
    }
    if (((&DAT_0097d6f1)[iVar2] != '\0') && ((&DAT_0097d844)[iVar2] == param_1)) {
      (&DAT_0097d6d1)[iVar2] = 0;
      return;
    }
    if (((&DAT_0097d6f2)[iVar2] != '\0') && ((&DAT_0097d848)[iVar2] == param_1)) {
      *(undefined1 *)(iVar2 + 0x97d6d2) = 0;
      return;
    }
    if (((&DAT_0097d6f3)[iVar2] != '\0') && ((&DAT_0097d84c)[iVar2] == param_1)) {
      *(undefined1 *)(iVar2 + 0x97d6d3) = 0;
      return;
    }
    if (((&DAT_0097d6f4)[iVar2] != '\0') && ((&DAT_0097d850)[iVar2] == param_1)) {
      (&DAT_0097d6d4)[iVar2] = 0;
      return;
    }
    if (((&DAT_0097d6f5)[iVar2] != '\0') && ((&DAT_0097d854)[iVar2] == param_1)) {
      (&DAT_0097d6d5)[iVar2] = 0;
      return;
    }
    if (((&DAT_0097d6f6)[iVar2] != '\0') && ((&DAT_0097d858)[iVar2] == param_1)) {
      (&DAT_0097d6d6)[iVar2] = 0;
      return;
    }
    if (((&DAT_0097d6f7)[iVar2] != '\0') && ((&DAT_0097d85c)[iVar2] == param_1)) {
      iVar2 = iVar2 + 7;
      goto LAB_0156bb5d;
    }
    iVar1 = iVar2 + 8;
    if (0xf < iVar2 + 8) {
      (&DAT_0097d6d8)[iVar2] = 0;
      return;
    }
  } while( true );
}

