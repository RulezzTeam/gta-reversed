/*
 * Decompiled function
 * Entry address: 0x5db940
 * Signature: undefined FUN_005db940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005db8a0 @ 0x5db8a0 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731cd0 @ 0x731cd0 | (global)
 * TYPE: int | int
 */

void FUN_005db940(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_00c0399c;
  while (iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
    FUN_005db8a0();
  }
  iVar3 = 0;
  do {
    iVar1 = *(int *)((int)&DAT_00c039f0 + iVar3);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 4);
      if (iVar2 != 0) {
        FUN_0074bf20(iVar1,0);
        FUN_007f05a0(iVar2);
      }
      FUN_00749dc0(*(undefined4 *)((int)&DAT_00c039f0 + iVar3));
      *(undefined4 *)((int)&DAT_00c039f0 + iVar3) = 0;
    }
    iVar1 = *(int *)((int)&DAT_00c03a00 + iVar3);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 4);
      if (iVar2 != 0) {
        FUN_0074bf20(iVar1,0);
        FUN_007f05a0(iVar2);
      }
      FUN_00749dc0(*(undefined4 *)((int)&DAT_00c03a00 + iVar3));
      *(undefined4 *)((int)&DAT_00c03a00 + iVar3) = 0;
    }
    iVar1 = *(int *)((int)&DAT_00c03a10 + iVar3);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 4);
      if (iVar2 != 0) {
        FUN_0074bf20(iVar1,0);
        FUN_007f05a0(iVar2);
      }
      FUN_00749dc0(*(undefined4 *)((int)&DAT_00c03a10 + iVar3));
      *(undefined4 *)((int)&DAT_00c03a10 + iVar3) = 0;
    }
    iVar1 = *(int *)((int)&DAT_00c03a20 + iVar3);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 4);
      if (iVar2 != 0) {
        FUN_0074bf20(iVar1,0);
        FUN_007f05a0(iVar2);
      }
      FUN_00749dc0(*(undefined4 *)((int)&DAT_00c03a20 + iVar3));
      *(undefined4 *)((int)&DAT_00c03a20 + iVar3) = 0;
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x10);
  iVar3 = 0;
  do {
    if (*(int *)((int)&DAT_00c039a0 + iVar3) != 0) {
      FUN_007f3820(*(int *)((int)&DAT_00c039a0 + iVar3));
      *(undefined4 *)((int)&DAT_00c039a0 + iVar3) = 0;
    }
    if (*(int *)((int)&DAT_00c039b0 + iVar3) != 0) {
      FUN_007f3820(*(int *)((int)&DAT_00c039b0 + iVar3));
      *(undefined4 *)((int)&DAT_00c039b0 + iVar3) = 0;
    }
    if (*(int *)((int)&DAT_00c039c0 + iVar3) != 0) {
      FUN_007f3820(*(int *)((int)&DAT_00c039c0 + iVar3));
      *(undefined4 *)((int)&DAT_00c039c0 + iVar3) = 0;
    }
    if (*(int *)((int)&DAT_00c039d0 + iVar3) != 0) {
      FUN_007f3820(*(int *)((int)&DAT_00c039d0 + iVar3));
      *(undefined4 *)((int)&DAT_00c039d0 + iVar3) = 0;
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x10);
  iVar3 = FUN_00731850("grass_pc");
  if (iVar3 != -1) {
    FUN_00731cd0(iVar3);
  }
  return;
}

