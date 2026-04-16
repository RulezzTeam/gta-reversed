/*
 * Decompiled function
 * Entry address: 0x145bf8c
 * Signature: undefined FUN_0145bf8c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145c68c @ 0x145c68c | (global)
 * CALLEE: FUN_0145c52c @ 0x145c52c | (global)
 * CALLEE: ? @ (const, 0xd80440d9, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_0145bf8c(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  cVar1 = FUN_0145c68c(param_1);
  if (cVar1 != '\0') {
    cVar1 = FUN_0145c52c(in_ECX + 0x10,0x10000);
    if (cVar1 != '\0') {
      *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 0x1c);
      *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 0x10);
      goto LAB_0145c02d;
    }
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 8) + 1;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0x22;
  uVar2 = (*(code *)0xd80440d9)();
  *(undefined4 *)(in_ECX + 0x14) = uVar2;
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 4);
LAB_0145c02d:
  return in_ECX + 0x10;
}

