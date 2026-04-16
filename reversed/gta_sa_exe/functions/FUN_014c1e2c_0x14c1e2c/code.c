/*
 * Decompiled function
 * Entry address: 0x14c1e2c
 * Signature: undefined FUN_014c1e2c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c1db6 @ 0x14c1db6 | (global)
 * CALLEE: FUN_014c31a7 @ 0x14c31a7 | (global)
 * CALLEE: FUN_014c1ec5 @ 0x14c1ec5 | (global)
 * CALLEE: FUN_014c3954 @ 0x14c3954 | (global)
 * CALLEE: FUN_014c1f4e @ 0x14c1f4e | (global)
 * CALLEE: _memset @ 0x14c3e2c | (global)
 * CALLEE: ? @ (ram, 0x100060a4, 4) | (global)
 * CALLEE: FUN_014c3e0a @ 0x14c3e0a | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_014c1e2c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint _Size;
  void *pvStack_24;
  void *pvStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x10006410;
  uStack_10 = 0x100043a0;
  pvStack_14 = ExceptionList;
  uVar2 = param_1 * param_2;
  uVar3 = uVar2;
  ExceptionList = &pvStack_14;
  if (uVar2 < 0xffffffe1) {
    if (uVar2 == 0) {
      uVar3 = 1;
    }
    uVar3 = uVar3 + 0xf & 0xfffffff0;
    ExceptionList = &pvStack_14;
  }
  do {
    pvStack_24 = (void *)0x0;
    if (uVar3 < 0xffffffe1) {
      if (_DAT_1000a02c == 3) {
        if (uVar2 <= _DAT_10009df4) {
          FUN_014c1db6(9);
          uStack_8 = 0;
          pvStack_24 = (void *)FUN_014c31a7(uVar2);
          uStack_8 = 0xffffffff;
          FUN_014c1ec5();
          _Size = uVar2;
          if (pvStack_24 == (void *)0x0) goto LAB_014c1f19;
LAB_014c1f08:
          _memset(pvStack_24,0,_Size);
        }
LAB_014c1f14:
        if (pvStack_24 != (void *)0x0) {
          ExceptionList = pvStack_14;
          return pvStack_24;
        }
      }
      else {
        if ((_DAT_1000a02c != 2) || (_DAT_10009394 < uVar3)) goto LAB_014c1f14;
        FUN_014c1db6(9);
        uStack_8 = 1;
        pvStack_24 = (void *)FUN_014c3954(uVar3 >> 4);
        uStack_8 = 0xffffffff;
        FUN_014c1f4e();
        _Size = uVar3;
        if (pvStack_24 != (void *)0x0) goto LAB_014c1f08;
      }
LAB_014c1f19:
      pvStack_24 = (void *)(*_DAT_100060a4)(_DAT_1000a028,8,uVar3);
    }
    if (pvStack_24 != (void *)0x0) {
      ExceptionList = pvStack_14;
      return pvStack_24;
    }
    if (_DAT_10009c48 == 0) {
      ExceptionList = pvStack_14;
      return (void *)0x0;
    }
    iVar1 = FUN_014c3e0a(uVar3);
    if (iVar1 == 0) {
      ExceptionList = pvStack_14;
      return (void *)0x0;
    }
  } while( true );
}

