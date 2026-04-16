/*
 * Decompiled function
 * Entry address: 0x5bc090
 * Signature: undefined FUN_005bc090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: byte | byte
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: undefined1 | undefined1
 * TYPE: byte[4] | byte[4
 */

void FUN_005bc090(void)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined1 uVar11;
  byte bVar12;
  FILE *_File;
  char *_Src;
  int iVar13;
  int iVar14;
  char cVar15;
  byte *pbVar16;
  int iVar17;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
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
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  byte abStack_8 [4];
  undefined1 auStack_4 [4];
  
  FUN_005387d0(&DAT_0086a784);
  _File = (FILE *)thunk_FUN_008232d8("POPCYCLE.DAT",&DAT_00859c6c);
  FUN_005387d0(&DAT_00858b54);
  iStack_74 = 0;
  iStack_6c = 0;
  do {
    iStack_78 = 2;
    iStack_64 = 0xc;
    iVar17 = iStack_6c;
    iStack_7c = iStack_74;
    iStack_70 = iStack_74;
    iStack_68 = iStack_6c;
    while( true ) {
      do {
        _Src = (char *)FUN_00536f80(_File);
        while ((_Src != (char *)0x0 && ((*_Src == '/' || (*_Src == '\0'))))) {
          _Src = (char *)FUN_00536f80(_File);
        }
        _sscanf(_Src,"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
                auStack_40,auStack_4,auStack_58,auStack_18,auStack_50,auStack_28,auStack_48,
                abStack_8,auStack_60,auStack_20,auStack_38,auStack_10,auStack_30,auStack_5c,
                auStack_54,auStack_4c,auStack_44,auStack_3c,auStack_34,auStack_2c,auStack_24,
                auStack_1c,auStack_14,auStack_c);
        (&DAT_00c0e798)[iStack_70] = auStack_40[0];
        (&DAT_00c0e5b8)[iStack_70] = auStack_4[0];
        (&DAT_00c0e3d8)[iStack_70] = auStack_58[0];
        (&DAT_00c0e1f8)[iStack_70] = auStack_18[0];
        (&DAT_00c0e018)[iStack_70] = auStack_50[0];
        pbVar16 = &DAT_00c0bc79 + iVar17;
        (&DAT_00c0de38)[iStack_70] = auStack_28[0];
        (&DAT_00c0bc78)[iVar17] = auStack_48[0];
        *pbVar16 = abStack_8[0];
        (&DAT_00c0bc7a)[iVar17] = auStack_60[0];
        (&DAT_00c0bc7b)[iVar17] = auStack_20[0];
        (&DAT_00c0bc7c)[iVar17] = auStack_38[0];
        (&DAT_00c0bc7d)[iVar17] = auStack_10[0];
        (&DAT_00c0bc7e)[iVar17] = auStack_30[0];
        (&DAT_00c0bc7f)[iVar17] = auStack_5c[0];
        (&DAT_00c0bc80)[iVar17] = auStack_54[0];
        (&DAT_00c0bc82)[iVar17] = auStack_44[0];
        (&DAT_00c0bc81)[iVar17] = auStack_4c[0];
        (&DAT_00c0bc83)[iVar17] = auStack_3c[0];
        (&DAT_00c0bc85)[iVar17] = auStack_2c[0];
        (&DAT_00c0bc84)[iVar17] = auStack_34[0];
        (&DAT_00c0bc86)[iVar17] = auStack_24[0];
        (&DAT_00c0bc88)[iVar17] = auStack_14[0];
        (&DAT_00c0bc87)[iVar17] = auStack_1c[0];
        (&DAT_00c0bc89)[iVar17] = auStack_c[0];
        iVar13 = 0;
        do {
          iVar13 = iVar13 + 9;
        } while (iVar13 < 0x12);
        iVar13 = 0;
        do {
          uVar11 = FUN_00821b40();
          (&DAT_00c0bc78)[iVar17 + iVar13] = uVar11;
          iVar13 = iVar13 + 1;
        } while (iVar13 < 0x12);
        cVar15 = '\0';
        bVar12 = 0;
        iVar13 = 0;
        iVar14 = 2;
        do {
          bVar2 = pbVar16[-1];
          if (bVar12 <= bVar2) {
            iVar13 = iVar14 + -2;
            bVar12 = bVar2;
          }
          bVar3 = *pbVar16;
          if (bVar12 <= bVar3) {
            iVar13 = iVar14 + -1;
            bVar12 = bVar3;
          }
          bVar4 = pbVar16[1];
          if (bVar12 <= bVar4) {
            iVar13 = iVar14;
            bVar12 = bVar4;
          }
          bVar5 = pbVar16[2];
          if (bVar12 <= bVar5) {
            iVar13 = iVar14 + 1;
            bVar12 = bVar5;
          }
          bVar6 = pbVar16[3];
          if (bVar12 <= bVar6) {
            iVar13 = iVar14 + 2;
            bVar12 = bVar6;
          }
          bVar7 = pbVar16[4];
          if (bVar12 <= bVar7) {
            iVar13 = iVar14 + 3;
            bVar12 = bVar7;
          }
          bVar8 = pbVar16[5];
          if (bVar12 <= bVar8) {
            iVar13 = iVar14 + 4;
            bVar12 = bVar8;
          }
          bVar9 = pbVar16[6];
          if (bVar12 <= bVar9) {
            iVar13 = iVar14 + 5;
            bVar12 = bVar9;
          }
          bVar10 = pbVar16[7];
          cVar15 = cVar15 + bVar2 + bVar3 + bVar4 + bVar5 + bVar6 + bVar7 + bVar8 + bVar9 + bVar10;
          if (bVar12 <= bVar10) {
            iVar13 = iVar14 + 6;
            bVar12 = bVar10;
          }
          iVar1 = iVar14 + 7;
          pbVar16 = pbVar16 + 9;
          iVar14 = iVar14 + 9;
        } while (iVar1 < 0x12);
        (&DAT_00c0bc78)[iVar13 + iVar17] = (&DAT_00c0bc78)[iVar13 + iVar17] + ('d' - cVar15);
        iStack_70 = iStack_70 + 0x28;
        iVar17 = iVar17 + 0x2d0;
        iStack_64 = iStack_64 + -1;
      } while (iStack_64 != 0);
      iVar17 = iStack_68 + 0x168;
      iStack_7c = iStack_7c + 0x14;
      iStack_78 = iStack_78 + -1;
      if (iStack_78 == 0) break;
      iStack_64 = 0xc;
      iStack_70 = iStack_7c;
      iStack_68 = iVar17;
    }
    iStack_6c = iStack_6c + 0x12;
    iStack_74 = iStack_74 + 1;
  } while (iStack_6c < 0x168);
  DAT_00c0bc74 = 0;
  DAT_00c0bc70 = 0;
  DAT_00c0bc68 = 0;
  DAT_00c0bc6c = 0xffffffff;
  _fclose(_File);
  return;
}

