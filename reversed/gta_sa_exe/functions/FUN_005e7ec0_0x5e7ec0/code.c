/*
 * Decompiled function
 * Entry address: 0x5e7ec0
 * Signature: undefined FUN_005e7ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * CALLEE: FUN_00609c80 @ 0x609c80 | (global)
 * TYPE: int | int
 */

void FUN_005e7ec0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xfc);
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  if (*(int *)(in_ECX + 0x530) == 0x36) {
    *(int *)(in_ECX + 0x128) = iVar1;
    if (*(int *)(iVar1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar1 + 0x14));
    }
    iVar1 = *(int *)(iVar1 + 0x14);
    FUN_005429f0(*(float *)(iVar1 + 0x10) * -4.0,*(float *)(iVar1 + 0x14) * -4.0,
                 *(float *)(iVar1 + 0x18) * -4.0 + 4.0);
    *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xfffffffe;
  }
  else if (*(int *)(in_ECX + 0x530) != 0x37) {
    FUN_004d4610(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x4d4),3,0x447a0000);
    *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 1;
    if (*(int *)(in_ECX + 0x70c) != 0x37) {
      *(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a8 + in_ECX) = 0;
      *(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5ac + in_ECX) = 0;
      iVar1 = FUN_00743c60(*(undefined4 *)(in_ECX + 0x70c),1);
      FUN_005e61f0(*(undefined4 *)(iVar1 + 0x14));
      *(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5ac + in_ECX) =
           *(undefined4 *)(in_ECX + 0x784);
      *(undefined4 *)(in_ECX + 0x70c) = 0x37;
    }
    if ((*(int *)(in_ECX + 0x598) == 0) || (*(int *)(in_ECX + 0x598) == 1)) {
      FUN_00609c80();
      return;
    }
  }
  return;
}

