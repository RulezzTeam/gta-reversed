/*
 * Decompiled function
 * Entry address: 0x5fb190
 * Signature: undefined FUN_005fb190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f80d0 @ 0x5f80d0 | (global)
 * TYPE: char | char
 * TYPE: int * | int
 */

void FUN_005fb190(char param_1)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    in_ECX = in_ECX + 1;
    if (((*in_ECX != 0) && (iVar1 != 7)) &&
       ((param_1 == '\0' || (*(char *)(*in_ECX + 0x484) != '\x02')))) {
      FUN_005f80d0(iVar1);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  return;
}

