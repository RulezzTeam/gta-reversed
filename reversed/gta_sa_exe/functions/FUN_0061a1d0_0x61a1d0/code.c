/*
 * Decompiled function
 * Entry address: 0x61a1d0
 * Signature: undefined FUN_0061a1d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: FUN_006985e0 @ 0x6985e0 | (global)
 * CALLEE: FUN_00698610 @ 0x698610 | (global)
 * TYPE: char[4] | char[4
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_0061a1d0(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint *in_ECX;
  char cStack_5;
  char acStack_4 [4];
  
  uVar1 = param_1;
  iVar2 = 0;
  do {
    if (in_ECX[iVar2 * 2] == param_1) {
      in_ECX[iVar2 * 2] = 0;
      *(undefined1 *)(in_ECX + iVar2 * 2 + 1) = 0;
      break;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  iVar2 = FUN_00681720();
  if (iVar2 != 0) {
    acStack_4[1] = 0;
    param_1 = param_1 & 0xffffff00;
    FUN_006985e0(iVar2,acStack_4 + 1,&param_1);
    if ((char)param_1 == '\0') {
      acStack_4[2] = 0;
      cStack_5 = '\0';
      FUN_00698610(iVar2,acStack_4 + 2,&cStack_5);
      if (cStack_5 == '\0') {
        acStack_4[3] = 0;
        acStack_4[0] = '\0';
        FUN_006985e0(iVar2,acStack_4 + 3,acStack_4);
        if (acStack_4[0] == '\0') {
          return;
        }
        if (*in_ECX == 0) {
          return;
        }
        *(undefined1 *)(in_ECX + 1) = 7;
        *in_ECX = uVar1;
        return;
      }
    }
    if (*in_ECX != 0) {
      *(undefined1 *)(in_ECX + 1) = 3;
      *in_ECX = uVar1;
      return;
    }
  }
  return;
}

