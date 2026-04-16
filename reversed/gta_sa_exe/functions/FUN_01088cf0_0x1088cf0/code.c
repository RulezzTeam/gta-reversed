/*
 * Decompiled function
 * Entry address: 0x1088cf0
 * Signature: undefined FUN_01088cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator= @ 0x1088ec0 | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: thunk_FUN_0113ab78 @ 0x113ab60 | (global)
 * CALLEE: ? @ (ram, 0x1557996, 4) | (global)
 * CALLEE: FUN_01088c90 @ 0x1088c90 | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * TYPE: int | int
 */

undefined1
FUN_01088cf0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_110;
  undefined1 uStack_109;
  undefined4 uStack_108;
  char acStack_104 [256];
  
  uStack_108 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_1,&DAT_0153e630);
  *param_2 = 0;
  uStack_109 = 0;
  iVar1 = thunk_FUN_0113ab78(0x80000000,s_CLSID__9869EFB4_18E9_11D3_A837_0_0153e634,&uStack_108);
  if (iVar1 == 0) {
    uStack_110 = 0x100;
    iVar1 = (*DAT_01557996)(uStack_108,0,acStack_104,&uStack_110);
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_1,acStack_104);
      FUN_01088c90(acStack_104,param_2);
      uStack_109 = 1;
    }
    (*DAT_01557946)(uStack_108);
  }
  return uStack_109;
}

