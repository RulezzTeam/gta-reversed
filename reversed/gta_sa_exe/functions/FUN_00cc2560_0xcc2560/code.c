/*
 * Decompiled function
 * Entry address: 0xcc2560
 * Signature: undefined FUN_00cc2560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc09f0 @ 0xcc09f0 | (global)
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: FUN_00cc2560 @ 0xcc2560 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: destroy @ 0x1246180 | std::allocator<struct_std::_Container_proxy>
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * TYPE: _Container_proxy * | _Container_proxy
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00cc2560(_Container_proxy *param_1)

{
  _Container_proxy *p_Var1;
  char *pcVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  while( true ) {
    pcVar2 = (char *)FUN_00cc09f0(param_1);
    if (*pcVar2 != '\0') break;
    puVar3 = (undefined4 *)FUN_0113f660(param_1);
    FUN_00cc2560(*puVar3);
    puVar3 = (undefined4 *)FUN_0113f1c0(param_1);
    p_Var1 = (_Container_proxy *)*puVar3;
    std::allocator<struct_std::_Container_proxy>::destroy
              ((allocator<struct_std::_Container_proxy> *)(in_ECX + 1),param_1);
    deallocate(param_1,1);
    param_1 = p_Var1;
  }
  return;
}

