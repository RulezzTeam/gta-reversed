/*
 * Decompiled function
 * Entry address: 0x48e440
 * Signature: undefined FUN_0048e440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_0048e440(void)

{
  uint uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x18) == '\0') {
    *(uint *)(in_ECX + 0x10) = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0xc);
    *(undefined1 *)(in_ECX + 0x18) = 1;
  }
  uVar1 = FUN_005effe0(*(undefined2 *)(in_ECX + 8),0,0x3f800000,0,0,0);
  if (*(char *)(in_ECX + 0x18) != '\0') {
    if (*(char *)(in_ECX + 0x19) != '\0') {
      *(uint *)(in_ECX + 0x10) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x19) = 0;
    }
    return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x10) >> 8),
                    '\x01' - (DAT_00b7cb84 <
                             (uint)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x10))));
  }
  return uVar1 & 0xffffff00;
}

