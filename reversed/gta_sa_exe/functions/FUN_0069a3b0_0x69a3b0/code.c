/*
 * Decompiled function
 * Entry address: 0x69a3b0
 * Signature: undefined FUN_0069a3b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_0069a3b0(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  *in_ECX = 0;
  piVar4 = DAT_00b74490;
  iVar2 = DAT_00b74490[2];
  if (iVar2 != 0) {
    iVar3 = iVar2 * 0x7c4;
    do {
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + -0x7c4;
      if (((((*(byte *)(iVar2 + piVar4[1]) & 0x80) == 0) && (iVar1 = *piVar4 + iVar3, iVar1 != 0))
          && (*(int *)(iVar1 + 0x598) == param_1)) && (*in_ECX < 0x1e)) {
        in_ECX[*in_ECX + 1] = iVar1;
        *in_ECX = *in_ECX + 1;
      }
    } while (iVar2 != 0);
  }
  iVar2 = *in_ECX;
  if (iVar2 < 0x1e) {
    piVar4 = in_ECX + iVar2 + 1;
    for (iVar3 = 0x1e - iVar2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
  }
  return;
}

