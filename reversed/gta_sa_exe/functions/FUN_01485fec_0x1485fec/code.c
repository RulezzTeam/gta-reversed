/*
 * Decompiled function
 * Entry address: 0x1485fec
 * Signature: undefined FUN_01485fec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1001119c, 4) | (global)
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01485fec(void)

{
  char *pcVar1;
  undefined4 *in_ECX;
  
  if ((*(char *)*in_ECX == '\'') && (pcVar1 = (char *)(*_DAT_1001119c)(*in_ECX), *pcVar1 != '\'')) {
    return 1;
  }
  return 0;
}

