/*
 * Decompiled function
 * Entry address: 0x148bdfc
 * Signature: undefined FUN_0148bdfc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001118c, 4) | (global)
 * CALLEE: operator= @ 0x148befc | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: ? @ (ram, 0x100111b0, 4) | (global)
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0148bdfc(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 auStack_130 [4];
  undefined4 uStack_12c;
  int iStack_124;
  undefined2 auStack_120 [2];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  char acStack_10c [264];
  
  iStack_124 = 0x80004005;
  auStack_120[0] = 0xf;
  uStack_11c = 0;
  uStack_118 = 1;
  uStack_114 = 0xffffffff;
  uStack_110 = 1;
  if (param_3 == (int *)0x0) {
    iStack_124 = 0x80004005;
  }
  else {
    iStack_124 = (**(code **)(*param_3 + 0xc))(param_3,auStack_120,auStack_130);
    if (iStack_124 < 0) {
      iStack_124 = 0x80004005;
    }
    else {
      iVar1 = (*_DAT_1001118c)(uStack_12c,0xffffffff,0,0);
      if (iVar1 == 1) {
        (*_DAT_1001118c)(uStack_12c,0,acStack_10c,0x104);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 8),acStack_10c);
        iStack_124 = 0;
      }
      else {
        iStack_124 = 0x80004005;
      }
      (*_DAT_100111b0)(auStack_130);
    }
  }
  return iStack_124;
}

