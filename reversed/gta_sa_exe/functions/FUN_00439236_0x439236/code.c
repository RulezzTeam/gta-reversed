/*
 * Decompiled function
 * Entry address: 0x439236
 * Signature: undefined FUN_00439236(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015703e0 @ 0x40bda0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005a8080 @ 0x5a8080 | (global)
 * CALLEE: FUN_005a82c0 @ 0x5a82c0 | (global)
 * CALLEE: thunk_FUN_00402157 @ 0x72a4f0 | (global)
 * CALLEE: FUN_00439a10 @ 0x439a10 | (global)
 * CALLEE: FUN_0040afa0 @ 0x40afa0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00439236(void)

{
  int iVar1;
  undefined4 uVar2;
  char in_DL;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  DAT_00969159 = in_DL == '\0';
  if ((bool)DAT_00969159) {
    uStack_c = 0xfffffffe;
    uStack_8 = 0xfffffffe;
    uStack_4 = 0xfffffffe;
    uStack_20 = 0x12;
    uStack_1c = 0x2d;
    uStack_18 = 0x8a;
    uStack_14 = 0x8b;
    uStack_10 = 0x8c;
    thunk_FUN_015703e0(&uStack_20);
    FUN_0056e210(0xffffffff);
    FUN_005a8080(&DAT_008590cc,0,0);
    FUN_0056e210(0xffffffff);
    FUN_005a8080("shortskhaki","shorts",2);
    FUN_0056e210(0xffffffff);
    FUN_005a8080("flipflop","flipflop",3);
    FUN_0056e210(0xffffffff);
    FUN_005a8080("glasses04dark","glasses04",0xf);
    iVar1 = FUN_0056e210(0xffffffff);
    if (*(int *)(iVar1 + 0x530) != 0x32) {
      uVar2 = FUN_0056e210(0xffffffff,0);
      FUN_005a82c0(uVar2);
    }
    thunk_FUN_00402157(0);
    FUN_00439a10(0x29);
    FUN_0040afa0();
    return;
  }
  return;
}

