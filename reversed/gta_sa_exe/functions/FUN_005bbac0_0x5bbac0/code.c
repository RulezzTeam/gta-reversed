/*
 * Decompiled function
 * Entry address: 0x5bbac0
 * Signature: undefined FUN_005bbac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined2 | undefined2
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 */

void FUN_005bbac0(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  FILE *_File;
  char *_Src;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  uint uStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  FUN_005387d0(&DAT_0086a784);
  _File = (FILE *)thunk_FUN_008232d8("TIMECYC.DAT",&DAT_00859c6c);
  FUN_005387d0(&DAT_00858b54);
  iStack_dc = 0;
  iStack_e0 = 0;
  iStack_d8 = 0x17;
  do {
    iVar3 = 8;
    iVar4 = iStack_dc;
    iVar5 = iStack_e0;
    do {
      _Src = (char *)FUN_00536f80(_File);
      while ((_Src != (char *)0x0 && ((*_Src == '/' || (*_Src == '\0'))))) {
        _Src = (char *)FUN_00536f80(_File);
      }
      _sscanf(_Src,
              "%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %f %f %f %d %d %d %f %f %f %d %d %d %d %d %d %f %f %f %f  %f %f %f %f  %f %f %f %f %f %d %d %f"
              ,auStack_70,auStack_68,auStack_c8,auStack_14,auStack_c0,auStack_60,auStack_4,auStack_8
              ,auStack_c,auStack_b8,auStack_30,auStack_b0,auStack_58,auStack_a8,auStack_18,
              auStack_a0,auStack_50,auStack_98,auStack_28,auStack_90,auStack_48,auStack_88,
              auStack_10,auStack_80,auStack_40,auStack_78,auStack_20,auStack_d4,auStack_38,
              auStack_d0,auStack_cc,auStack_c4,auStack_bc,auStack_b4,auStack_ac,auStack_a4,
              auStack_9c,auStack_94,auStack_8c,auStack_84,auStack_4c,auStack_7c,auStack_74,
              auStack_6c,auStack_44,auStack_64,auStack_5c,auStack_54,auStack_3c,auStack_34,
              auStack_2c,auStack_24);
      (&DAT_00b7c3c8)[iVar4] = auStack_70[0];
      (&DAT_00b7c310)[iVar4] = auStack_68[0];
      (&DAT_00b7c258)[iVar4] = auStack_c8[0];
      (&DAT_00b7c1a0)[iVar4] = auStack_14[0];
      (&DAT_00b7c0e8)[iVar4] = auStack_c0[0];
      (&DAT_00b7c030)[iVar4] = auStack_60[0];
      (&DAT_00b7bf78)[iVar4] = auStack_b8[0];
      (&DAT_00b7bec0)[iVar4] = auStack_30[0];
      (&DAT_00b7be08)[iVar4] = auStack_b0[0];
      (&DAT_00b7bd50)[iVar4] = auStack_58[0];
      (&DAT_00b7bc98)[iVar4] = auStack_a8[0];
      (&DAT_00b7bbe0)[iVar4] = auStack_18[0];
      (&DAT_00b7bb28)[iVar4] = auStack_a0[0];
      (&DAT_00b7ba70)[iVar4] = auStack_50[0];
      (&DAT_00b7b9b8)[iVar4] = auStack_98[0];
      (&DAT_00b7b900)[iVar4] = auStack_28[0];
      (&DAT_00b7b848)[iVar4] = auStack_90[0];
      (&DAT_00b7b790)[iVar4] = auStack_48[0];
      uVar1 = FUN_00821b40();
      (&DAT_00b7b6d8)[iVar4] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00b7b620)[iVar4] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00b7b568)[iVar4] = uVar1;
      (&DAT_00b7b4b0)[iVar4] = auStack_40[0];
      (&DAT_00b7b3f8)[iVar4] = auStack_78[0];
      (&DAT_00b7b340)[iVar4] = auStack_20[0];
      uVar2 = FUN_00821b40();
      *(undefined2 *)(&DAT_00b7b1d0 + iVar5) = uVar2;
      uVar2 = FUN_00821b40();
      *(undefined2 *)(&DAT_00b7b060 + iVar5) = uVar2;
      uVar1 = FUN_00821b40();
      (&DAT_00b7afa8)[iVar4] = uVar1;
      (&DAT_00b7aef0)[iVar4] = auStack_cc[0];
      (&DAT_00b7ae38)[iVar4] = auStack_c4[0];
      (&DAT_00b7ad80)[iVar4] = auStack_bc[0];
      (&DAT_00b7acc8)[iVar4] = auStack_b4[0];
      (&DAT_00b7ac10)[iVar4] = auStack_ac[0];
      (&DAT_00b7ab58)[iVar4] = auStack_a4[0];
      uVar1 = FUN_00821b40();
      (&DAT_00b7aaa0)[iVar4] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00b7a9e8)[iVar4] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00b7a930)[iVar4] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00b7a878)[iVar4] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00b7a7c0)[iVar4] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00b7a708)[iVar4] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00b7a650)[iVar4] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00b7a4e0)[iVar4] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00b7a428)[iVar4] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00b7a370)[iVar4] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00b7a598)[iVar4] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00b7a2b8)[iVar4] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00b7a200)[iVar4] = uVar1;
      (&DAT_00b7a148)[iVar4] = auStack_34[0];
      (&DAT_00b7a090)[iVar4] = auStack_2c[0];
      uStack_1c = FUN_00821b40();
      uStack_1c = uStack_1c & 0xff;
      uVar1 = FUN_00821b40();
      (&DAT_00b79fd8)[iVar4] = uVar1;
      iVar5 = iVar5 + 0x2e;
      iVar4 = iVar4 + 0x17;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iStack_dc = iStack_dc + 1;
    iStack_e0 = iStack_e0 + 2;
    iStack_d8 = iStack_d8 + -1;
  } while (iStack_d8 != 0);
  _fclose(_File);
  fVar6 = (float10)fcos((float10)0.7853981852531433);
  fVar7 = (float10)fcos((float10)-2.356194496154785);
  DAT_00b7cb14 = (float)(fVar7 * fVar6);
  fVar7 = (float10)fsin((float10)-2.356194496154785);
  DAT_00b7cb18 = (float)(fVar7 * fVar6);
  fVar6 = (float10)fsin((float10)0.7853981852531433);
  DAT_00b7cb1c = (float)fVar6;
  FUN_0059c910();
  DAT_00b79e48 = 0;
  DAT_00b7c484 = 0;
  return;
}

