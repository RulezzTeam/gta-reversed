/*
 * Decompiled function
 * Entry address: 0x45a4a0
 * Signature: undefined FUN_0045a4a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00459a30 @ 0x459a30 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_0045a4a0(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (((&DAT_0097d6f0)[iVar2] != '\0') && ((&DAT_0097d840)[iVar2] == param_1)) {
LAB_0045a56b:
      if (iVar2 < 0x10) {
        *(uint *)((&DAT_0097d840)[iVar2] + 0x40) =
             *(uint *)((&DAT_0097d840)[iVar2] + 0x40) & 0xfffffffb;
        FUN_00459a30((&DAT_0097d840)[iVar2],(&DAT_0097d780)[iVar2] + -0x20 + (&DAT_0097d800)[iVar2],
                     0);
        (**(code **)(*(int *)(&DAT_0097d840)[iVar2] + 0x5c))(0);
        (&DAT_0097d840)[iVar2] = 0;
        (&DAT_0097d800)[iVar2] = 0;
        (&DAT_0097d780)[iVar2] = 0;
        (&DAT_0097d6f0)[iVar2] = 0;
        *(undefined1 *)(param_1 + 0x424) = 0xff;
        iVar2 = *(int *)(&DAT_0097d670 + iVar2 * 4);
        pcVar1 = &DAT_0097d88c + iVar2 * 0x10;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
          _free((void *)(&DAT_0097d884)[iVar2 * 4]);
        }
      }
      return;
    }
    if (((&DAT_0097d6f1)[iVar2] != '\0') && ((&DAT_0097d844)[iVar2] == param_1)) {
      iVar2 = iVar2 + 1;
      goto LAB_0045a56b;
    }
    if (((&DAT_0097d6f2)[iVar2] != '\0') && ((&DAT_0097d848)[iVar2] == param_1)) {
      iVar2 = iVar2 + 2;
      goto LAB_0045a56b;
    }
    if (((&DAT_0097d6f3)[iVar2] != '\0') && ((&DAT_0097d84c)[iVar2] == param_1)) {
      iVar2 = iVar2 + 3;
      goto LAB_0045a56b;
    }
    if (((&DAT_0097d6f4)[iVar2] != '\0') && ((&DAT_0097d850)[iVar2] == param_1)) {
      iVar2 = iVar2 + 4;
      goto LAB_0045a56b;
    }
    if (((&DAT_0097d6f5)[iVar2] != '\0') && ((&DAT_0097d854)[iVar2] == param_1)) {
      iVar2 = iVar2 + 5;
      goto LAB_0045a56b;
    }
    if (((&DAT_0097d6f6)[iVar2] != '\0') && ((&DAT_0097d858)[iVar2] == param_1)) {
      iVar2 = iVar2 + 6;
      goto LAB_0045a56b;
    }
    if (((&DAT_0097d6f7)[iVar2] != '\0') && ((&DAT_0097d85c)[iVar2] == param_1)) {
      iVar2 = iVar2 + 7;
      goto LAB_0045a56b;
    }
    iVar2 = iVar2 + 8;
    if (0xf < iVar2) {
      return;
    }
  } while( true );
}

