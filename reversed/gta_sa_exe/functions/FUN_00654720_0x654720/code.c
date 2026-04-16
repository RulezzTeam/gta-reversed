/*
 * Decompiled function
 * Entry address: 0x654720
 * Signature: undefined FUN_00654720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

undefined1 FUN_00654720(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if ((((*(byte *)(in_ECX + 0xd) & 1) == 0) || (*(int *)(in_ECX + 0x1c) == 0)) ||
     ((*(byte *)(*(int *)(in_ECX + 0x1c) + 0x429) & 4) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

