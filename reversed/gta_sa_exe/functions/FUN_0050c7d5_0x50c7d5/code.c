/*
 * Decompiled function
 * Entry address: 0x50c7d5
 * Signature: undefined FUN_0050c7d5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_0050c7d5(undefined4 param_1,int param_2,short param_3,undefined2 param_4)

{
  int *piVar1;
  char in_AL;
  byte bVar2;
  int iVar3;
  undefined4 in_ECX;
  int unaff_ESI;
  bool in_ZF;
  
  if (in_ZF) {
    in_AL = '\0';
  }
  if ((*(char *)(unaff_ESI + 0xcf0) != '\0') || (in_AL != '\0')) {
    *(undefined4 *)(unaff_ESI + 0xb0) = in_ECX;
    if (param_2 == 0) {
      iVar3 = FUN_0056e0d0(0xffffffff,0);
      if (iVar3 == 0) {
        param_2 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
      }
      else {
        param_2 = FUN_0056e0d0(0xffffffff,0);
      }
    }
    else if (param_3 == 0) {
      bVar2 = *(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7;
      if (bVar2 == 3) {
        param_3 = 4;
      }
      else if (bVar2 == 2) {
        param_3 = 0x12;
      }
    }
    piVar1 = (int *)(unaff_ESI + 0x958);
    *(undefined1 *)(unaff_ESI + 0x2c) = 0;
    if (*(int *)(unaff_ESI + 0x958) != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = param_2;
    FUN_00571b70(piVar1);
    *(short *)(unaff_ESI + 0xc38) = param_3;
    *(undefined2 *)(unaff_ESI + 0xc3c) = param_4;
    *(undefined1 *)(unaff_ESI + 0x2b) = 0;
    *(undefined1 *)(unaff_ESI + 0x32) = 1;
    FUN_0056e210(0xffffffff);
  }
  return;
}

