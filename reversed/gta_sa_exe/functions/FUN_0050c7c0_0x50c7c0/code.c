/*
 * Decompiled function
 * Entry address: 0x50c7c0
 * Signature: undefined FUN_0050c7c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00408005 @ 0x408005 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 * TYPE: byte | byte
 */

void FUN_0050c7c0(int param_1,short param_2,undefined2 param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int in_ECX;
  
  if (param_4 != 2) {
    *(int *)(in_ECX + 0xb0) = param_4;
    if (param_1 == 0) {
      iVar3 = FUN_0056e0d0(0xffffffff,0);
      if (iVar3 == 0) {
        param_1 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
      }
      else {
        param_1 = FUN_0056e0d0(0xffffffff,0);
      }
    }
    else if (param_2 == 0) {
      bVar2 = *(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7;
      if (bVar2 == 3) {
        param_2 = 4;
      }
      else if (bVar2 == 2) {
        param_2 = 0x12;
      }
    }
    piVar1 = (int *)(in_ECX + 0x958);
    *(undefined1 *)(in_ECX + 0x2c) = 0;
    if (*(int *)(in_ECX + 0x958) != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = param_1;
    FUN_00571b70(piVar1);
    *(short *)(in_ECX + 0xc38) = param_2;
    *(undefined2 *)(in_ECX + 0xc3c) = param_3;
    *(undefined1 *)(in_ECX + 0x2b) = 0;
    *(undefined1 *)(in_ECX + 0x32) = 1;
    FUN_0056e210(0xffffffff);
    return;
  }
  FUN_00408005();
  return;
}

