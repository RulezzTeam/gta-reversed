/*
 * Decompiled function
 * Entry address: 0x1459dfc
 * Signature: undefined FUN_01459dfc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: FUN_0145849c @ 0x145849c | (global)
 * CALLEE: ? @ (const, 0x3f4, 4) | (global)
 * CALLEE: ? @ (const, 0xf0b18904, 4) | (global)
 * CALLEE: ? @ (const, 0x8b000003, 4) | (global)
 * CALLEE: ? @ (const, 0x81890840, 4) | (global)
 * CALLEE: ? @ (const, 0x89000003, 4) | (global)
 * CALLEE: FUN_0146385c @ 0x146385c | (global)
 * CALLEE: ? @ (const, 0xc0841c24, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_01459dfc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_ECX;
  undefined4 uStack_3440;
  undefined1 auStack_343c [8196];
  undefined4 uStack_1438;
  undefined4 uStack_1434;
  undefined4 uStack_1430;
  undefined1 auStack_142c [4096];
  undefined1 auStack_42c [8];
  undefined1 auStack_424 [512];
  int iStack_224;
  int iStack_220;
  undefined1 auStack_21c [516];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_8 = 0;
  uVar1 = FUN_0145c14c(&DAT_0041dc70);
  FUN_0145849c(in_ECX,param_1,uVar1);
  iStack_c = 0;
  uVar1 = FUN_0145c14c(&DAT_0041dc80,0,0x20019,&iStack_8);
  iStack_c = (*(code *)0x3f4)(0x80000001,uVar1);
  uVar1 = 0;
  if (iStack_c != 0) {
    uVar1 = FUN_0145c14c(0x41dca0,0,0x20019,&iStack_8);
    uVar1 = (*(code *)0x3f4)(0x80000002,uVar1);
  }
  if (iStack_8 == 0) {
    uVar1 = 0;
  }
  else {
    iStack_220 = 0;
    iStack_c = uVar1;
    while( true ) {
      uStack_18 = 0x200;
      iVar2 = (*(code *)0xf0b18904)(iStack_8,iStack_220,auStack_21c,&uStack_18,0,0,0,0);
      if (iVar2 != 0) break;
      FUN_0145849c(in_ECX,param_1,0x41dcc0,auStack_21c);
      iVar2 = (*(code *)0x3f4)(iStack_8,auStack_21c,0,0x20019,&uStack_14);
      if (iVar2 == 0) {
        iStack_224 = 0;
        while( true ) {
          uStack_18 = 0x200;
          iVar2 = (*(code *)0xf0b18904)(uStack_14,iStack_224,auStack_424,&uStack_18,0,0,0,0);
          if (iVar2 != 0) break;
          FUN_0145849c(in_ECX,param_1,0x41dcc8,auStack_424);
          iVar2 = (*(code *)0x3f4)(uStack_14,auStack_424,0,0x20019,&uStack_10);
          if (iVar2 == 0) {
            uStack_3440 = 0x1000;
            uStack_1430 = 0;
            uVar1 = FUN_0145c14c(0x41dcd0,0,0,auStack_142c,&uStack_3440);
            iVar2 = (*(code *)0x8b000003)(uStack_10,uVar1);
            if (iVar2 == 0) {
              (*(code *)0x81890840)(uStack_10,0,0,0,0,0,0,0,0,0,0,auStack_42c);
              (*(code *)0x89000003)(auStack_42c,&uStack_1438);
              FUN_0146385c(auStack_142c,uStack_3440,auStack_343c);
              uVar1 = FUN_0145c14c(&PTR_DAT_0041dcdc,auStack_343c,uStack_1438,uStack_1434);
              FUN_0145849c(in_ECX,param_1,uVar1);
            }
            uStack_3440 = 0x1000;
            uVar1 = FUN_0145c14c(&DAT_0041dcfc,0,0,auStack_142c,&uStack_3440);
            iVar2 = (*(code *)0x8b000003)(uStack_10,uVar1);
            if (iVar2 == 0) {
              (*(code *)0x81890840)(uStack_10,0,0,0,0,0,0,0,0,0,0,auStack_42c);
              (*(code *)0x89000003)(auStack_42c,&uStack_1438);
              FUN_0146385c(auStack_142c,uStack_3440,auStack_343c);
              uVar1 = FUN_0145c14c(&DAT_0041dd0c,auStack_343c,uStack_1438,uStack_1434);
              FUN_0145849c(in_ECX,param_1,uVar1);
            }
            uStack_3440 = 0x1000;
            uVar1 = FUN_0145c14c(&DAT_0041dd2c,0,0,auStack_142c,&uStack_3440);
            iVar2 = (*(code *)0x8b000003)(uStack_10,uVar1);
            if (iVar2 == 0) {
              (*(code *)0x81890840)(uStack_10,0,0,0,0,0,0,0,0,0,0,auStack_42c);
              (*(code *)0x89000003)(auStack_42c,&uStack_1438);
              FUN_0146385c(auStack_142c,uStack_3440,auStack_343c);
              uVar1 = FUN_0145c14c(&DAT_0041dd3c,auStack_343c,uStack_1438,uStack_1434);
              FUN_0145849c(in_ECX,param_1,uVar1);
            }
            (*(code *)0xc0841c24)(uStack_10);
          }
          iStack_224 = iStack_224 + 1;
        }
        (*(code *)0xc0841c24)(uStack_14);
      }
      iStack_220 = iStack_220 + 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}

