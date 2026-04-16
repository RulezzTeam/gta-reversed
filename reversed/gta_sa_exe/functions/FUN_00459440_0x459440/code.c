/*
 * Decompiled function
 * Entry address: 0x459440
 * Signature: undefined FUN_00459440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_00459440(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  if ((&DAT_0097d840)[param_1] != 0) {
    *(undefined1 *)((&DAT_0097d840)[param_1] + 0x424) = 0xff;
    *(uint *)((&DAT_0097d840)[param_1] + 0x40) =
         *(uint *)((&DAT_0097d840)[param_1] + 0x40) & 0xfffffffb;
  }
  iVar2 = *(int *)(&DAT_0097d670 + param_1 * 4);
  (&DAT_0097d840)[param_1] = 0;
  (&DAT_0097d800)[param_1] = 0;
  (&DAT_0097d780)[param_1] = 0;
  (&DAT_0097d6f0)[param_1] = 0;
  pcVar1 = &DAT_0097d88c + iVar2 * 0x10;
  *pcVar1 = *pcVar1 + -1;
  if (*pcVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
    _free((void *)(&DAT_0097d884)[iVar2 * 4]);
  }
  return;
}

