/*
 * Decompiled function
 * Entry address: 0x439f60
 * Signature: undefined FUN_00439f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015703e0 @ 0x40bda0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005a8080 @ 0x5a8080 | (global)
 * CALLEE: FUN_005a82c0 @ 0x5a82c0 | (global)
 * CALLEE: thunk_FUN_00439236 @ 0x439230 | (global)
 * CALLEE: FUN_00439720 @ 0x439720 | (global)
 * CALLEE: FUN_0040afa0 @ 0x40afa0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00439f60(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  DAT_0096917b = DAT_0096917b == '\0';
  if ((bool)DAT_0096917b) {
    uStack_20 = 0xc4;
    uStack_1c = 0xc5;
    uStack_18 = 0xc6;
    uStack_14 = 0x9d;
    uStack_10 = 0x9e;
    uStack_c = 0x9f;
    uStack_8 = 0xa0;
    uStack_4 = 0xa1;
    thunk_FUN_015703e0(&uStack_20);
    FUN_0056e210(0xffffffff);
    FUN_005a8080("timberfawn","bask1",3);
    FUN_0056e210(0xffffffff);
    FUN_005a8080("captruck","captruck",0x10);
    FUN_0056e210(0xffffffff);
    FUN_005a8080("countrytr","countrytr",0x11);
    iVar1 = FUN_0056e210(0xffffffff);
    if (*(int *)(iVar1 + 0x530) != 0x32) {
      uVar2 = FUN_0056e210(0xffffffff,0);
      FUN_005a82c0(uVar2);
    }
    if (DAT_00969159 != '\0') {
      thunk_FUN_00439236();
    }
    if (DAT_0096915e != '\0') {
      DAT_0096915e = '\0';
    }
    if (DAT_0096915f != '\0') {
      DAT_0096915f = '\0';
    }
    if (DAT_00969176 != '\0') {
      FUN_00439720();
    }
    FUN_0040afa0();
    return;
  }
  return;
}

