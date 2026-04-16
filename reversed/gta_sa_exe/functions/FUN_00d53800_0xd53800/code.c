/*
 * Decompiled function
 * Entry address: 0xd53800
 * Signature: undefined FUN_00d53800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> @ 0xcc1100 | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: FUN_00d53d90 @ 0xd53d90 | (global)
 * CALLEE: ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> @ 0xcc1150 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00d5390e) overlaps instruction at (ram,0x00d5390a)
    */
/* WARNING: Unable to track spacebase fully for stack */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00d53800(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool in_ZF;
  undefined4 uStackY_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [24];
  undefined4 uStack_14;
  void *pvStack_10;
  undefined *puStack_c;
  uint uStack_8;
  
  if (!in_ZF) {
    uStack_8 = 0xffffffff;
    puStack_c = &DAT_012b1151;
    pvStack_10 = ExceptionList;
    uStack_14 = 0x24;
    uStackY_40 = 0xd53866;
    ExceptionList = &pvStack_10;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,param_2)
    ;
    uStack_8 = 1;
    puVar2 = &uStackY_40;
    uStackY_40 = 0xd538a2;
    uVar1 = FUN_00d53d90();
    *(undefined4 *)((int)puVar2 + -4) = uVar1;
    *(undefined4 *)((int)puVar2 + -8) = 0xd538b9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         **)((int)puVar2 + -4));
    uStack_8 = uStack_8 & 0xffffff00;
    *(undefined4 *)((int)puVar2 + -4) = 0xd538e0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                *)abStack_2c);
    ExceptionList = pvStack_10;
    return param_1;
  }
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_012b1151;
  pvStack_10 = ExceptionList;
  uStack_14 = 0x24;
  uStackY_40 = 0xd53971;
  ExceptionList = &pvStack_10;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,param_2);
  uStack_8 = 1;
  puVar3 = &uStackY_40;
  uStackY_40 = 0xd539ad;
  uVar1 = FUN_00d53d90();
  *(undefined4 *)((int)puVar3 + -4) = uVar1;
  *(undefined4 *)((int)puVar3 + -8) = 0xd539c4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)((int)puVar3 + -4));
  uStack_8 = uStack_8 & 0xffffff00;
  *(undefined4 *)((int)puVar3 + -4) = 0xd539eb;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)abStack_2c);
  ExceptionList = pvStack_10;
  return param_1;
}

