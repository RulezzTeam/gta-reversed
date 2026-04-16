/*
 * Decompiled function
 * Entry address: 0x758d30
 * Signature: undefined FUN_00758d30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x8, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

int FUN_00758d30(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)*(ushort *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 0xc) + 0x10 + param_1;
  while( true ) {
    if (uVar2 == 0) {
      return param_1;
    }
    uVar2 = uVar2 - 1;
    iVar1 = (*param_2)(iVar3,param_1,param_3);
    if (iVar1 == 0) break;
    iVar3 = iVar3 + 0xc;
  }
  return param_1;
}

