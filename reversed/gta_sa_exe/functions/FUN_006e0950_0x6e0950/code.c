/*
 * Decompiled function
 * Entry address: 0x6e0950
 * Signature: undefined FUN_006e0950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d8470 @ 0x6d8470 | (global)
 * CALLEE: FUN_00403940 @ 0x403940 | (global)
 * CALLEE: FUN_0053fee0 @ 0x53fee0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_006e0950(char param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_006d8470();
  if (cVar1 != '\0') {
    FUN_00403940();
    return;
  }
  if ((param_1 != '\0') &&
     (((*(short *)(in_ECX + 0x45c) == 0 || (*(short *)(in_ECX + 0x45c) == -1)) ||
      ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0x28)))) {
    cVar1 = FUN_0053fee0();
    *(uint *)(in_ECX + 0x514) = (uint)(cVar1 != '\0');
  }
  return;
}

