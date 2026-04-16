/*
 * Decompiled function
 * Entry address: 0x607050
 * Signature: undefined FUN_00607050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00406a7c @ 0x406a7c | (global)
 * CALLEE: FUN_006006b0 @ 0x6006b0 | (global)
 * TYPE: int * | int
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 */

int FUN_00607050(int param_1,undefined1 param_2,char param_3)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int *piVar3;
  
  if (param_3 != '\0') {
    iVar1 = FUN_00406a7c();
    return iVar1;
  }
  iVar1 = 0;
  do {
    if ((&DAT_00c0b01c)[iVar1] == '\0') {
      piVar3 = in_ECX + iVar1 * 0x267 + 1;
      (&DAT_00c0b01c)[iVar1] = 1;
      (&DAT_00c0afe0)[iVar1] = param_2;
      param_1 = param_1 - (int)piVar3;
      iVar2 = 0x29;
      do {
        FUN_006006b0(param_1 + (int)piVar3);
        piVar3 = piVar3 + 0xf;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *in_ECX = *in_ECX + 1;
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xf);
  return -1;
}

