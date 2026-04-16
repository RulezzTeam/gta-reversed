/*
 * Decompiled function
 * Entry address: 0x76cc47
 * Signature: undefined FUN_0076cc47(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076c7e8 @ 0x76c7e8 | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0076cc47(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iStack_8;
  
  iStack_8 = in_ECX;
  iVar1 = FUN_0076c7e8(param_1,&param_1,&iStack_8);
  if (iVar1 == 0) {
LAB_0076cc91:
    uVar2 = 0;
  }
  else {
    if (param_1 == 0) {
      if (iStack_8 == 0) goto LAB_0076cc91;
      if (((*(int *)(iStack_8 + 0xc) == 0) && (1 < *(int *)(iStack_8 + 0x10))) &&
         (*(int *)(iStack_8 + 0x10) < 5)) {
        return *(undefined4 *)(iStack_8 + 0x18);
      }
    }
    else {
      FUN_0076eb84(in_ECX + 4,in_ECX + 0x60,0x5ed,
                   "functional defines in preprocessor expressions not yet implemented");
    }
    uVar2 = 1;
  }
  return uVar2;
}

