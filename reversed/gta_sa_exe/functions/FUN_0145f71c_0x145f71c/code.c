/*
 * Decompiled function
 * Entry address: 0x145f71c
 * Signature: undefined FUN_0145f71c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator= @ 0x145fb3c | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: FUN_01467e9c @ 0x1467e9c | (global)
 * CALLEE: operator_new @ 0x1467ba0 | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * CALLEE: operator= @ 0x145fb5c | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: _free @ 0x14680d2 | (global)
 * CALLEE: FUN_0145b07c @ 0x145b07c | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * TYPE: typedef size_t uint | typedef size_t uint
 */

void FUN_0145f71c(char *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  char *_Dst;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int iVar3;
  undefined4 uStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX,(char *)0x41e0b4);
  sVar1 = _strlen(param_1);
  uStack_8 = param_2;
  while( true ) {
    iVar2 = FUN_01467e9c(uStack_8,param_1);
    if (iVar2 == 0) break;
    iVar3 = iVar2 - (int)uStack_8;
    _Dst = operator_new(iVar3 + 1);
    _memset(_Dst,0,iVar3 + 1);
    FUN_0146824c(_Dst,uStack_8,iVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (in_ECX,_Dst);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (in_ECX,param_3);
    uStack_8 = (char *)(iVar2 + sVar1);
    _free(_Dst);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX,uStack_8);
  FUN_0145b07c();
  return;
}

