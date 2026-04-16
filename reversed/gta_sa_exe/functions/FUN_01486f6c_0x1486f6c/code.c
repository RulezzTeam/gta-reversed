/*
 * Decompiled function
 * Entry address: 0x1486f6c
 * Signature: undefined FUN_01486f6c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011010, 4) | (global)
 * CALLEE: Close @ 0x1486ebc | ATL::CRegKey
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: CRegKey * | CRegKey
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01486f6c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CRegKey *in_ECX;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  iStack_c = (*_DAT_10011010)(param_1,param_2,0,param_3,&uStack_8);
  if (iStack_c == 0) {
    iStack_c = ATL::CRegKey::Close(in_ECX);
    *(undefined4 *)in_ECX = uStack_8;
  }
  return iStack_c;
}

