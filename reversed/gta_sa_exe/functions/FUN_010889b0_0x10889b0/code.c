/*
 * Decompiled function
 * Entry address: 0x10889b0
 * Signature: undefined FUN_010889b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: basic_string<> @ 0x1088e90 | (global)
 * CALLEE: FUN_01088cf0 @ 0x1088cf0 | (global)
 * CALLEE: FUN_01088c00 @ 0x1088c00 | (global)
 * CALLEE: ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> @ 0xcc1150 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: FUN_00cc1170 @ 0xcc1170 | (global)
 * CALLEE: FUN_01088e10 @ 0x1088e10 | (global)
 * CALLEE: thunk_FUN_01139a48 @ 0x1139a30 | (global)
 * CALLEE: FUN_01088b10 @ 0x1088b10 | (global)
 * CALLEE: FUN_0107ebd0 @ 0x107ebd0 | (global)
 * CALLEE: FUN_01088db0 @ 0x1088db0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_010889b0(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  abStack_20 [28];
  
  uStack_44 = 0;
  basic_string<>();
  cVar1 = FUN_01088cf0(abStack_20,&iStack_40);
  if (cVar1 != '\0') {
    cVar1 = FUN_01088c00(&iStack_48);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                (abStack_20);
      return 4;
    }
    if (param_1 != (int *)0x0) {
      *param_1 = iStack_40;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = iStack_48;
    }
    if (iStack_48 <= iStack_40) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                (abStack_20);
      return 2;
    }
    uVar2 = FUN_00cc1170();
    FUN_01088e10(uVar2);
    uVar2 = FUN_00cc1170();
    thunk_FUN_01139a48(uVar2);
    uStack_44 = 1;
  }
  FUN_01088b10(abStack_3c,0);
  iVar3 = FUN_0107ebd0();
  if (iVar3 == 0) {
    uStack_44 = 5;
  }
  else {
    uVar2 = FUN_00cc1170();
    iVar3 = FUN_01088db0(uVar2);
    if (iVar3 == 0) {
      uStack_44 = 6;
    }
    else {
      cVar1 = FUN_01088cf0(abStack_20,&iStack_40);
      if (cVar1 == '\0') {
        uStack_44 = 4;
      }
      else {
        if (param_1 != (int *)0x0) {
          *param_1 = iStack_40;
        }
        if (param_2 != (int *)0x0) {
          *param_2 = iStack_40;
        }
      }
    }
  }
  uVar2 = uStack_44;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            (abStack_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            (abStack_20);
  return uVar2;
}

