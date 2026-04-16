/*
 * Decompiled function
 * Entry address: 0x148775c
 * Signature: undefined FUN_0148775c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1001103c, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011018, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0148775c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_c = param_2;
  do {
    iVar1 = (*_DAT_1001103c)(uStack_c);
    iVar1 = iVar1 + 1;
    uStack_c = uStack_c + iVar1;
    uStack_8 = uStack_8 + iVar1;
  } while (iVar1 != 1);
  (*_DAT_10011018)(*in_ECX,param_1,0,7,param_2,uStack_8);
  return;
}

