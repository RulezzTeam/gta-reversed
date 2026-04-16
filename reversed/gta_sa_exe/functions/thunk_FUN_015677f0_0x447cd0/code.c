/*
 * Decompiled function
 * Entry address: 0x447cd0
 * Signature: undefined thunk_FUN_015677f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: int | int
 */

void thunk_FUN_015677f0(short param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0xd8;
  (&DAT_0096c096)[iVar1] = (&DAT_0096c096)[iVar1] & 0xfd;
  if (((&DAT_0096c094)[iVar1] == '\v') && ((&DAT_0096c095)[iVar1] == '\0')) {
    (&DAT_0096c095)[iVar1] = 3;
  }
  return;
}

