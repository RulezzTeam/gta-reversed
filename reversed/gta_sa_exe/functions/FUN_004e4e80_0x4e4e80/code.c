/*
 * Decompiled function
 * Entry address: 0x4e4e80
 * Signature: undefined FUN_004e4e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef850 @ 0x4ef850 | (global)
 * TYPE: int | int
 */

void FUN_004e4e80(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x90) != '\0') && (*(char *)(in_ECX + 0x98) != '\0')) {
    if ((&DAT_00b61c38)[*(short *)(in_ECX + 0xa8) * 0xe] == 5) {
      if (*(int *)(in_ECX + 0xa0) != 0) {
        FUN_004ef850();
      }
      *(undefined4 *)(in_ECX + 0xa0) = 0;
    }
    iVar1 = (int)*(short *)(in_ECX + 0xa8);
    iVar2 = iVar1 * 0x1c;
    (&DAT_00b61c38)[iVar1 * 0xe] = 0;
    (&DAT_00b61c3c)[iVar1 * 7] = 0;
    (&DAT_00b61c40)[iVar1 * 7] = 0;
    (&DAT_00b61c44)[iVar1 * 0xe] = 0xffff;
    (&DAT_00b61c46)[iVar1 * 0xe] = 0xffff;
    (&DAT_00b61c48)[iVar1 * 7] = 0;
    (&DAT_00b61c4c)[iVar1 * 0xe] = 0xffff;
    (&DAT_00b61c4e)[iVar1 * 0xe] = 0xffff;
    (&DAT_00b61c51)[iVar2] = 0;
    (&DAT_00b61c52)[iVar2] = 0;
    (&DAT_00b61c50)[iVar2] = 0;
    *(undefined1 *)(in_ECX + 0x98) = 0;
    *(undefined2 *)(in_ECX + 0xa8) = 0xffff;
  }
  return;
}

