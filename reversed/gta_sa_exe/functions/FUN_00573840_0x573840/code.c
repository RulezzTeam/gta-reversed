/*
 * Decompiled function
 * Entry address: 0x573840
 * Signature: undefined FUN_00573840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_00407271 @ 0x540950 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_00573840(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if ((DAT_00b733b6 == 0) || (DAT_00b73146 != 0)) {
    FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    cVar1 = thunk_FUN_00407271();
    if (cVar1 == '\0') {
      iVar2 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      if ((*(short *)(iVar2 + 0x10) == 0) || (*(short *)(iVar2 + 0x40) != 0)) {
        return 0;
      }
    }
  }
  return 1;
}

