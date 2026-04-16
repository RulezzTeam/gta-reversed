/*
 * Decompiled function
 * Entry address: 0x629630
 * Signature: undefined FUN_00629630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00622450 @ 0x622450 | (global)
 * CALLEE: FUN_00622320 @ 0x622320 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_00629630(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    iVar2 = FUN_00622450(param_1,0);
    *(int *)(in_ECX + 0x10) = iVar2;
    if (iVar2 != 0) {
      FUN_00571b70((int *)(in_ECX + 0x10));
      FUN_00622320(1000,param_1);
      return;
    }
  }
  else {
    cVar1 = FUN_005f7f40(param_1,*(int *)(in_ECX + 0x10));
    if (cVar1 == '\0') {
      FUN_00622320(1000,param_1);
      return;
    }
  }
  FUN_00622320(200,param_1);
  return;
}

