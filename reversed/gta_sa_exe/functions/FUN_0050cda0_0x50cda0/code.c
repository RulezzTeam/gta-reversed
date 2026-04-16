/*
 * Decompiled function
 * Entry address: 0x50cda0
 * Signature: undefined FUN_0050cda0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_0050cda0(int param_1)

{
  int in_ECX;
  
  DAT_008a5b14 = 1;
  DAT_008a5b15 = 1;
  DAT_008a5b17 = 1;
  if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) {
    *(int *)(in_ECX + 0xc4c + *(int *)(in_ECX + 0xc48) * 4) = *(int *)(param_1 + 0x58c);
    *(int *)(in_ECX + 0xc48) = *(int *)(in_ECX + 0xc48) + 1;
  }
  return;
}

