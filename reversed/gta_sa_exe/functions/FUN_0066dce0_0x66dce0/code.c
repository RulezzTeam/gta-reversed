/*
 * Decompiled function
 * Entry address: 0x66dce0
 * Signature: undefined FUN_0066dce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00616920 @ 0x616920 | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: FUN_00668570 @ 0x668570 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_0066dce0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x34) != '\0') {
    if (*(char *)(in_ECX + 0x35) != '\0') {
      *(uint *)(in_ECX + 0x2c) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x35) = 0;
    }
    if (((uint)(*(int *)(in_ECX + 0x30) + *(int *)(in_ECX + 0x2c)) <= DAT_00b7cb84) &&
       (iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar2 != 0xcb)) {
      cVar1 = FUN_00616920(in_ECX + 0x10);
      if (cVar1 != '\0') {
        FUN_004241c0(in_ECX + 0x10);
      }
    }
  }
  FUN_00668570(param_1);
  return;
}

