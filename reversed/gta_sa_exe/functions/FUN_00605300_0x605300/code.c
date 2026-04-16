/*
 * Decompiled function
 * Entry address: 0x605300
 * Signature: undefined FUN_00605300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005fff90 @ 0x5fff90 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 */

void FUN_00605300(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  *(undefined1 *)(in_ECX + 7) = 1;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0x29) = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  FUN_005fff90();
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  *(undefined1 *)(in_ECX + 0x2d) = 0;
  *(undefined1 *)((int)in_ECX + 0xb5) = 0;
  *(undefined1 *)(in_ECX + 0x2e) = 1;
  *(undefined1 *)((int)in_ECX + 0xb9) = 0;
  *(undefined1 *)((int)in_ECX + 0xba) = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  *(undefined1 *)(in_ECX + 0x31) = 0;
  *(undefined1 *)((int)in_ECX + 0xc5) = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  *(undefined1 *)(in_ECX + 0x34) = 0;
  *(undefined1 *)((int)in_ECX + 0xd1) = 0;
  iVar1 = DAT_00b7cb84;
  _rand();
  iVar2 = FUN_00821b40();
  *in_ECX = iVar1 - iVar2;
  return;
}

