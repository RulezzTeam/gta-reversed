/*
 * Decompiled function
 * Entry address: 0x6702b0
 * Signature: undefined FUN_006702b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0066b1b0 @ 0x66b1b0 | (global)
 * CALLEE: FUN_0066b290 @ 0x66b290 | (global)
 * CALLEE: FUN_0066b300 @ 0x66b300 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_006702b0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x34) == '\0') {
    *(uint *)(in_ECX + 0x2c) = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 0x30) = 0x32;
    *(undefined1 *)(in_ECX + 0x34) = 1;
  }
  iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if ((iVar2 != 0x44f) && (*(char *)(in_ECX + 0x34) != '\0')) {
    if (*(char *)(in_ECX + 0x35) != '\0') {
      *(uint *)(in_ECX + 0x2c) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x35) = 0;
    }
    uVar1 = DAT_00b7cb84;
    if ((uint)(*(int *)(in_ECX + 0x30) + *(int *)(in_ECX + 0x2c)) <= DAT_00b7cb84) {
      *(undefined4 *)(in_ECX + 0x30) = 0x32;
      *(uint *)(in_ECX + 0x2c) = uVar1;
      *(undefined1 *)(in_ECX + 0x34) = 1;
      if (*(uint *)(in_ECX + 0x3c) <= DAT_00b7cb84) {
        FUN_0066b1b0(param_1);
        FUN_0066b290(param_1);
      }
      if (*(uint *)(in_ECX + 0x38) <= DAT_00b7cb84) {
        FUN_0066b300(param_1);
      }
    }
  }
  return;
}

