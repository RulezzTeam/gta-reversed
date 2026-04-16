/*
 * Decompiled function
 * Entry address: 0x5e8be0
 * Signature: undefined FUN_005e8be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e89b0 @ 0x5e89b0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * TYPE: int | int
 */

void FUN_005e8be0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX) == 0) &&
     (*(int *)(in_ECX + 0x710) == 0x37)) {
    if (DAT_0096917d != '\0') {
      FUN_005e89b0(0x1e,200);
      iVar1 = FUN_00743c60(0x1e,1);
      FUN_005e61f0(*(undefined4 *)(iVar1 + 0x14));
      return;
    }
    if (DAT_0096917e != '\0') {
      FUN_005e89b0(0x23,200);
      iVar1 = FUN_00743c60(0x23,1);
      FUN_005e61f0(*(undefined4 *)(iVar1 + 0x14));
      return;
    }
    FUN_005e89b0(0x16,200);
    iVar1 = FUN_00743c60(0x16,1);
    FUN_005e61f0(*(undefined4 *)(iVar1 + 0x14));
  }
  return;
}

