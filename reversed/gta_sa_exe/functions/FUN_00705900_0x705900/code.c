/*
 * Decompiled function
 * Entry address: 0x705900
 * Signature: undefined FUN_00705900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f1010 @ 0x7f1010 | (global)
 * CALLEE: FUN_00705520 @ 0x705520 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

int FUN_00705900(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = 0x3f800000;
  uStack_8 = 0;
  uStack_4 = 0;
  uStack_18 = 0;
  uStack_14 = 0x3f800000;
  uStack_10 = 0;
  iVar1 = *(int *)(*(int *)(in_ECX + 0x28) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_007f1010(iVar1,&uStack_18,param_1,0);
  FUN_007f1010(iVar1,&uStack_c,0xc2b40000,2);
  if (param_3 != '\0') {
    FUN_00705520(*(undefined4 *)(in_ECX + 0x28));
  }
  return iVar1;
}

