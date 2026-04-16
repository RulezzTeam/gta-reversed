/*
 * Decompiled function
 * Entry address: 0x607068
 * Signature: undefined FUN_00607068(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006006b0 @ 0x6006b0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_00607068(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                 undefined1 param_6)

{
  int in_ECX;
  uint in_EDX;
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = in_EDX & 0xffff;
  if (uVar3 < 0x14) {
    while ((&DAT_00c0b01c)[uVar3] != '\0') {
      uVar3 = uVar3 + 1;
      if (0x13 < (int)uVar3) {
        return;
      }
    }
    iVar2 = uVar3 * 0x99c + 4 + in_ECX;
    (&DAT_00c0b01c)[uVar3] = 1;
    (&DAT_00c0afe0)[uVar3] = param_6;
    param_5 = param_5 - iVar2;
    iVar1 = 0x29;
    do {
      FUN_006006b0(param_5 + iVar2);
      iVar2 = iVar2 + 0x3c;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    *param_3 = *param_3 + 1;
  }
  return;
}

