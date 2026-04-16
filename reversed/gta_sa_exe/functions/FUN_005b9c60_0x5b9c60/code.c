/*
 * Decompiled function
 * Entry address: 0x5b9c60
 * Signature: undefined FUN_005b9c60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00590310 @ 0x590310 | (global)
 * CALLEE: FUN_004d9930 @ 0x4d9930 | (global)
 * CALLEE: FUN_005b9390 @ 0x5b9390 | (global)
 * CALLEE: FUN_005b9690 @ 0x5b9690 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_005b9ab0 @ 0x5b9ab0 | (global)
 * CALLEE: FUN_00506e50 @ 0x506e50 | (global)
 * CALLEE: FUN_005b97f0 @ 0x5b97f0 | (global)
 * CALLEE: FUN_005b98a0 @ 0x5b98a0 | (global)
 * CALLEE: FUN_005b98c0 @ 0x5b98c0 | (global)
 * CALLEE: FUN_005b99f0 @ 0x5b99f0 | (global)
 * CALLEE: FUN_005b9a60 @ 0x5b9a60 | (global)
 * CALLEE: FUN_005b9a70 @ 0x5b9a70 | (global)
 * CALLEE: FUN_005b9a80 @ 0x5b9a80 | (global)
 * CALLEE: FUN_005b9a90 @ 0x5b9a90 | (global)
 * CALLEE: FUN_005b9c30 @ 0x5b9c30 | (global)
 * CALLEE: FUN_005b9b60 @ 0x5b9b60 | (global)
 * CALLEE: FUN_004e4e10 @ 0x4e4e10 | (global)
 * CALLEE: FUN_005b9bd0 @ 0x5b9bd0 | (global)
 * CALLEE: FUN_00590320 @ 0x590320 | (global)
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_005b9c60(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  FILE *_File;
  undefined1 *in_ECX;
  
  FUN_00590310();
  cVar1 = FUN_004d9930();
  if (cVar1 == '\0') {
    return 0;
  }
  if (DAT_00b5f944 == 0) {
    iVar3 = -1;
LAB_005b9cbe:
    sVar2 = (short)iVar3;
  }
  else {
    iVar3 = 0;
    do {
      if ((ushort)(&DAT_00b5f948)[iVar3] == 0) {
        (&DAT_00b5f948)[iVar3] = 1;
        DAT_00b5f944 = DAT_00b5f944 + -1;
        goto LAB_005b9cbe;
      }
      iVar3 = iVar3 + (uint)(ushort)(&DAT_00b5f948)[iVar3];
    } while (iVar3 < 0x40);
    sVar2 = -1;
  }
  *(int *)(in_ECX + 4) = (int)sVar2;
  cVar1 = FUN_005b9390((int)sVar2);
  if (cVar1 != '\0') {
    _DAT_008ae558 = *(undefined4 *)(in_ECX + 4);
    _DAT_008ae55c = 8;
    DAT_008ae554 = 0;
    DAT_008ae555 = 0;
    DAT_008ae570 = 0;
    _DAT_008ae560 = 0xffffffff;
    _DAT_008ae564 = 0xffffffff;
    _DAT_008ae568 = 0;
    _DAT_008ae56c = 0;
    _DAT_008ac160 = *(undefined4 *)(in_ECX + 4);
    _DAT_008ac164 = 8;
    _DAT_008ac174 = 0xc2c80000;
    _DAT_008ac178 = 0x3f800000;
    DAT_008ac184 = 3;
    _DAT_008ac17c = 0xffffffff;
    _DAT_008ac180 = 0xffffffff;
    cVar1 = FUN_005b9690();
    if (cVar1 != '\0') {
      DAT_00bd00f8 = operator_new(0xb159);
      _File = (FILE *)thunk_FUN_008232d8("AUDIO\\CONFIG\\EVENTVOL.DAT",&DAT_0085a53c);
      if (_File != (FILE *)0x0) {
        iVar3 = FUN_00538950(_File,DAT_00bd00f8,0xb159);
        if (iVar3 == 0xb159) {
          _fclose(_File);
          FUN_005b9ab0();
          FUN_00506e50(0);
          FUN_005b97f0();
          FUN_005b98a0();
          FUN_005b98c0();
          FUN_005b99f0();
          FUN_005b9a60();
          FUN_005b9a70();
          FUN_005b9a80();
          FUN_005b9a90();
          FUN_005b9c30();
          FUN_005b9b60();
          FUN_004e4e10();
          FUN_005b9bd0();
          in_ECX[2] = 0xff;
          *in_ECX = 0;
          in_ECX[1] = 0;
          FUN_00590320();
          return 1;
        }
        _fclose(_File);
      }
    }
  }
  return 0;
}

