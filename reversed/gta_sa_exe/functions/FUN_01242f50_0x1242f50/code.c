/*
 * Decompiled function
 * Entry address: 0x1242f50
 * Signature: undefined FUN_01242f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01242f50(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  iVar2 = (**(code **)(*in_ECX + 0x1c))();
  if (param_2 < iVar2) {
    uVar4 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)in_ECX[0xc] + 4))();
    if ((0 < iVar2) && (iVar3 = (**(code **)(*(int *)in_ECX[0xc] + 8))(param_1,iVar2), iVar3 != 0))
    {
      return 0;
    }
    uVar4 = (**(code **)(in_ECX[7] + 4))();
    cVar1 = (**(code **)(in_ECX[7] + 8))(param_1 + iVar2,uVar4);
    if (cVar1 == '\0') {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}

