/*
 * Decompiled function
 * Entry address: 0x447680
 * Signature: undefined thunk_FUN_0156dcf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short | short
 */

short thunk_FUN_0156dcf0(char *param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  if (DAT_0096c024 != 0) {
    uVar1 = 0;
    do {
      iVar2 = __stricmp(param_1,&DAT_0096c08c + uVar1 * 0xd8);
      if (iVar2 == 0) {
        return sVar3;
      }
      sVar3 = sVar3 + 1;
      uVar1 = (uint)sVar3;
    } while (uVar1 < DAT_0096c024);
  }
  return -1;
}

