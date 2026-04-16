/*
 * Decompiled function
 * Entry address: 0x591b20
 * Signature: undefined FUN_00591b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00591b20(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  do {
    _rand();
    iVar1 = FUN_00821b40();
    _rand();
    iVar2 = FUN_00821b40();
    if ((((iVar1 < (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2)) &&
         (iVar2 < (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3))) && (-1 < iVar1)) &&
       (-1 < iVar2)) {
      uVar3 = (uint)*(byte *)(iVar1 * 0x1e + iVar2 + 0x68 + in_ECX);
    }
    else {
      uVar3 = 1;
    }
  } while (uVar3 != param_1);
  *param_2 = iVar1;
  *param_3 = iVar2;
  return;
}

