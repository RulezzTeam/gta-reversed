/*
 * Decompiled function
 * Entry address: 0x692530
 * Signature: undefined FUN_00692530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 */

void FUN_00692530(undefined2 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x24) != '\x04') {
    *(undefined4 *)(in_ECX + 8) = DAT_00b7cb84;
    *(undefined2 *)(in_ECX + 0xc) = param_1;
  }
  return;
}

