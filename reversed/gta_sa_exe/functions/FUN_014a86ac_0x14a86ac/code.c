/*
 * Decompiled function
 * Entry address: 0x14a86ac
 * Signature: undefined FUN_014a86ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014a9b3c @ 0x14a9b3c | (global)
 * CALLEE: operator_new @ 0x14b01ed | (global)
 * CALLEE: FUN_014a264c @ 0x14a264c | (global)
 * CALLEE: _memset @ 0x14b025c | (global)
 * CALLEE: FUN_014aa29c @ 0x14aa29c | (global)
 * CALLEE: FUN_014a8a6c @ 0x14a8a6c | (global)
 * CALLEE: FUN_014a8afc @ 0x14a8afc | (global)
 * CALLEE: FUN_014b03bc @ 0x14b03bc | (global)
 * CALLEE: _free @ 0x14b01e8 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

int FUN_014a86ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_66c [4];
  uint uStack_668;
  uint uStack_664;
  undefined4 uStack_560;
  undefined1 auStack_55c [4];
  uint uStack_558;
  uint uStack_554;
  uint uStack_450;
  uint uStack_44c;
  void *pvStack_348;
  undefined1 auStack_344 [4];
  uint uStack_340;
  uint uStack_33c;
  undefined4 uStack_238;
  undefined1 auStack_234 [4];
  uint uStack_230;
  uint uStack_22c;
  uint uStack_128;
  uint uStack_124;
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  void *pvStack_18;
  void *pvStack_14;
  int iStack_10;
  uint uStack_c;
  void *pvStack_8;
  
  iStack_1c = 0;
  iStack_20 = FUN_014a9b3c(&DAT_0041c5d8,param_1,&iStack_1c);
  if (iStack_20 == 0) {
    if (param_4 == 0) {
      iStack_20 = 3;
    }
    else {
      uStack_c = param_4;
      pvStack_14 = operator_new(param_4);
      uStack_24 = 0;
      pvStack_18 = (void *)0x0;
      uStack_238 = 8;
      FUN_014a264c(2,iStack_1c + 0x210,8,&uStack_340,&uStack_238);
      uStack_238 = 8;
      FUN_014a264c(2,iStack_1c + 0x314,8,&uStack_230,&uStack_238);
      uStack_128 = uStack_340 ^ uStack_230;
      uStack_124 = uStack_33c ^ uStack_22c;
      _memset(auStack_344,0,0x104);
      _memset(auStack_234,0,0x104);
      iStack_20 = FUN_014aa29c(2,&uStack_128,8,param_3,param_4,pvStack_14,&uStack_c);
      _memset(&uStack_128,0,0x100);
      if (iStack_20 == 0) {
        pvStack_8 = pvStack_14;
        iStack_10 = (int)pvStack_14 + 0x10;
        iVar1 = FUN_014a8a6c(pvStack_14);
        if (iVar1 == 0) {
          *(undefined4 *)((int)pvStack_8 + 4) = 4;
          *(undefined4 *)((int)pvStack_8 + 0xc) = 0;
        }
        else {
          if (*(int *)((int)pvStack_8 + 0xc) == 0) {
            pvStack_348 = (void *)0x0;
          }
          else {
            pvStack_348 = operator_new(*(uint *)((int)pvStack_8 + 0xc));
          }
          FUN_014a8afc(pvStack_8,iStack_10,pvStack_348);
          uStack_24 = *(int *)((int)pvStack_8 + 0xc) + 0x10;
          pvStack_18 = operator_new(uStack_24);
          FUN_014b03bc(pvStack_18,pvStack_8,0x10);
          FUN_014b03bc((int)pvStack_18 + 0x10,pvStack_348,*(undefined4 *)((int)pvStack_8 + 0xc));
          _free(pvStack_348);
        }
        uStack_560 = 8;
        FUN_014a264c(2,iStack_1c + 0x210,8,&uStack_668,&uStack_560);
        uStack_560 = 8;
        FUN_014a264c(2,iStack_1c + 0x314,8,&uStack_558,&uStack_560);
        uStack_450 = uStack_668 ^ uStack_558;
        uStack_44c = uStack_664 ^ uStack_554;
        _memset(auStack_66c,0,0x104);
        _memset(auStack_55c,0,0x104);
        iStack_20 = FUN_014aa29c(1,&uStack_450,8,pvStack_18,uStack_24,param_5,param_6);
        _memset(&uStack_450,0,0x100);
        if (pvStack_14 != (void *)0x0) {
          _free(pvStack_14);
        }
        if (pvStack_18 != (void *)0x0) {
          _free(pvStack_18);
        }
        iStack_20 = 0;
      }
    }
  }
  return iStack_20;
}

