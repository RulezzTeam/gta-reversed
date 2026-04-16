/*
 * Decompiled function
 * Entry address: 0x1135e70
 * Signature: undefined FUN_01135e70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01166abe @ 0x1166abe | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: FUN_01166ab8 @ 0x1166ab8 | (global)
 * CALLEE: FUN_01135c30 @ 0x1135c30 | (global)
 * CALLEE: FUN_00d44440 @ 0xd44440 | (global)
 * CALLEE: FUN_00d446c0 @ 0xd446c0 | (global)
 * CALLEE: FUN_01166ab2 @ 0x1166ab2 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: uint * | uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_01135e70(char *param_1,void *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char *_Format;
  char acStack_1724 [1024];
  char acStack_1324 [512];
  void *pvStack_1124;
  undefined4 uStack_1120;
  uint *puStack_111c;
  int iStack_1118;
  char acStack_1114 [260];
  size_t sStack_1010;
  int iStack_100c;
  undefined4 uStack_1008;
  undefined1 auStack_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0x1135e7d;
  iStack_100c = 0;
  uStack_1008 = 0;
  iStack_100c = FUN_01166abe(param_1,&uStack_1008);
  if (0 < iStack_100c) {
    sVar1 = _strlen(param_1);
    _sprintf(acStack_1114,s_Len___d_01543408,sVar1);
    iVar2 = FUN_01166ab8(param_1,0,0x1000,auStack_1004);
    if (iVar2 == 0) {
      uStack_1120 = 0x1000;
      iVar2 = FUN_01135c30(param_1,&uStack_1120,auStack_1004);
      if (iVar2 == 0) {
        return 0;
      }
    }
    sStack_1010 = 4;
    FUN_00d44440(&DAT_01543414,&puStack_111c,&sStack_1010);
    uVar3 = FUN_00d446c0();
    iStack_1118 = FUN_01166ab2(auStack_1004,uVar3);
    if (iStack_1118 != 0) {
      FUN_00d44440(&DAT_01543434,*puStack_111c & 0xffff,*puStack_111c >> 0x10);
      _Format = (char *)FUN_00d446c0();
      _sprintf(acStack_1324,_Format);
      sStack_1010 = 0;
      FUN_00d44440(&DAT_01543454);
      uVar3 = FUN_00d446c0();
      _sprintf(acStack_1724,s__s__s_01543464,acStack_1324,uVar3);
      iVar2 = FUN_01166ab2(auStack_1004,acStack_1724,&pvStack_1124,&sStack_1010);
      if (iVar2 == 0) {
        FUN_0115b460(param_2,&DAT_0154346b);
      }
      else if (sStack_1010 == 0) {
        FUN_0115b460(param_2,&DAT_0154346a);
      }
      else {
        _memcpy(param_2,pvStack_1124,sStack_1010);
      }
      FUN_00d44440(&DAT_0154346c);
      uVar3 = FUN_00d446c0();
      _sprintf(acStack_1724,s__s__s_0154347c,acStack_1324,uVar3);
      iVar2 = FUN_01166ab2(auStack_1004,acStack_1724,&pvStack_1124,&sStack_1010);
      if (iVar2 == 0) {
        FUN_0115b460((int)param_2 + 0x100,&DAT_01543483);
      }
      else if (sStack_1010 == 0) {
        FUN_0115b460((int)param_2 + 0x100,&DAT_01543482);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x100),pvStack_1124,sStack_1010);
      }
      FUN_00d44440(&DAT_01543484);
      uVar3 = FUN_00d446c0();
      _sprintf(acStack_1724,s__s__s_01543498,acStack_1324,uVar3);
      iVar2 = FUN_01166ab2(auStack_1004,acStack_1724,&pvStack_1124,&sStack_1010);
      if (iVar2 == 0) {
        FUN_0115b460((int)param_2 + 0x200,&DAT_0154349f);
      }
      else if (sStack_1010 == 0) {
        FUN_0115b460((int)param_2 + 0x200,&DAT_0154349e);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x200),pvStack_1124,sStack_1010);
      }
      FUN_00d44440(&DAT_015434a0);
      uVar3 = FUN_00d446c0();
      _sprintf(acStack_1724,s__s__s_015434b0,acStack_1324,uVar3);
      iVar2 = FUN_01166ab2(auStack_1004,acStack_1724,&pvStack_1124,&sStack_1010);
      if (iVar2 == 0) {
        FUN_0115b460((int)param_2 + 0x300,&DAT_015434b7);
      }
      else if (sStack_1010 == 0) {
        FUN_0115b460((int)param_2 + 0x300,&DAT_015434b6);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x300),pvStack_1124,sStack_1010);
      }
      FUN_00d44440(&DAT_015434b8);
      uVar3 = FUN_00d446c0();
      _sprintf(acStack_1724,s__s__s_015434cc,acStack_1324,uVar3);
      iVar2 = FUN_01166ab2(auStack_1004,acStack_1724,&pvStack_1124,&sStack_1010);
      if (iVar2 == 0) {
        FUN_0115b460((int)param_2 + 0x400,&DAT_015434d3);
      }
      else if (sStack_1010 == 0) {
        FUN_0115b460((int)param_2 + 0x400,&DAT_015434d2);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x400),pvStack_1124,sStack_1010);
      }
      FUN_00d44440(&DAT_015434d4);
      uVar3 = FUN_00d446c0();
      _sprintf(acStack_1724,s__s__s_015434e8,acStack_1324,uVar3);
      iVar2 = FUN_01166ab2(auStack_1004,acStack_1724,&pvStack_1124,&sStack_1010);
      if (iVar2 == 0) {
        FUN_0115b460((int)param_2 + 0x500,&DAT_015434ef);
      }
      else if (sStack_1010 == 0) {
        FUN_0115b460((int)param_2 + 0x500,&DAT_015434ee);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x500),pvStack_1124,sStack_1010);
      }
      FUN_00d44440(&DAT_015434f0);
      uVar3 = FUN_00d446c0();
      _sprintf(acStack_1724,s__s__s_01543504,acStack_1324,uVar3);
      iVar2 = FUN_01166ab2(auStack_1004,acStack_1724,&pvStack_1124,&sStack_1010);
      if (iVar2 == 0) {
        FUN_0115b460((int)param_2 + 0x600,&DAT_0154350b);
      }
      else if (sStack_1010 == 0) {
        FUN_0115b460((int)param_2 + 0x600,&DAT_0154350a);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x600),pvStack_1124,sStack_1010);
      }
      FUN_00d44440(&DAT_0154350c);
      uVar3 = FUN_00d446c0();
      _sprintf(acStack_1724,s__s__s_01543524,acStack_1324,uVar3);
      iVar2 = FUN_01166ab2(auStack_1004,acStack_1724,&pvStack_1124,&sStack_1010);
      if (iVar2 == 0) {
        FUN_0115b460((int)param_2 + 0x700,&DAT_0154352b);
      }
      else if (sStack_1010 == 0) {
        FUN_0115b460((int)param_2 + 0x700,&DAT_0154352a);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x700),pvStack_1124,sStack_1010);
      }
      FUN_00d44440(&DAT_0154352c);
      uVar3 = FUN_00d446c0();
      _sprintf(acStack_1724,s__s__s_01543540,acStack_1324,uVar3);
      iVar2 = FUN_01166ab2(auStack_1004,acStack_1724,&pvStack_1124,&sStack_1010);
      if (iVar2 == 0) {
        FUN_0115b460((int)param_2 + 0x800,&DAT_01543547);
      }
      else if (sStack_1010 == 0) {
        FUN_0115b460((int)param_2 + 0x800,&DAT_01543546);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x800),pvStack_1124,sStack_1010);
      }
      FUN_00d44440(&DAT_01543548);
      uVar3 = FUN_00d446c0();
      _sprintf(acStack_1724,s__s__s_01543558,acStack_1324,uVar3);
      iVar2 = FUN_01166ab2(auStack_1004,acStack_1724,&pvStack_1124,&sStack_1010);
      if (iVar2 == 0) {
        FUN_0115b460((int)param_2 + 0x900,&DAT_0154355f);
      }
      else if (sStack_1010 == 0) {
        FUN_0115b460((int)param_2 + 0x900,&DAT_0154355e);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x900),pvStack_1124,sStack_1010);
      }
      FUN_00d44440(&DAT_01543560);
      uVar3 = FUN_00d446c0();
      _sprintf(acStack_1724,s__s__s_01543574,acStack_1324,uVar3);
      iVar2 = FUN_01166ab2(auStack_1004,acStack_1724,&pvStack_1124,&sStack_1010);
      if (iVar2 == 0) {
        FUN_0115b460((int)param_2 + 0xa00,&DAT_0154357b);
      }
      else if (sStack_1010 == 0) {
        FUN_0115b460((int)param_2 + 0xa00,&DAT_0154357a);
      }
      else {
        _memcpy((void *)((int)param_2 + 0xa00),pvStack_1124,sStack_1010);
      }
      FUN_00d44440(&DAT_0154357c);
      uVar3 = FUN_00d446c0();
      _sprintf(acStack_1724,s__s__s_01543590,acStack_1324,uVar3);
      iVar2 = FUN_01166ab2(auStack_1004,acStack_1724,&pvStack_1124,&sStack_1010);
      if (iVar2 == 0) {
        FUN_0115b460((int)param_2 + 0xb00,&DAT_01543597);
      }
      else if (sStack_1010 == 0) {
        FUN_0115b460((int)param_2 + 0xb00,&DAT_01543596);
      }
      else {
        _memcpy((void *)((int)param_2 + 0xb00),pvStack_1124,sStack_1010);
      }
      return 1;
    }
  }
  return 0;
}

