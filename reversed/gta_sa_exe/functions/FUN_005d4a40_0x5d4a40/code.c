/*
 * Decompiled function
 * Entry address: 0x5d4a40
 * Signature: undefined FUN_005d4a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * CALLEE: FUN_00614670 @ 0x614670 | (global)
 * CALLEE: FUN_005a1ef0 @ 0x5a1ef0 | (global)
 * CALLEE: FUN_005a1d70 @ 0x5a1d70 | (global)
 * CALLEE: FUN_005d2220 @ 0x5d2220 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

undefined4 FUN_005d4a40(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [48];
  
  iStack_44 = 0;
  iVar3 = 0;
  FUN_005d1300(&iStack_44,4);
  if (0 < iStack_44) {
    do {
      FUN_005d1300(&iStack_40,4);
      FUN_005d1300(&uStack_3c,4);
      iVar1 = iStack_40 >> 8;
      if (-1 < *(char *)(DAT_00b7449c[1] + iVar1)) {
        iStack_38 = iVar1 * 0x19c + *DAT_00b7449c;
        if (iStack_38 != 0) {
          if (*(char *)(DAT_00b7449c[1] + iVar1) < '\0') {
            iVar1 = 0;
          }
          else {
            iVar1 = iVar1 * 0x19c + *DAT_00b7449c;
          }
          FUN_00614670(iVar1);
        }
      }
      iVar1 = FUN_005a1ef0(0x17c,iStack_40);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_005a1d70(uStack_3c,0);
      }
      FUN_005d1300(auStack_34,4);
      FUN_005d1300(auStack_30,0x30);
      FUN_005d2220(uVar2);
      FUN_00563220(uVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_44);
  }
  return 1;
}

