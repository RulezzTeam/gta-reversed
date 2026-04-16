/*
 * Decompiled function
 * Entry address: 0x14c3c80
 * Signature: undefined FUN_014c3c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100060bc, 4) | (global)
 * CALLEE: ? @ (ram, 0x1000608c, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000088, 4) | (global)
 * CALLEE: ? @ (ram, 0x10009c3c, 4) | (global)
 * CALLEE: ? @ (ram, 0x10009c40, 4) | (global)
 * CALLEE: ? @ (ram, 0x10009c38, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_014c3c80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (_DAT_10009c38 == (code *)0x0) {
    iVar2 = (*_DAT_100060bc)(0x10006488);
    pcVar1 = _DAT_1000608c;
    if (iVar2 != 0) {
      _DAT_10009c38 = (code *)(*_DAT_1000608c)(iVar2,0x1000647c);
      if (_DAT_10009c38 != (code *)0x0) {
        _DAT_10009c3c = (code *)(*pcVar1)(iVar2,0x1000646c);
        _DAT_10009c40 = (code *)(*pcVar1)(iVar2,0x10006458);
        goto LAB_014c3ccf;
      }
    }
    uVar3 = 0;
  }
  else {
LAB_014c3ccf:
    if (_DAT_10009c3c != (code *)0x0) {
      iVar4 = (*_DAT_10009c3c)();
      if ((iVar4 != 0) && (_DAT_10009c40 != (code *)0x0)) {
        iVar4 = (*_DAT_10009c40)(iVar4);
      }
    }
    uVar3 = (*_DAT_10009c38)(iVar4,param_1,param_2,param_3);
  }
  return uVar3;
}

