/*
 * Decompiled function
 * Entry address: 0xd51020
 * Signature: undefined FUN_00d51020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x172568f9 | (global)
 * CALLEE: assign @ 0xcc1190 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: ? @ 0x172569e1 | (global)
 * TYPE: short | short
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00d51108) overlaps instruction at (ram,0x00d51104)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00d51157) */
/* WARNING: Removing unreachable block (ram,0x00d5106f) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *
FUN_00d51020(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
             *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *in_ECX;
  int *piVar2;
  undefined2 in_SS;
  bool in_CF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sStackY_18;
  uint uVar3;
  uint uVar4;
  
  if (in_CF) {
    uVar4 = DAT_01536a7c;
    func_0x172568f9(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS),DAT_01536a7c)
    ;
    sStackY_18 = 0x759;
    piVar2 = &DAT_00d50ff0;
    uVar3 = 0x42102fe2;
    do {
      uVar3 = uVar3 + *piVar2;
      piVar2 = piVar2 + 1;
      sStackY_18 = sStackY_18 + -1;
    } while (sStackY_18 != 0);
    pbVar1 = std::
             basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
             ::assign(in_ECX,param_1,uVar3 & 0xfffffffe,uVar4);
    return pbVar1;
  }
  uVar4 = DAT_01536a7c;
  func_0x172569e1(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS),DAT_01536a7c);
  sStackY_18 = 0x7a6;
  piVar2 = (int *)0xd510dc;
  uVar3 = 0x7ccac7b3;
  do {
    uVar3 = uVar3 + *piVar2;
    piVar2 = piVar2 + 1;
    sStackY_18 = sStackY_18 + -1;
  } while (sStackY_18 != 0);
  pbVar1 = std::
           basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
           assign(in_ECX,param_1,uVar3 & 0xfffffffe,uVar4);
  return pbVar1;
}

