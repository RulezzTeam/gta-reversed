/*
 * Decompiled function
 * Entry address: 0x108a030
 * Signature: undefined FUN_0108a030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01089bd0 @ 0x1089bd0 | (global)
 * CALLEE: ? @ (stack, 0x20, 4) | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 */

undefined4
FUN_0108a030(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,uint param_5,
            undefined4 param_6,undefined4 param_7,code *param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_118 [264];
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  if (param_8 == (code *)0x0) {
    uVar1 = 6;
  }
  else if ((param_4 == 0) || (param_5 < 0x208)) {
    uVar1 = 3;
  }
  else {
    iStack_c = FUN_01089bd0(*param_2);
    if (iStack_c == 0) {
      uVar1 = 5;
    }
    else {
      iStack_10 = param_4;
      uStack_8 = 0x100;
      (*param_8)(2,param_4 + 4,8,auStack_118,&uStack_8);
      iVar2 = _memcmp(auStack_118,(void *)(iStack_c + 8),8);
      if (iVar2 == 0) {
        _memcpy((void *)(iStack_c + 0x314),(void *)(iStack_10 + 0x108),8);
        uVar1 = 0;
      }
      else {
        uVar1 = 7;
      }
    }
  }
  return uVar1;
}

