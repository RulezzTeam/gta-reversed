/*
 * Decompiled function
 * Entry address: 0x5485f8
 * Signature: undefined FUN_005485f8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_005483d0 @ 0x5483d0 | (global)
 * CALLEE: FUN_00542fe0 @ 0x542fe0 | (global)
 * CALLEE: FUN_00544c40 @ 0x544c40 | (global)
 * TYPE: int * | int
 * TYPE: byte | byte
 */

void FUN_005485f8(void)

{
  int *piVar1;
  byte in_AL;
  int unaff_ESI;
  
  *(uint *)(unaff_ESI + 0x1c) = *(uint *)(unaff_ESI + 0x1c) & 0xffffef97;
  if ((in_AL & 0xf8) != 0x10) {
    piVar1 = (int *)(unaff_ESI + 0xdc);
    *(uint *)(unaff_ESI + 0x40) = *(uint *)(unaff_ESI + 0x40) & 0xbffffdff;
    *(undefined1 *)(unaff_ESI + 0xb9) = 0;
    *(undefined2 *)(unaff_ESI + 0xf8) = 0;
    *(undefined4 *)(unaff_ESI + 0xd8) = 0;
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = 0;
    FUN_005483d0();
    if ((*(int *)(unaff_ESI + 0xfc) == 0) || ((*(byte *)(unaff_ESI + 0x40) & 0x40) != 0)) {
      FUN_00542fe0();
      FUN_00544c40();
      return;
    }
  }
  return;
}

