/*
 * Decompiled function
 * Entry address: 0x1486fbc
 * Signature: undefined FUN_01486fbc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: FUN_01486f6c @ 0x1486f6c | (global)
 * CALLEE: FUN_01486e0c @ 0x1486e0c | (global)
 * CALLEE: ? @ (ram, 0x10011014, 4) | (global)
 * CALLEE: FUN_01486fbc @ 0x1486fbc | (global)
 * CALLEE: Close @ 0x1486ebc | ATL::CRegKey
 * CALLEE: FUN_01486e7c @ 0x1486e7c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01486fbc(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined1 auStack_11c [260];
  int iStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  
  FUN_0148971c();
  iVar1 = FUN_01486f6c(*in_ECX,param_1,0x2001f);
  if (iVar1 == 0) {
    do {
      iStack_18 = 0;
      uStack_8 = 0x100;
      iVar1 = (*_DAT_10011014)(uStack_14,0,auStack_11c,&uStack_8,0,0,0,auStack_10);
      if (iVar1 != 0) {
        ATL::CRegKey::Close((CRegKey *)&uStack_14);
        iVar1 = FUN_01486e7c(param_1);
        FUN_01486e0c();
        return iVar1;
      }
      iVar1 = FUN_01486fbc(auStack_11c);
    } while (iVar1 == 0);
    iStack_18 = iVar1;
    FUN_01486e0c();
  }
  else {
    iStack_18 = iVar1;
    FUN_01486e0c();
  }
  return iVar1;
}

