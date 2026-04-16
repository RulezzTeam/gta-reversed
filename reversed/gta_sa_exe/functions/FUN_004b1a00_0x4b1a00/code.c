/*
 * Decompiled function
 * Entry address: 0x4b1a00
 * Signature: undefined FUN_004b1a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_006d1bd0 @ 0x6d1bd0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

uint FUN_004b1a00(int param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = FUN_005e0170();
  if (((char)uVar2 != '\0') && (uVar2 = 0, *(int *)(in_ECX + 0x18) != 0)) {
    if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) {
      cVar1 = FUN_006d1bd0(param_1);
      if ((cVar1 != '\0') && (uVar2 = *(uint *)(param_1 + 0x58c), *(int *)(uVar2 + 0x460) != 0))
      goto LAB_004b1a49;
    }
    if ((*(int *)(in_ECX + 0x14) != 0) && (*(int *)(param_1 + 0x58c) == *(int *)(in_ECX + 0x14))) {
      return 1;
    }
    return 0;
  }
LAB_004b1a49:
  return uVar2 & 0xffffff00;
}

