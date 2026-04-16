/*
 * Decompiled function
 * Entry address: 0x443950
 * Signature: undefined FUN_00443950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00443950(int param_1)

{
  char cVar1;
  int iVar2;
  
  if ((DAT_0096ab93 == '\0') && (cVar1 = thunk_FUN_0156aa10(), cVar1 != '\0')) {
    return;
  }
  if ((param_1 == 7) || (param_1 == 9)) {
    if (DAT_0096ab94 != 0) {
      iVar2 = 0;
      if (DAT_0096ab94 < 1) {
        return;
      }
      while (*(char *)((uint)(ushort)(&DAT_00ba37b4)[(&DAT_0096ab68)[iVar2] * 0x10] * 0x11 +
                       0xba1de9 + param_1) == '\0') {
        iVar2 = iVar2 + 1;
        if (DAT_0096ab94 <= iVar2) {
          return;
        }
      }
    }
    _DAT_0096ab5c = _DAT_0096ab5c + 1.0;
  }
  return;
}

