/*
 * Decompiled function
 * Entry address: 0x45ec20
 * Signature: undefined thunk_FUN_01561870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

uint thunk_FUN_01561870(int param_1)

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
    *(undefined1 *)(DAT_0097fb70 + DAT_0097fb74) = 0xe;
    param_1 = param_1 - *DAT_00b74490;
    *(short *)(uVar1 + iVar2 + 2) =
         ((short)(param_1 / 0x7c4) + (short)(param_1 >> 0x1f)) -
         (short)((longlong)param_1 * 0x41ee7ca7 >> 0x3f);
    uVar3 = DAT_0097fb70 + 4;
    DAT_0097fb70 = uVar3;
    *(undefined1 *)(uVar3 + DAT_0097fb74) = 0;
  }
  return uVar3;
}

