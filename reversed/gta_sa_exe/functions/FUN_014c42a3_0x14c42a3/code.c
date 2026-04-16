/*
 * Decompiled function
 * Entry address: 0x14c42a3
 * Signature: undefined FUN_014c42a3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100060d4, 4) | (global)
 * CALLEE: ? @ (ram, 0x100060d0, 4) | (global)
 * CALLEE: ? @ (ram, 0x100060c4, 4) | (global)
 * CALLEE: FUN_014c2ddc @ 0x14c2ddc | (global)
 * CALLEE: _memset @ 0x14c3e2c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_014c42a3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6,int param_7)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined1 auStack_20 [4];
  undefined1 *puStack_1c;
  void *pvStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x100064b8;
  uStack_10 = 0x100043a0;
  pvStack_14 = ExceptionList;
  puStack_1c = &stack0xffffffc8;
  iVar4 = _DAT_10009c70;
  ExceptionList = &pvStack_14;
  puVar1 = &stack0xffffffc8;
  if (_DAT_10009c70 == 0) {
    puStack_3c = auStack_20;
    uStack_40 = 1;
    uStack_44 = 0x10006498;
    uStack_48 = 1;
    iStack_4c = 0x14c42e8;
    ExceptionList = &pvStack_14;
    iVar2 = (*_DAT_100060d4)();
    iVar4 = 1;
    puVar1 = puStack_1c;
    if (iVar2 == 0) {
      puStack_3c = auStack_20;
      uStack_40 = 1;
      uStack_44 = 0x10006494;
      uStack_48 = 1;
      iStack_4c = 0;
      iStack_50 = 0x14c4302;
      iVar4 = (*_DAT_100060d0)();
      if (iVar4 == 0) {
        ExceptionList = pvStack_14;
        return 0;
      }
      iVar4 = 2;
      puVar1 = puStack_1c;
    }
  }
  puStack_1c = puVar1;
  _DAT_10009c70 = iVar4;
  if (_DAT_10009c70 != 2) {
    if (_DAT_10009c70 == 1) {
      if (param_5 == 0) {
        param_5 = _DAT_10009c64;
      }
      puStack_3c = (undefined1 *)0x0;
      uStack_40 = 0;
      uStack_44 = param_3;
      uStack_48 = param_2;
      iStack_4c = (-(uint)(param_7 != 0) & 8) + 1;
      iStack_50 = param_5;
      iVar4 = (*_DAT_100060c4)();
      if (iVar4 != 0) {
        uStack_8 = 0;
        FUN_014c2ddc();
        puStack_1c = (undefined1 *)&iStack_50;
        _memset(&iStack_50,0,iVar4 * 2);
        uStack_8 = 0xffffffff;
        if ((&stack0x00000000 != (undefined1 *)0x50) &&
           (iVar4 = (*_DAT_100060c4)(param_5,1,param_2,param_3,&iStack_50,iVar4), iVar4 != 0)) {
          uVar3 = (*_DAT_100060d4)(param_1,&iStack_50,iVar4,param_4);
          ExceptionList = pvStack_14;
          return uVar3;
        }
      }
    }
    ExceptionList = pvStack_14;
    return 0;
  }
  if (param_6 == 0) {
    param_6 = _DAT_10009c54;
  }
  puStack_3c = (undefined1 *)param_4;
  uStack_40 = param_3;
  uStack_44 = param_2;
  uStack_48 = param_1;
  iStack_50 = 0x14c4336;
  iStack_4c = param_6;
  uVar3 = (*_DAT_100060d0)();
  ExceptionList = pvStack_14;
  return uVar3;
}

