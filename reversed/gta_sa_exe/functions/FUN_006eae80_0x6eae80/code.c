/*
 * Decompiled function
 * Entry address: 0x6eae80
 * Signature: undefined FUN_006eae80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006e7d40 @ 0x6e7d40 | (global)
 * CALLEE: FUN_006e7ef0 @ 0x6e7ef0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_006e7b30 @ 0x6e7b30 | (global)
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: FILE * | FILE
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc228ac | DAT_00c228ac | read | type:— | value:../../data/globals/DAT_00c228ac/code.c | xrefs:../../data/globals/DAT_00c228ac/references.md
 * GLOBAL: 0xc228b4 | DAT_00c228b4 | read | type:— | value:../../data/globals/DAT_00c228b4/code.c | xrefs:../../data/globals/DAT_00c228b4/references.md
 * GLOBAL: 0xc228bc | DAT_00c228bc | read | type:— | value:../../data/globals/DAT_00c228bc/code.c | xrefs:../../data/globals/DAT_00c228bc/references.md
 */

void FUN_006eae80(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  FILE *_File;
  char *_Src;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined1 auStack_fc [4];
  undefined4 uStack_f8;
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [4];
  undefined4 uStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar6 = &DAT_00c21b70;
  for (iVar5 = 0x48; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  DAT_00c22884 = 0;
  DAT_00c22888 = 0;
  DAT_00c2288c = 0;
  DAT_00c215f0 = 0;
  if (DAT_00c228a0 == 0) {
    uStack_20 = 0x41544144;
    uStack_1c = 0x7461775c;
    uStack_18 = 0x642e7265;
    uStack_14 = CONCAT13(uStack_14._3_1_,0x7461);
  }
  else if (DAT_00c228a0 == 1) {
    uStack_20 = 0x41544144;
    uStack_1c = 0x7461775c;
    uStack_18 = 0x2e317265;
    uStack_14 = 0x746164;
  }
  do {
    _File = (FILE *)thunk_FUN_008232d8(&uStack_20,&DAT_00859c6c);
  } while ((int)_File < 0);
  DAT_00c22884 = 0;
  DAT_00c22888 = 0;
  DAT_00c2288c = 0;
  _Src = (char *)FUN_00536f80(_File);
  while (_Src != (char *)0x0) {
    cVar1 = *_Src;
    if ((((cVar1 != ';') && (cVar1 != '\0')) && (cVar1 != '*')) && (cVar1 != 'p')) {
      uStack_e4 = 1;
      iVar5 = _sscanf(_Src,
                      "%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %d"
                      ,auStack_f4,auStack_fc,&uStack_d8,auStack_ec,auStack_b0,&uStack_b8,&uStack_d0,
                      auStack_104,auStack_cc,&uStack_b4,auStack_e0,auStack_c8,&uStack_e8,&uStack_c0,
                      auStack_d4,auStack_dc,&uStack_100,auStack_bc,auStack_f0,&uStack_c4,&uStack_f8,
                      auStack_94,auStack_9c,&uStack_a8,auStack_ac,auStack_a4,&uStack_98,&uStack_a0,
                      &uStack_e4);
      if ((iVar5 == 0x1d) ||
         (iVar5 = _sscanf(_Src,
                          "%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f"
                          ,auStack_f4,auStack_fc,&uStack_d8,auStack_ec,auStack_b0,&uStack_b8,
                          &uStack_d0,auStack_104,auStack_cc,&uStack_b4,auStack_e0,auStack_c8,
                          &uStack_e8,&uStack_c0,auStack_d4,auStack_dc,&uStack_100,auStack_bc,
                          auStack_f0,&uStack_c4,&uStack_f8,auStack_94,auStack_9c,&uStack_a8,
                          auStack_ac,auStack_a4,&uStack_98,&uStack_a0), iVar5 == 0x1c)) {
        uStack_50 = uStack_a8;
        uStack_4c = uStack_98;
        uStack_48 = uStack_a0;
        uVar2 = FUN_00821b40();
        uStack_44 = CONCAT31(uStack_44._1_3_,uVar2);
        uVar2 = FUN_00821b40();
        uStack_44._0_2_ = CONCAT11(uVar2,(undefined1)uStack_44);
        uStack_80 = uStack_100;
        uStack_7c = uStack_c4;
        uStack_78 = uStack_f8;
        uVar2 = FUN_00821b40();
        uStack_74 = CONCAT31(uStack_74._1_3_,uVar2);
        uVar2 = FUN_00821b40();
        uStack_74._0_2_ = CONCAT11(uVar2,(undefined1)uStack_74);
        uStack_60 = uStack_b4;
        uStack_5c = uStack_e8;
        uStack_58 = uStack_c0;
        uVar2 = FUN_00821b40();
        uStack_54 = CONCAT31(uStack_54._1_3_,uVar2);
        uVar2 = FUN_00821b40();
        uStack_54._0_2_ = CONCAT11(uVar2,(undefined1)uStack_54);
        uStack_40 = uStack_d8;
        uStack_3c = uStack_b8;
        uStack_38 = uStack_d0;
        uVar3 = FUN_00821b40();
        uStack_34._0_2_ = CONCAT11(uVar2,uVar3);
        uVar4 = FUN_00821b40(uStack_50,uStack_4c,uStack_48,uStack_44,uStack_e4);
        uVar4 = FUN_00821b40(uVar4);
        uVar4 = FUN_00821b40(uStack_80,uStack_7c,uStack_78,uStack_74,uVar4);
        uVar4 = FUN_00821b40(uVar4);
        uVar4 = FUN_00821b40(uStack_60,uStack_5c,uStack_58,uStack_54,uVar4);
        uVar4 = FUN_00821b40(uVar4);
        uVar4 = FUN_00821b40(uStack_40,uStack_3c,uStack_38,uStack_34,uVar4);
        uVar4 = FUN_00821b40(uVar4);
        FUN_006e7ef0(uVar4);
      }
      else {
        _sscanf(_Src,"%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %d",auStack_f4,
                auStack_fc,&uStack_d8,auStack_ec,auStack_b0,&uStack_b8,&uStack_d0,auStack_104,
                auStack_cc,&uStack_b4,auStack_e0,auStack_c8,&uStack_e8,&uStack_c0,auStack_d4,
                auStack_dc,&uStack_100,auStack_bc,auStack_f0,&uStack_c4,&uStack_f8,&uStack_e4);
        uStack_90 = uStack_100;
        uStack_8c = uStack_c4;
        uStack_88 = uStack_f8;
        uVar2 = FUN_00821b40();
        uStack_84 = CONCAT31(uStack_84._1_3_,uVar2);
        uVar2 = FUN_00821b40();
        uStack_84._0_2_ = CONCAT11(uVar2,(undefined1)uStack_84);
        uStack_70 = uStack_b4;
        uStack_6c = uStack_e8;
        uStack_68 = uStack_c0;
        uVar2 = FUN_00821b40();
        uStack_64 = CONCAT31(uStack_64._1_3_,uVar2);
        uVar2 = FUN_00821b40();
        uStack_64._0_2_ = CONCAT11(uVar2,(undefined1)uStack_64);
        uStack_30 = uStack_d8;
        uStack_2c = uStack_b8;
        uStack_28 = uStack_d0;
        uVar2 = FUN_00821b40();
        uStack_24 = CONCAT31(uStack_24._1_3_,uVar2);
        uVar2 = FUN_00821b40();
        uStack_24._0_2_ = CONCAT11(uVar2,(undefined1)uStack_24);
        uVar4 = FUN_00821b40(uStack_90,uStack_8c,uStack_88,uStack_84,uStack_e4);
        uVar4 = FUN_00821b40(uVar4);
        uVar4 = FUN_00821b40(uStack_70,uStack_6c,uStack_68,uStack_64,uVar4);
        uVar4 = FUN_00821b40(uVar4);
        uVar4 = FUN_00821b40(uStack_30,uStack_2c,uStack_28,uStack_24,uVar4);
        uVar4 = FUN_00821b40(uVar4);
        FUN_006e7d40(uVar4);
      }
    }
    _Src = (char *)FUN_00536f80(_File);
  }
  _fclose(_File);
  FUN_006e7b30();
  FUN_007316a0();
  uVar4 = FUN_00731850("particle");
  FUN_007319c0(uVar4);
  if (DAT_00c228ac == (undefined4 *)0x0) {
    DAT_00c228ac = (undefined4 *)FUN_007f3ac0("waterclear256",0);
  }
  DAT_00c228a8 = *DAT_00c228ac;
  if (DAT_00c228b4 == (undefined4 *)0x0) {
    DAT_00c228b4 = (undefined4 *)FUN_007f3ac0("seabd32",0);
  }
  DAT_00c228b0 = *DAT_00c228b4;
  if (DAT_00c228bc == (undefined4 *)0x0) {
    DAT_00c228bc = (undefined4 *)FUN_007f3ac0("waterwake",0);
  }
  DAT_00c228b8 = *DAT_00c228bc;
  FUN_007316b0();
  return;
}

