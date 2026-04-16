/*
 * Decompiled function
 * Entry address: 0x6fdea0
 * Signature: undefined FUN_006fdea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 * CALLEE: FUN_006fdd70 @ 0x6fdd70 | (global)
 * CALLEE: FUN_007f37c0 @ 0x7f37c0 | (global)
 * CALLEE: FUN_007f38a0 @ 0x7f38a0 | (global)
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc3ef5c | DAT_00c3ef5c | read | type:— | value:../../data/globals/DAT_00c3ef5c/code.c | xrefs:../../data/globals/DAT_00c3ef5c/references.md
 */

int FUN_006fdea0(undefined4 param_1,byte param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_2 == 0xff) {
    if (DAT_00c81314 == 1) {
      param_2 = 2;
    }
    else if ((DAT_00c81314 < 3) || (4 < DAT_00c81314)) {
      param_2 = 0;
    }
    else {
      param_2 = 1;
    }
  }
  iVar2 = FUN_007fb230(0x40,0x10,0x20,0x604);
  if (iVar2 != 0) {
    if (*DAT_00c3ef5c != 0) {
      cVar1 = FUN_006fdd70(param_1,*DAT_00c3ef5c,*(undefined4 *)(&DAT_00c3ef6c + (uint)param_2 * 4),
                           iVar2);
      if (cVar1 == '\0') {
        FUN_007fb020();
      }
      else {
        iVar2 = FUN_007f37c0(iVar2);
        if (iVar2 != 0) {
          FUN_007f38a0(iVar2,param_1);
          *(undefined1 *)(iVar2 + 0x50) = 1;
          return iVar2;
        }
      }
      return 0;
    }
    FUN_007fb020(iVar2);
  }
  return 0;
}

