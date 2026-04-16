/*
 * Decompiled function
 * Entry address: 0x6823c0
 * Signature: undefined FUN_006823c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040142c @ 0x65e7f0 | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_006823c0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x6e) == '\0') {
    cVar1 = thunk_FUN_0040142c();
    if (cVar1 != '\0') {
      iVar2 = FUN_004d3990(in_ECX + 0x5e);
      if ((&DAT_00b5d4b0)[iVar2 * 0x20] != '\x01') {
        FUN_004087e0(iVar2 + 0x63e7,8);
        return;
      }
      FUN_004d3fb0(iVar2);
      *(undefined1 *)(in_ECX + 0x6e) = 1;
      return;
    }
  }
  else {
    cVar1 = thunk_FUN_0040142c();
    if (cVar1 == '\0') {
      uVar3 = FUN_004d3990(in_ECX + 0x5e);
      FUN_004d3fd0(uVar3);
      *(undefined1 *)(in_ECX + 0x6e) = 0;
    }
  }
  return;
}

