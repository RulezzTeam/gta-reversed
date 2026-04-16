/*
 * Decompiled function
 * Entry address: 0x6d5490
 * Signature: undefined FUN_006d5490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_006d5490(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  _rand();
  iVar1 = FUN_00821b40();
  iVar2 = *(int *)(in_ECX + 0x460);
  if (iVar2 != 0) {
    uVar3 = param_1;
    if (*(int *)(in_ECX + 0x464) != 0) {
      iVar2 = _rand();
      if (iVar2 < 0x3fff) {
        iVar2 = *(int *)(in_ECX + 0x460);
        uVar3 = *(undefined4 *)(in_ECX + 0x464);
      }
      else {
        iVar2 = *(int *)(in_ECX + 0x460);
      }
    }
    FUN_00618970("ReactToVhclDam",iVar2,uVar3,2000 - iVar1,5,0,0,0x3e800000,500,3,0);
  }
  _rand();
  iVar2 = FUN_00821b40();
  if (*(int *)(in_ECX + 0x464) != 0) {
    iVar1 = _rand();
    if (iVar1 < 0x3fff) {
      param_1 = *(undefined4 *)(in_ECX + 0x460);
      uVar3 = *(undefined4 *)(in_ECX + 0x464);
    }
    else {
      uVar3 = *(undefined4 *)(in_ECX + 0x464);
    }
    FUN_00618970("ReactToVhclDam",uVar3,param_1,2000 - iVar2,5,0,0,0x3e800000,500,3,0);
  }
  return;
}

