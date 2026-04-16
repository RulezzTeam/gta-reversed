/*
 * Decompiled function
 * Entry address: 0x43e650
 * Signature: undefined thunk_FUN_01569780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * thunk_FUN_01569780(void)

{
  int iVar1;
  char *in_ECX;
  
  if ((*(char *)(DAT_0096a7c0 + 0x32) == '\0') || (*in_ECX == '\0')) {
    in_ECX = (char *)0x0;
  }
  else if (in_ECX[0x32] != '\0') {
    iVar1 = *(int *)(_DAT_0156054c ^ 0xec1befe9);
    if ((1 < iVar1) && (*(int *)(&DAT_0096a71c + iVar1 * 4) == DAT_0096a7c0)) {
      return *(char **)(&DAT_0096a718 + iVar1 * 4);
    }
  }
  return in_ECX;
}

