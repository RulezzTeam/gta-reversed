/*
 * Decompiled function
 * Entry address: 0x50b930
 * Signature: undefined FUN_0050b930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int * | int
 */

void FUN_0050b930(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x2b) = 1;
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  *(undefined2 *)(in_ECX + 0xc3c) = 1;
  *(undefined1 *)(in_ECX + 0x31) = 0;
  *(undefined4 *)(in_ECX + 0xc34) = 0x1e;
  *(undefined4 *)(in_ECX + 0x140) = 0;
  *(undefined1 *)(in_ECX + 0x33) = 0;
  *(undefined1 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  iVar2 = FUN_0056e0d0(0xffffffff,0);
  piVar1 = (int *)(in_ECX + 0x958);
  if (iVar2 == 0) {
    *(undefined2 *)(in_ECX + 0xc38) = 4;
    if (*(int *)(in_ECX + 0x958) != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
  }
  else {
    *(undefined2 *)(in_ECX + 0xc38) = 0x12;
    if (*(int *)(in_ECX + 0x958) != 0) {
      FUN_00571a00(piVar1);
    }
    iVar2 = FUN_0056e0d0(0xffffffff,0);
    *piVar1 = iVar2;
  }
  FUN_00571b70(piVar1);
  if (*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530) == 0x3b) {
    *(undefined2 *)(in_ECX + 0xc38) = 0x12;
  }
  if ((*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530) == 0x39) ||
     (*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530) == 0x35)) {
    *(undefined2 *)(in_ECX + 0xc38) = 0x12;
  }
  if (*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530) == 0x3d) {
    *(undefined2 *)(in_ECX + 0xc38) = 4;
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
    FUN_00571b70(piVar1);
  }
  if (*(int *)(in_ECX + 0x95c) != 0) {
    FUN_00571a00((undefined4 *)(in_ECX + 0x95c));
    *(undefined4 *)(in_ECX + 0x95c) = 0;
  }
  *(undefined1 *)(in_ECX + 0x41) = 0;
  *(undefined1 *)(in_ECX + 0x42) = 0;
  *(undefined1 *)(in_ECX + 0x38) = 0;
  *(undefined1 *)(in_ECX + 0x39) = 0;
  *(undefined4 *)(in_ECX + 0x164) = 0;
  *(undefined1 *)(in_ECX + 0x32) = 1;
  *(undefined1 *)(in_ECX + 0x1c) = 1;
  return;
}

