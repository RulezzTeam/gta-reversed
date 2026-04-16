/*
 * Decompiled function
 * Entry address: 0x10932f0
 * Signature: undefined FUN_010932f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 * TYPE: uint | uint
 */

undefined4 FUN_010932f0(int param_1,int param_2,size_t param_3,void *param_4)

{
  int iVar1;
  void *_Dst;
  int *in_ECX;
  uint _Size;
  int iVar2;
  
  iVar1 = (**(code **)(*in_ECX + 4))();
  iVar2 = param_2 % iVar1;
  _Size = param_3 + (iVar1 - (int)(param_3 + iVar2) % iVar1) + iVar2;
  _Dst = operator_new(_Size);
  _memset(_Dst,0,_Size);
  (**(code **)(*in_ECX + 0xc))(param_1 + (param_2 - iVar2),_Size,_Dst);
  _memcpy(param_4,(void *)((int)_Dst + iVar2),param_3);
  _memset(_Dst,0,_Size);
  return 0;
}

