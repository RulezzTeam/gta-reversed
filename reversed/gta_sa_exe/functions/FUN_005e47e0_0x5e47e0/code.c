/*
 * Decompiled function
 * Entry address: 0x5e47e0
 * Signature: undefined FUN_005e47e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600b50 @ 0x600b50 | (global)
 * CALLEE: FUN_00600bf0 @ 0x600bf0 | (global)
 * CALLEE: FUN_00600be0 @ 0x600be0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_005e47e0(char param_1)

{
  int in_ECX;
  int iVar1;
  
  *(char *)(in_ECX + 0x484) = param_1;
  if ((*(int *)(in_ECX + 0x598) == 0) || (*(int *)(in_ECX + 0x598) == 1)) {
    iVar1 = -2;
  }
  else if (param_1 == '\x02') {
    iVar1 = -1;
  }
  else {
    iVar1 = (int)*(char *)(*(int *)(in_ECX + 0x59c) + 0x32);
  }
  FUN_00600b50(iVar1);
  if (*(char *)(in_ECX + 0x484) == '\x02') {
    FUN_00600bf0(0x41f00000);
    FUN_00600be0(0x41f00000);
    if ((*(int *)(in_ECX + 0x598) != 0) && (*(int *)(in_ECX + 0x598) != 1)) {
      iVar1 = *(int *)(in_ECX + 0x47c);
      *(undefined4 *)(iVar1 + 200) = 0;
      *(undefined4 *)(iVar1 + 0xc4) = 0;
    }
  }
  return;
}

