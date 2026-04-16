/*
 * Decompiled function
 * Entry address: 0x76b7b2
 * Signature: undefined FUN_0076b7b2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781bbd @ 0x781bbd | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: FUN_0076e687 @ 0x76e687 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_0076b7b2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00781bbd(param_1,param_2,0,param_3);
  if (iVar1 < 0) {
    FUN_0076eb84(param_5,0,0x5e8,"failed to open resource");
  }
  else {
    *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x54);
    *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x50);
    iVar1 = FUN_0076e687(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),0,1,param_4,
                         param_5);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

