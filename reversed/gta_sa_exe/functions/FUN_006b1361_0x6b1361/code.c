/*
 * Decompiled function
 * Entry address: 0x6b1361
 * Signature: undefined FUN_006b1361(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c2180 @ 0x6c2180 | (global)
 * CALLEE: FUN_006c26a0 @ 0x6c26a0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_006f4920 @ 0x6f4920 | (global)
 * CALLEE: FUN_006d2700 @ 0x6d2700 | (global)
 * CALLEE: FUN_006a8580 @ 0x6a8580 | (global)
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006b1361(void)

{
  char cVar1;
  int iVar2;
  short *psVar3;
  int unaff_ESI;
  int iVar4;
  char in_stack_0000001c;
  
  cVar1 = FUN_006c2180();
  iVar2 = FUN_006c26a0();
  iVar4 = *(int *)(unaff_ESI + 0x648 + iVar2 * 4);
  if ((iVar4 != 0) &&
     ((*(uint *)(*(int *)((&DAT_00a9b0c8)[*(short *)(unaff_ESI + 0x22)] + 0x5c) + 0x310) &
      1 << ((byte)iVar2 & 0x1f)) != 0)) {
    if (cVar1 == '\x02') {
      if ((*(uint *)(*(int *)(unaff_ESI + 900) + 0xcc) & 0x10000000) == 0) {
        iVar4 = 0;
        psVar3 = (short *)(unaff_ESI + 0x6ac);
        while( true ) {
          if (*psVar3 == -1) {
            _rand();
            FUN_006f4920(iVar2,0);
            return;
          }
          if (*psVar3 == iVar2) break;
          iVar4 = iVar4 + 1;
          psVar3 = psVar3 + 0x10;
          if (3 < iVar4) {
            return;
          }
        }
      }
    }
    else {
      if (cVar1 == '\x01') {
        FUN_006d2700(iVar4);
        return;
      }
      if (cVar1 == '\x03') {
        if (in_stack_0000001c == '\0') {
          FUN_006a8580(iVar2);
        }
        FUN_006d2700(*(undefined4 *)(unaff_ESI + 0x648 + iVar2 * 4));
      }
    }
  }
  return;
}

