/*
 * Decompiled function
 * Entry address: 0xe3c1b0
 * Signature: undefined FUN_00e3c1b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 */

undefined4 FUN_00e3c1b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  size_t _Size;
  void *_Src;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x1c))();
  if (param_2 < iVar1) {
    uVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)in_ECX[10] + 4))();
    if ((0 < iVar1) && (iVar3 = (**(code **)(*(int *)in_ECX[10] + 0xc))(param_1,iVar1), iVar3 != 0))
    {
      return 0;
    }
    _Size = (**(code **)(in_ECX[7] + 4))();
    _Src = (void *)(**(code **)in_ECX[7])();
    _memcpy((void *)(param_1 + iVar1),_Src,_Size);
    uVar2 = 1;
  }
  return uVar2;
}

