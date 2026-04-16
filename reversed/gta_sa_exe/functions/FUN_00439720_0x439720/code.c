/*
 * Decompiled function
 * Entry address: 0x439720
 * Signature: undefined FUN_00439720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015703e0 @ 0x40bda0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005a8080 @ 0x5a8080 | (global)
 * CALLEE: FUN_005a82c0 @ 0x5a82c0 | (global)
 * CALLEE: FUN_00439a10 @ 0x439a10 | (global)
 * CALLEE: FUN_0040afa0 @ 0x40afa0 | (global)
 * CALLEE: thunk_FUN_00402157 @ 0x72a4f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00439720(void)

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
  
  DAT_00969176 = DAT_00969176 == '\0';
  if ((bool)DAT_00969176) {
    uStack_14 = 0xfffffffe;
    uStack_10 = 0xfffffffe;
    uStack_c = 0xfffffffe;
    uStack_8 = 0xfffffffe;
    uStack_4 = 0xfffffffe;
    uStack_20 = 0xa7;
    uStack_1c = 0xcd;
    uStack_18 = 0x108;
    thunk_FUN_015703e0(&uStack_20);
    FUN_0056e210(0xffffffff);
    FUN_005a8080(&DAT_008590cc,&DAT_008590cc,0);
    FUN_0056e210(0xffffffff);
    FUN_005a8080("legsheart",&DAT_00859124,2);
    FUN_0056e210(0xffffffff);
    FUN_005a8080("timberhike","bask1",3);
    FUN_0056e210(0xffffffff);
    FUN_005a8080("groucho","grouchos",0xf);
    FUN_0056e210(0xffffffff);
    FUN_005a8080("hairpink",&DAT_008590e8,1);
    iVar1 = FUN_0056e210(0xffffffff);
    if (*(int *)(iVar1 + 0x530) != 0x32) {
      uVar2 = FUN_0056e210(0xffffffff,0);
      FUN_005a82c0(uVar2);
    }
    FUN_00439a10(0x46);
    FUN_0040afa0();
    thunk_FUN_00402157(0);
    DAT_00c402ba = 1;
    return;
  }
  DAT_00c402ba = 0;
  return;
}

