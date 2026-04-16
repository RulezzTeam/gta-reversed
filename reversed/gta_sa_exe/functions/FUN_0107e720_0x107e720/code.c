/*
 * Decompiled function
 * Entry address: 0x107e720
 * Signature: undefined FUN_0107e720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: FUN_0107ebf0 @ 0x107ebf0 | (global)
 * CALLEE: FUN_0107e930 @ 0x107e930 | (global)
 * CALLEE: FUN_0107ea20 @ 0x107ea20 | (global)
 * CALLEE: FUN_0107ebd0 @ 0x107ebd0 | (global)
 * CALLEE: ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> @ 0xcc1150 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: FUN_00cc1170 @ 0xcc1170 | (global)
 * CALLEE: FUN_00d42400 @ 0xd42400 | (global)
 * CALLEE: FUN_00d42660 @ 0xd42660 | (global)
 * CALLEE: ? @ (ram, 0x1557832, 4) | (global)
 * CALLEE: FUN_00d42820 @ 0xd42820 | (global)
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: int | int
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_0107e720(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iStack_149c;
  undefined1 auStack_1494 [5126];
  char cStack_8e;
  undefined1 uStack_8d;
  void *pvStack_8c;
  int iStack_88;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  abStack_84 [28];
  undefined4 uStack_68;
  undefined4 auStack_64 [17];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1521;
  pvStack_10 = ExceptionList;
  uStack_14 = 0x107e742;
  if (DAT_0139619c == 0) {
    ExceptionList = &pvStack_10;
    pvStack_8c = operator_new(0x10014);
    uStack_8 = 0;
    if (pvStack_8c == (void *)0x0) {
      iStack_149c = 0;
    }
    else {
      iStack_149c = FUN_0107ebf0();
    }
    iStack_88 = iStack_149c;
    uStack_8 = 0xffffffff;
    DAT_0139619c = iStack_149c;
    if (iStack_149c != 0) {
      cVar1 = FUN_0107e930(&DAT_01396098);
      if (cVar1 == '\0') {
        ExceptionList = pvStack_10;
        return 0;
      }
      FUN_0107ea20(abStack_84);
      uStack_8 = 1;
      iVar2 = FUN_0107ebd0();
      if (iVar2 == 0) {
        uStack_8d = 0;
        uStack_8 = 0xffffffff;
        std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
        ::~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                  (abStack_84);
        ExceptionList = pvStack_10;
        return uStack_8d;
      }
      puVar4 = auStack_64;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      uStack_68 = 0x44;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uVar3 = FUN_00cc1170(&DAT_01396098);
      FUN_00d42400(auStack_1494,s__s___s__0153de04,uVar3);
      uStack_8._0_1_ = 2;
      uVar3 = FUN_00d42660(0,0,1,0,0,0,&uStack_68,&uStack_20);
      iVar2 = (*DAT_01557832)(0,uVar3);
      cStack_8e = '\x01' - (iVar2 != 0);
      uStack_8 = CONCAT31(uStack_8._1_3_,1);
      FUN_00d42820();
      if (cStack_8e != '\0') {
        uStack_8 = 0xffffffff;
        std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
        ::~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                  (abStack_84);
        ExceptionList = pvStack_10;
        return 0;
      }
      DAT_013961a4 = uStack_20;
      (*DAT_01557632)(uStack_1c);
      uStack_8 = 0xffffffff;
      std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                (abStack_84);
      ExceptionList = pvStack_10;
      return 1;
    }
  }
  ExceptionList = pvStack_10;
  return 0;
}

