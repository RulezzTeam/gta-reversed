/*
 * Decompiled function
 * Entry address: 0x1465ccc
 * Signature: undefined FUN_01465ccc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145c040 @ 0x145c040 | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: FUN_0145c03a @ 0x145c03a | (global)
 * CALLEE: FUN_01465a8c @ 0x1465a8c | (global)
 * CALLEE: FUN_0146667c @ 0x146667c | (global)
 * CALLEE: allocator<> @ 0x145fe8c | (global)
 * CALLEE: FUN_0145c034 @ 0x145c034 | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * TYPE: int * | int
 * TYPE: uint * * | uint
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_01465ccc(char *param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char *_Format;
  uint uVar4;
  uint uVar5;
  uint **ppuVar6;
  int *piVar7;
  char acStack_1724 [1024];
  char acStack_1324 [512];
  undefined4 uStack_1124;
  undefined4 uStack_1120;
  uint *puStack_111c;
  int iStack_1118;
  char acStack_1114 [260];
  int iStack_1010;
  int iStack_100c;
  undefined4 uStack_1008;
  undefined1 auStack_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0x1465cd9;
  iStack_100c = 0;
  uStack_1008 = 0;
  iStack_100c = FUN_0145c040(param_1,&uStack_1008);
  if (0 < iStack_100c) {
    sVar1 = _strlen(param_1);
    _sprintf(acStack_1114,&DAT_00420af0,sVar1);
    iVar2 = FUN_0145c03a(param_1,0,0x1000,auStack_1004);
    if (iVar2 == 0) {
      uStack_1120 = 0x1000;
      iVar2 = FUN_01465a8c(param_1,&uStack_1120,auStack_1004);
      if (iVar2 == 0) {
        return 0;
      }
    }
    iStack_1010 = 4;
    piVar7 = &iStack_1010;
    ppuVar6 = &puStack_111c;
    FUN_0146667c(&LAB_00420afc);
    uVar3 = allocator<>(ppuVar6,piVar7);
    iStack_1118 = FUN_0145c034(auStack_1004,uVar3);
    if (iStack_1118 != 0) {
      uVar4 = *puStack_111c >> 0x10;
      uVar5 = *puStack_111c & 0xffff;
      FUN_0146667c(&LAB_00420b1c);
      _Format = (char *)allocator<>(uVar5,uVar4);
      _sprintf(acStack_1324,_Format);
      iStack_1010 = 0;
      FUN_0146667c(0x420b3c);
      uVar3 = allocator<>();
      _sprintf(acStack_1724,(char *)0x420b4c,acStack_1324,uVar3);
      iVar2 = FUN_0145c034(auStack_1004,acStack_1724,&uStack_1124,&iStack_1010);
      if (iVar2 == 0) {
        FUN_01467d9c(param_2,0x420b53);
      }
      else if (iStack_1010 == 0) {
        FUN_01467d9c(param_2,0x420b52);
      }
      else {
        FUN_0146824c(param_2,uStack_1124,iStack_1010);
      }
      FUN_0146667c(0x420b54);
      uVar3 = allocator<>();
      _sprintf(acStack_1724,&LAB_00420b64,acStack_1324,uVar3);
      iVar2 = FUN_0145c034(auStack_1004,acStack_1724,&uStack_1124,&iStack_1010);
      if (iVar2 == 0) {
        FUN_01467d9c(param_2 + 0x100,&DAT_00420b6b);
      }
      else if (iStack_1010 == 0) {
        FUN_01467d9c(param_2 + 0x100,&LAB_00420b6a);
      }
      else {
        FUN_0146824c(param_2 + 0x100,uStack_1124,iStack_1010);
      }
      FUN_0146667c(&PTR_DAT_00420b6c);
      uVar3 = allocator<>();
      _sprintf(acStack_1724,(char *)thunk_FUN_01566e30,acStack_1324,uVar3);
      iVar2 = FUN_0145c034(auStack_1004,acStack_1724,&uStack_1124,&iStack_1010);
      if (iVar2 == 0) {
        FUN_01467d9c(param_2 + 0x200,&DAT_00420b87);
      }
      else if (iStack_1010 == 0) {
        FUN_01467d9c(param_2 + 0x200,&DAT_00420b86);
      }
      else {
        FUN_0146824c(param_2 + 0x200,uStack_1124,iStack_1010);
      }
      FUN_0146667c(&DAT_00420b88);
      uVar3 = allocator<>();
      _sprintf(acStack_1724,&DAT_00420b98,acStack_1324,uVar3);
      iVar2 = FUN_0145c034(auStack_1004,acStack_1724,&uStack_1124,&iStack_1010);
      if (iVar2 == 0) {
        FUN_01467d9c(param_2 + 0x300,&DAT_00420b9f);
      }
      else if (iStack_1010 == 0) {
        FUN_01467d9c(param_2 + 0x300,&DAT_00420b9e);
      }
      else {
        FUN_0146824c(param_2 + 0x300,uStack_1124,iStack_1010);
      }
      FUN_0146667c(&DAT_00420ba0);
      uVar3 = allocator<>();
      _sprintf(acStack_1724,&DAT_00420bb4,acStack_1324,uVar3);
      iVar2 = FUN_0145c034(auStack_1004,acStack_1724,&uStack_1124,&iStack_1010);
      if (iVar2 == 0) {
        FUN_01467d9c(param_2 + 0x400,&DAT_00420bbb);
      }
      else if (iStack_1010 == 0) {
        FUN_01467d9c(param_2 + 0x400,&DAT_00420bba);
      }
      else {
        FUN_0146824c(param_2 + 0x400,uStack_1124,iStack_1010);
      }
      FUN_0146667c(&DAT_00420bbc);
      uVar3 = allocator<>();
      _sprintf(acStack_1724,&DAT_00420bd0,acStack_1324,uVar3);
      iVar2 = FUN_0145c034(auStack_1004,acStack_1724,&uStack_1124,&iStack_1010);
      if (iVar2 == 0) {
        FUN_01467d9c(param_2 + 0x500,&DAT_00420bd7);
      }
      else if (iStack_1010 == 0) {
        FUN_01467d9c(param_2 + 0x500,&DAT_00420bd6);
      }
      else {
        FUN_0146824c(param_2 + 0x500,uStack_1124,iStack_1010);
      }
      FUN_0146667c(&DAT_00420bd8);
      uVar3 = allocator<>();
      _sprintf(acStack_1724,&DAT_00420bec,acStack_1324,uVar3);
      iVar2 = FUN_0145c034(auStack_1004,acStack_1724,&uStack_1124,&iStack_1010);
      if (iVar2 == 0) {
        FUN_01467d9c(param_2 + 0x600,&DAT_00420bf3);
      }
      else if (iStack_1010 == 0) {
        FUN_01467d9c(param_2 + 0x600,&DAT_00420bf2);
      }
      else {
        FUN_0146824c(param_2 + 0x600,uStack_1124,iStack_1010);
      }
      FUN_0146667c(&LAB_00420bf4);
      uVar3 = allocator<>();
      _sprintf(acStack_1724,&DAT_00420c0c,acStack_1324,uVar3);
      iVar2 = FUN_0145c034(auStack_1004,acStack_1724,&uStack_1124,&iStack_1010);
      if (iVar2 == 0) {
        FUN_01467d9c(param_2 + 0x700,&DAT_00420c13);
      }
      else if (iStack_1010 == 0) {
        FUN_01467d9c(param_2 + 0x700,&DAT_00420c12);
      }
      else {
        FUN_0146824c(param_2 + 0x700,uStack_1124,iStack_1010);
      }
      FUN_0146667c(&LAB_00420c14);
      uVar3 = allocator<>();
      _sprintf(acStack_1724,&DAT_00420c28,acStack_1324,uVar3);
      iVar2 = FUN_0145c034(auStack_1004,acStack_1724,&uStack_1124,&iStack_1010);
      if (iVar2 == 0) {
        FUN_01467d9c(param_2 + 0x800,&DAT_00420c2f);
      }
      else if (iStack_1010 == 0) {
        FUN_01467d9c(param_2 + 0x800,&DAT_00420c2e);
      }
      else {
        FUN_0146824c(param_2 + 0x800,uStack_1124,iStack_1010);
      }
      FUN_0146667c(&LAB_00420c30);
      uVar3 = allocator<>();
      _sprintf(acStack_1724,(char *)FUN_00420c40,acStack_1324,uVar3);
      iVar2 = FUN_0145c034(auStack_1004,acStack_1724,&uStack_1124,&iStack_1010);
      if (iVar2 == 0) {
        FUN_01467d9c(param_2 + 0x900,0x420c47);
      }
      else if (iStack_1010 == 0) {
        FUN_01467d9c(param_2 + 0x900,0x420c46);
      }
      else {
        FUN_0146824c(param_2 + 0x900,uStack_1124,iStack_1010);
      }
      FUN_0146667c(0x420c48);
      uVar3 = allocator<>();
      _sprintf(acStack_1724,(char *)0x420c5c,acStack_1324,uVar3);
      iVar2 = FUN_0145c034(auStack_1004,acStack_1724,&uStack_1124,&iStack_1010);
      if (iVar2 == 0) {
        FUN_01467d9c(param_2 + 0xa00,0x420c63);
      }
      else if (iStack_1010 == 0) {
        FUN_01467d9c(param_2 + 0xa00,0x420c62);
      }
      else {
        FUN_0146824c(param_2 + 0xa00,uStack_1124,iStack_1010);
      }
      FUN_0146667c(0x420c64);
      uVar3 = allocator<>();
      _sprintf(acStack_1724,(char *)0x420c78,acStack_1324,uVar3);
      iVar2 = FUN_0145c034(auStack_1004,acStack_1724,&uStack_1124,&iStack_1010);
      if (iVar2 == 0) {
        FUN_01467d9c(param_2 + 0xb00,0x420c7f);
      }
      else if (iStack_1010 == 0) {
        FUN_01467d9c(param_2 + 0xb00,0x420c7e);
      }
      else {
        FUN_0146824c(param_2 + 0xb00,uStack_1124,iStack_1010);
      }
      return 1;
    }
  }
  return 0;
}

