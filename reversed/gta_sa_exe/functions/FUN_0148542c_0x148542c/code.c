/*
 * Decompiled function
 * Entry address: 0x148542c
 * Signature: undefined FUN_0148542c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1001103c, 4) | (global)
 * CALLEE: operator_new @ 0x148dbb9 | (global)
 * CALLEE: FUN_01484fdc @ 0x1484fdc | (global)
 * CALLEE: FUN_0148e1bc @ 0x148e1bc | (global)
 * CALLEE: FUN_014894cc @ 0x14894cc | (global)
 * CALLEE: _free @ 0x148de93 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0148542c(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  void *pvStack_28;
  void *pvStack_24;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x10010a10;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffffb0;
  if ((param_1 == 0) || (param_2 == 0)) {
    bVar2 = false;
  }
  else {
    iStack_20 = 0;
    ExceptionList = &pvStack_10;
    iVar1 = (*_DAT_1001103c)(param_1);
    uStack_18 = iVar1 + 1;
    pvStack_28 = (void *)0x0;
    uStack_8 = 0;
    pvStack_28 = operator_new(uStack_18);
    uStack_8 = 0xffffffff;
    iVar1 = FUN_01484fdc(param_2);
    iStack_1c = iVar1 * 2 + 2;
    pvStack_24 = (void *)0x0;
    uStack_8 = 2;
    pvStack_24 = operator_new(iStack_1c * 2);
    uStack_8 = 0xffffffff;
    if ((pvStack_28 == (void *)0x0) || (pvStack_24 == (void *)0x0)) {
      iStack_20 = -0x7ff8fff2;
    }
    else {
      FUN_0148e1bc(pvStack_28,param_1,uStack_18);
      FUN_0148e1bc(pvStack_24,param_2,iStack_1c);
      iVar1 = FUN_014894cc(&pvStack_28,&pvStack_24);
      if (iVar1 == 0) {
        iStack_20 = -0x7ff8fff2;
      }
    }
    if (iStack_20 < 0) {
      _free(pvStack_28);
      _free(pvStack_24);
    }
    bVar2 = -1 < iStack_20;
  }
  ExceptionList = pvStack_10;
  return bVar2;
}

