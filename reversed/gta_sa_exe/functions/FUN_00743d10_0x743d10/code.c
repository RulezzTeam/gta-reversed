/*
 * Decompiled function
 * Entry address: 0x743d10
 * Signature: undefined FUN_00743d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

int FUN_00743d10(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = __stricmp(param_1,(&PTR_DAT_008d6150)[iVar2]);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x31);
  return 0;
}

