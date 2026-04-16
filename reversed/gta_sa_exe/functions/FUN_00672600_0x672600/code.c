/*
 * Decompiled function
 * Entry address: 0x672600
 * Signature: undefined FUN_00672600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00670100 @ 0x670100 | (global)
 * CALLEE: FUN_0066fda0 @ 0x66fda0 | (global)
 * CALLEE: FUN_0066afd0 @ 0x66afd0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00672600(undefined4 param_1)

{
  uint uVar1;
  char cVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x30) == '\0') {
    *(uint *)(in_ECX + 0x28) = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 0x2c) = 0x32;
    *(undefined1 *)(in_ECX + 0x30) = 1;
  }
  if ((*(uint *)(in_ECX + 0x34) <= DAT_00b7cb84) && (*(char *)(in_ECX + 0x30) != '\0')) {
    if (*(char *)(in_ECX + 0x31) != '\0') {
      *(uint *)(in_ECX + 0x28) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x31) = 0;
    }
    uVar1 = DAT_00b7cb84;
    if ((uint)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x28)) <= DAT_00b7cb84) {
      *(undefined4 *)(in_ECX + 0x2c) = 0x32;
      *(uint *)(in_ECX + 0x28) = uVar1;
      *(undefined1 *)(in_ECX + 0x30) = 1;
      cVar2 = FUN_00670100(param_1);
      if (cVar2 == '\0') {
        cVar2 = FUN_0066fda0(param_1);
        if (cVar2 == '\0') {
          FUN_0066afd0(param_1);
        }
      }
    }
  }
  return;
}

