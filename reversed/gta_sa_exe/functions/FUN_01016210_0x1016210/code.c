/*
 * Decompiled function
 * Entry address: 0x1016210
 * Signature: undefined FUN_01016210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3c0e0 @ 0xe3c0e0 | (global)
 * CALLEE: FUN_00e3bd50 @ 0xe3bd50 | (global)
 * CALLEE: FUN_00e3c380 @ 0xe3c380 | (global)
 * CALLEE: FUN_01020520 @ 0x1020520 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_01017120 @ 0x1017120 | (global)
 * CALLEE: FUN_01135aa0 @ 0x1135aa0 | (global)
 * CALLEE: FUN_010165e0 @ 0x10165e0 | (global)
 * CALLEE: FUN_00e3aee0 @ 0xe3aee0 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_0101bee0 @ 0x101bee0 | (global)
 * CALLEE: FUN_011671c0 @ 0x11671c0 | (global)
 * CALLEE: FUN_01167200 @ 0x1167200 | (global)
 * CALLEE: FUN_01167330 @ 0x1167330 | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * TYPE: int | int
 * TYPE: size_t[5] | size_t[5
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char[24] | char[24
 * TYPE: char | char
 */

undefined4
FUN_01016210(void *param_1,void *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uStack_128;
  uint uStack_124;
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [72];
  undefined1 auStack_78 [8];
  size_t asStack_70 [5];
  size_t sStack_5c;
  int iStack_48;
  char acStack_44 [24];
  byte abStack_2c [19];
  char cStack_19;
  size_t sStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &LAB_012c0346;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_00e3c0e0();
  iStack_8 = 0;
  asStack_70[0] = 0x10;
  asStack_70[1] = 2;
  asStack_70[2] = 8;
  asStack_70[3] = 2;
  sStack_18 = asStack_70[param_5 * 2];
  asStack_70[4] = asStack_70[param_5 * 2 + 1];
  sStack_5c = (uint)(param_5 == 0) * 8 + 0x10;
  iStack_48 = 0;
  FUN_00e3bd50();
LAB_01016299:
  do {
    FUN_00e3c380();
    iStack_8._0_1_ = 1;
    FUN_00e3c380(iStack_48);
    iStack_8 = (uint)iStack_8._1_3_ << 8;
    FUN_01020520(abStack_2c);
    _memset(acStack_44,0,sStack_5c);
    FUN_01017120();
    uStack_14 = FUN_01135aa0();
    FUN_010165e0();
    iStack_48 = iStack_48 + 1;
    if (cStack_19 != acStack_44[0]) {
      if (iStack_48 < 100) goto LAB_01016299;
    }
    if ((99 < iStack_48) && (cStack_19 != acStack_44[0])) {
      iStack_8 = 0xffffffff;
      FUN_00e3aee0();
      ExceptionList = pvStack_10;
      return 0x95fde750;
    }
    _memcpy(auStack_c4,acStack_44,sStack_5c);
    FUN_0101bee0();
    FUN_011671c0();
    FUN_01167200();
    FUN_01167330();
    FUN_010165e0();
    iVar1 = _memcmp(auStack_c0,auStack_78,asStack_70[4]);
    if (iVar1 == 0) {
      FUN_00e3bd50();
    }
    else {
      FUN_00e3bd50();
    }
    iVar1 = FUN_012431c0();
    if ((iVar1 != 0) || (99 < iStack_48)) {
      if ((99 < iStack_48) && (iVar1 = FUN_012431c0(), iVar1 == 0)) {
        iStack_8 = 0xffffffff;
        FUN_00e3aee0();
        ExceptionList = pvStack_10;
        return 0x95fde750;
      }
      _memcpy(acStack_44,auStack_c4,sStack_5c);
      _memcpy(abStack_2c,param_1,0x10);
      for (uStack_124 = 0; uStack_124 < 0x10; uStack_124 = uStack_124 + 1) {
        abStack_2c[uStack_124] =
             abStack_2c[uStack_124] ^ *(byte *)((int)param_1 + uStack_124 + 0x10);
      }
      for (uStack_128 = 0; uStack_128 < 0x10; uStack_128 = uStack_128 + 1) {
        abStack_2c[uStack_128] =
             abStack_2c[uStack_128] ^ *(byte *)((int)param_1 + uStack_128 + 0x20);
      }
      FUN_01017120();
      _memcpy(param_2,auStack_c4,sStack_5c);
      iStack_8 = 0xffffffff;
      FUN_00e3aee0();
      ExceptionList = pvStack_10;
      return 0xb502cbf7;
    }
  } while( true );
}

