/*
 * Decompiled function
 * Entry address: 0x622cc0
 * Signature: undefined FUN_00622cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401eba @ 0x401eba | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00622cc0(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (-1 < *(int *)(in_ECX + 0xc)) {
    uVar2 = FUN_00401eba();
    return uVar2;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    cVar1 = FUN_005e0170();
    if (cVar1 != '\0') {
      return *(undefined4 *)(in_ECX + 0x10);
    }
  }
  return 0;
}

