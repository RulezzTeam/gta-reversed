/*
 * Decompiled function
 * Entry address: 0x756710
 * Signature: undefined FUN_00756710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 */

void FUN_00756710(ushort *param_1,int param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    uVar3 = 0;
    do {
      uVar1 = (uint)*param_1;
      if (uVar1 <= uVar2) {
        uVar2 = uVar1;
      }
      if (uVar3 <= uVar1) {
        uVar3 = uVar1;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    *param_3 = (uVar3 - uVar2) + 1;
    *param_4 = uVar2;
    return;
  }
  *param_3 = 0;
  *param_4 = 0;
  return;
}

