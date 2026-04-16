/*
 * Decompiled function
 * Entry address: 0x5e6370
 * Signature: undefined FUN_005e6370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00609ff0 @ 0x609ff0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * CALLEE: FUN_005e3990 @ 0x5e3990 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 */

void FUN_005e6370(int param_1)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x480) != 0) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x480) + 0x34);
    *puVar1 = *puVar1 | 0x800;
  }
  if (*(int *)(in_ECX + 0x70c) != 0x37) {
    return;
  }
  if (((*(int *)(in_ECX + 0x598) != 0) && (*(int *)(in_ECX + 0x598) != 1)) ||
     (iVar2 = FUN_00609ff0(), *(char *)(iVar2 + 0x153) == '\0')) goto LAB_005e6461;
  iVar2 = *(int *)(in_ECX + 0x610);
  if ((iVar2 == 0x1c) || (iVar2 == 0x20)) {
LAB_005e63d7:
    if (0 < *(int *)(in_ECX + 0x61c)) {
      iVar2 = 4;
      goto LAB_005e641d;
    }
LAB_005e63e8:
    if (param_1 != 1) goto LAB_005e6461;
  }
  else if (param_1 != 1) {
    if (iVar2 == 0x1d) goto LAB_005e63d7;
    goto LAB_005e63e8;
  }
  if (((*(int *)(in_ECX + 0x5f4) == 0x1a) && (0 < *(int *)(in_ECX + 0x600))) ||
     ((param_1 == 1 && ((*(int *)(in_ECX + 0x5d8) == 0x16 && (0 < *(int *)(in_ECX + 0x5e4))))))) {
    iVar2 = 2;
LAB_005e641d:
    if (*(int *)(in_ECX + 0x70c) == 0x37) {
      *(undefined4 *)(in_ECX + 0x70c) =
           *(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX);
    }
    iVar2 = FUN_00743c60(*(undefined4 *)(iVar2 * 0x1c + 0x5a0 + in_ECX),1);
    FUN_005e61f0(*(undefined4 *)(iVar2 + 0x14));
    return;
  }
LAB_005e6461:
  iVar2 = FUN_00743c60(*(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX),1);
  FUN_005e3990(*(undefined4 *)(iVar2 + 0xc));
  return;
}

