/*
 * Decompiled function
 * Entry address: 0x145f1bc
 * Signature: undefined FUN_0145f1bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145e44c @ 0x145e44c | (global)
 * CALLEE: FUN_0145e58c @ 0x145e58c | (global)
 * CALLEE: allocator<> @ 0x145fe8c | (global)
 * CALLEE: ? @ (const, 0x30c083ce, 4) | (global)
 * CALLEE: FUN_0145e5cc @ 0x145e5cc | (global)
 * CALLEE: FUN_0145f5dc @ 0x145f5dc | (global)
 * CALLEE: FUN_0145b07c @ 0x145b07c | (global)
 * CALLEE: __stricmp @ 0x1472f2c | (global)
 * CALLEE: ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> @ 0x145b05c | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: FUN_0145e64c @ 0x145e64c | (global)
 * CALLEE: FUN_0145effc @ 0x145effc | (global)
 * CALLEE: FUN_0145fbcc @ 0x145fbcc | (global)
 * CALLEE: FUN_0145e60c @ 0x145e60c | (global)
 * TYPE: char[4] | char[4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0145f1bc(int param_1,int param_2,int param_3,int param_4,char *param_5,char *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char cStack_1694;
  char cStack_1680;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  abStack_1660 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  abStack_1644 [31];
  char cStack_1625;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  abStack_1624 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  abStack_1608 [31];
  char cStack_15e9;
  undefined1 auStack_15e8 [5124];
  int iStack_1e4;
  char acStack_1e0 [64];
  char acStack_1a0 [4];
  uint uStack_19c;
  char acStack_198 [64];
  undefined1 auStack_158 [68];
  int iStack_114;
  undefined1 auStack_110 [252];
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041c9b3;
  pvStack_10 = ExceptionList;
  uStack_14 = 0x145f1de;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  bVar1 = false;
  if (param_1 == 0) {
    uVar5 = 0x1600;
  }
  else {
    ExceptionList = &pvStack_10;
    for (acStack_1a0[0] = FUN_0145e44c(); acStack_1a0[0] != '\0';
        acStack_1a0[0] = FUN_0145e60c(acStack_1a0[0])) {
      FUN_0145e58c(auStack_15e8,0x41df78,(int)acStack_1a0[0]);
      uStack_8 = 0;
      uVar5 = allocator<>(auStack_110,0x100,&iStack_114,0,0,0,0);
      iStack_1e4 = (*(code *)0x30c083ce)(uVar5);
      uStack_8 = 0xffffffff;
      FUN_0145e5cc();
      uStack_19c = 0;
      if (iStack_1e4 != 0) {
        if (param_2 == 0) {
LAB_0145f353:
          cStack_1680 = '\0';
        }
        else {
          FUN_0145f5dc(abStack_1608,auStack_110);
          uStack_8 = 1;
          FUN_0145f5dc(abStack_1624,param_2);
          uStack_8 = 2;
          bVar2 = true;
          bVar1 = true;
          pcVar6 = (char *)FUN_0145b07c();
          pcVar7 = (char *)FUN_0145b07c();
          iVar8 = __stricmp(pcVar7,pcVar6);
          if (iVar8 != 0) goto LAB_0145f353;
          cStack_1680 = '\x01';
        }
        cStack_15e9 = cStack_1680;
        uStack_8 = 1;
        if (bVar2) {
          bVar2 = false;
          std::
          basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                    (abStack_1624);
        }
        uStack_8 = 0xffffffff;
        if (bVar1) {
          bVar1 = false;
          std::
          basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                    (abStack_1608);
        }
        if (cStack_15e9 != '\0') {
          uStack_19c = uStack_19c | 1;
        }
        if (param_3 == iStack_114) {
          uStack_19c = uStack_19c | 2;
        }
      }
      iVar8 = FUN_0145e64c(CONCAT31((int3)((uint)acStack_1e0 >> 8),acStack_1a0[0]),auStack_158,
                           acStack_198,acStack_1e0);
      if (iVar8 != 0) {
        if (param_4 == 0) {
LAB_0145f4c4:
          cStack_1694 = '\0';
        }
        else {
          FUN_0145effc(abStack_1644,auStack_158);
          uStack_8 = 3;
          FUN_0145effc(abStack_1660,param_4);
          uStack_8 = 4;
          bVar4 = true;
          bVar3 = true;
          pcVar6 = (char *)FUN_0145b07c();
          pcVar7 = (char *)FUN_0145b07c();
          iVar8 = __stricmp(pcVar7,pcVar6);
          if (iVar8 != 0) goto LAB_0145f4c4;
          cStack_1694 = '\x01';
        }
        cStack_1625 = cStack_1694;
        uStack_8 = 3;
        if (bVar3) {
          bVar3 = false;
          std::
          basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                    (abStack_1660);
        }
        uStack_8 = 0xffffffff;
        if (bVar4) {
          bVar4 = false;
          std::
          basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                    (abStack_1644);
        }
        if (cStack_1625 != '\0') {
          uStack_19c = uStack_19c | 4;
        }
        if (param_5 != (char *)0x0) {
          iVar8 = __stricmp(param_5,acStack_198);
          if (iVar8 == 0) {
            uStack_19c = uStack_19c | 8;
          }
        }
        if (param_6 != (char *)0x0) {
          iVar8 = __stricmp(param_6,acStack_1e0);
          if (iVar8 == 0) {
            uStack_19c = uStack_19c | 0x10;
          }
        }
      }
      if (uStack_19c != 0) {
        FUN_0145fbcc(acStack_1a0);
      }
    }
    uVar5 = 1;
  }
  ExceptionList = pvStack_10;
  return uVar5;
}

