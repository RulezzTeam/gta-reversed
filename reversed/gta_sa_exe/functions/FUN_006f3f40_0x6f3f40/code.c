/*
 * Decompiled function
 * Entry address: 0x6f3f40
 * Signature: undefined FUN_006f3f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e160 @ 0x56e160 | (global)
 * CALLEE: FUN_006f3e90 @ 0x6f3e90 | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

void FUN_006f3f40(void)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = FUN_0056e160(0xffffffff);
  if (((iVar1 == 0) && (DAT_00b5f852 == '\0')) && (DAT_00a43088 != '\x01')) {
    DAT_00c279d1 = DAT_00c279d1 + 1;
    if (DAT_00c279d1 == 4) {
      DAT_00c279d1 = 0;
    }
    if (DAT_00c279d1 < 500) {
      puVar2 = &DAT_00c27ad0 + (uint)DAT_00c279d1 * 0x20;
      do {
        if (puVar2[0x1d] != '\0') {
          FUN_006f3e90();
        }
        puVar2 = puVar2 + 0x80;
      } while ((int)puVar2 < 0xc2b950);
    }
    if (DAT_00c279d0 != '\0') {
      DAT_00c279d0 = DAT_00c279d0 + -1;
    }
  }
  return;
}

