/*
 * Decompiled function
 * Entry address: 0x6ffa10
 * Signature: undefined FUN_006ffa10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_007cdf60 @ 0x7cdf60 | (global)
 * CALLEE: FUN_008042c0 @ 0x8042c0 | (global)
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * CALLEE: FUN_00804290 @ 0x804290 | (global)
 * CALLEE: FUN_007f37c0 @ 0x7f37c0 | (global)
 * CALLEE: FUN_007f38a0 @ 0x7f38a0 | (global)
 * CALLEE: FUN_007f3980 @ 0x7f3980 | (global)
 * CALLEE: FUN_00802740 @ 0x802740 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

int FUN_006ffa10(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  bool bVar6;
  char *pcVar7;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_007316a0();
  FUN_007319c0(DAT_00c3f03c);
  iVar1 = FUN_007f3ac0(param_1,0);
  FUN_007316b0();
  if (iVar1 == 0) {
    iVar4 = 5;
    bVar6 = true;
    pcVar7 = param_1;
    pcVar5 = "$$\"\"";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar6 = *pcVar7 == *pcVar5;
      pcVar7 = pcVar7 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if ((bVar6) || (*param_1 == '\0')) {
      pcVar7 = "models\\generic\\player.bmp";
    }
    else {
      pcVar7 = "skins\\%s.bmp";
    }
    FUN_00821bb5(s__00b71670,pcVar7,param_1);
    iVar4 = FUN_007cdf60(s__00b71670);
    if (iVar4 != 0) {
      FUN_008042c0(iVar4,4,&uStack_4,&uStack_8,&uStack_c,&uStack_10);
      uVar2 = FUN_007fb230(uStack_4,uStack_8,uStack_c,uStack_10);
      FUN_00804290(uVar2,iVar4);
      iVar1 = FUN_007f37c0(uVar2);
      FUN_007f38a0(iVar1,param_1);
      *(undefined1 *)(iVar1 + 0x50) = 2;
      if (*(char *)(DAT_00c3f03c + DAT_00c8800c[1]) < '\0') {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(*DAT_00c8800c + DAT_00c3f03c * 0xc);
      }
      FUN_007f3980(*puVar3,iVar1);
      FUN_00802740(iVar4);
      return iVar1;
    }
  }
  return iVar1;
}

