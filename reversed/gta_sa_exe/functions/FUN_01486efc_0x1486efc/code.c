/*
 * Decompiled function
 * Entry address: 0x1486efc
 * Signature: undefined FUN_01486efc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1001100c, 4) | (global)
 * CALLEE: Close @ 0x1486ebc | ATL::CRegKey
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: CRegKey * | CRegKey
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01486efc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  CRegKey *in_ECX;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  iStack_c = (*_DAT_1001100c)(param_1,param_2,0,param_3,param_4,param_5,param_6,&uStack_8,&uStack_10
                             );
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = uStack_10;
  }
  if (iStack_c == 0) {
    iStack_c = ATL::CRegKey::Close(in_ECX);
    *(undefined4 *)in_ECX = uStack_8;
  }
  return iStack_c;
}

