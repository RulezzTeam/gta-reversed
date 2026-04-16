/*
 * Decompiled function
 * Entry address: 0xcc2e20
 * Signature: undefined FUN_00cc2e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_01242b50 @ 0x1242b50 | (global)
 * CALLEE: FUN_00cc0a00 @ 0xcc0a00 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: destroy @ 0x1246180 | std::allocator<struct_std::_Container_proxy>
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: _Container_proxy * | _Container_proxy
 * TYPE: int | int
 */

void FUN_00cc2e20(void)

{
  undefined4 *puVar1;
  _Container_proxy *p_Var2;
  int in_ECX;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  puVar1 = (undefined4 *)FUN_011696c0(auStack_8);
  uVar3 = *puVar1;
  puVar1 = (undefined4 *)FUN_01242b50(auStack_c);
  FUN_00cc0a00(auStack_10,*puVar1,uVar3);
  p_Var2 = (_Container_proxy *)FUN_0113f1c0(*(undefined4 *)(in_ECX + 4));
  std::allocator<struct_std::_Container_proxy>::destroy
            ((allocator<struct_std::_Container_proxy> *)(in_ECX + 2),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_0113f420(*(undefined4 *)(in_ECX + 4));
  std::allocator<struct_std::_Container_proxy>::destroy
            ((allocator<struct_std::_Container_proxy> *)(in_ECX + 2),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_0113f660(*(undefined4 *)(in_ECX + 4));
  std::allocator<struct_std::_Container_proxy>::destroy
            ((allocator<struct_std::_Container_proxy> *)(in_ECX + 2),p_Var2);
  deallocate(*(undefined4 *)(in_ECX + 4),1);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}

