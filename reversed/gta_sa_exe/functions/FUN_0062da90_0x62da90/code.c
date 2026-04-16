/*
 * Decompiled function
 * Entry address: 0x62da90
 * Signature: undefined FUN_0062da90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006287a0 @ 0x6287a0 | (global)
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0062da90(int param_1)

{
  char cVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xc) = 0;
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_006287a0(0x516,0);
    return;
  }
  if ((*(int *)(param_1 + 0x58c) != 0) && ((*(uint *)(param_1 + 0x46c) & 0x100) != 0)) {
    FUN_006287a0(0x2c0,param_1);
    return;
  }
  cVar1 = FUN_0073b1c0();
  if (cVar1 != '\0') {
    FUN_006287a0(0x3ec,0);
    return;
  }
  FUN_006287a0(0x3ed,0);
  return;
}

