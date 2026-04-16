/*
 * Decompiled function
 * Entry address: 0x45ebb0
 * Signature: undefined thunk_FUN_0156dab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint thunk_FUN_0156dab0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_0097fb74;
  uVar1 = DAT_0097fb70;
  uVar3 = (uint)DAT_00a43088;
  if (DAT_00a43088 == 0) {
    if (0x18690 < DAT_0097fb70 + 4) {
      LOCK();
      UNLOCK();
      return DAT_0097fb70 + 4;
    }
    *(undefined1 *)(DAT_0097fb70 + DAT_0097fb74) = 0xd;
    param_1 = param_1 - *DAT_00b74494;
    *(short *)(uVar1 + iVar2 + 2) =
         ((short)(param_1 / 0xa18) + (short)(param_1 >> 0x1f)) -
         (short)((longlong)param_1 * 0x6572ec3 >> 0x3f);
    uVar3 = DAT_0097fb70 + 4;
    DAT_0097fb70 = uVar3;
    *(undefined1 *)(uVar3 + DAT_0097fb74) = 0;
  }
  return uVar3;
}

