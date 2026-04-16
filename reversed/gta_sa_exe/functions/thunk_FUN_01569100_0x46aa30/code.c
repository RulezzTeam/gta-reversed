/*
 * Decompiled function
 * Entry address: 0x46aa30
 * Signature: undefined thunk_FUN_01569100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: char | char
 */

ushort thunk_FUN_01569100(char *param_1,char param_2)

{
  int iVar1;
  int in_ECX;
  ushort uVar2;
  
  uVar2 = 0;
  do {
    if (*(char *)(in_ECX + 2 + (uint)uVar2 * 0x14) == param_2) {
      iVar1 = __stricmp((char *)(in_ECX + (uint)uVar2 * 0x14 + 0xc),param_1);
      if (iVar1 == 0) {
        return uVar2;
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x46);
  return 0xffff;
}

