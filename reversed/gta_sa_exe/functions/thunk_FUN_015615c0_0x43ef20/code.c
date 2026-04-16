/*
 * Decompiled function
 * Entry address: 0x43ef20
 * Signature: undefined thunk_FUN_015615c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __strnicmp @ 0x835ac7 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: ushort | ushort
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

void thunk_FUN_015615c0(char *param_1,ushort param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *_Str1;
  int iVar4;
  
  iVar1 = DAT_0096a7d8[2];
  iVar4 = 0;
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      if (-1 < *(char *)(DAT_0096a7d8[1] + iVar4)) {
        _Str1 = (char *)(*DAT_0096a7d8 + iVar3);
        iVar2 = __strnicmp(_Str1,param_1,8);
        if (iVar2 == 0) {
          if (param_3 == '\0') {
            *(ushort *)(_Str1 + 0x30) = *(ushort *)(_Str1 + 0x30) & ~param_2;
          }
          else {
            *(ushort *)(_Str1 + 0x30) = *(ushort *)(_Str1 + 0x30) | param_2;
          }
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x3c;
    } while (iVar4 < iVar1);
  }
  return;
}

