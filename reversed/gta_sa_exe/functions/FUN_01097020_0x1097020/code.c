/*
 * Decompiled function
 * Entry address: 0x1097020
 * Signature: undefined FUN_01097020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator= @ 0x1088ec0 | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_0115b560 @ 0x115b560 | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: operator= @ 0x1097410 | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: _free @ 0x115be08 | (global)
 * CALLEE: FUN_00cc1170 @ 0xcc1170 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 */

void FUN_01097020(char *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  char *_Dst;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  size_t _Size;
  char *pcStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX,(char *)&PTR_DAT_0153fef5);
  sVar1 = _strlen(param_1);
  pcStack_8 = param_2;
  while( true ) {
    iVar2 = FUN_0115b560(pcStack_8,param_1);
    if (iVar2 == 0) break;
    _Size = iVar2 - (int)pcStack_8;
    _Dst = operator_new(_Size + 1);
    _memset(_Dst,0,_Size + 1);
    _memcpy(_Dst,pcStack_8,_Size);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (in_ECX,_Dst);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (in_ECX,param_3);
    pcStack_8 = (char *)(iVar2 + sVar1);
    _free(_Dst);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX,pcStack_8);
  FUN_00cc1170();
  return;
}

