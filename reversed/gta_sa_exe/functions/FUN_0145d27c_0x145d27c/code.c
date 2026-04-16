/*
 * Decompiled function
 * Entry address: 0x145d27c
 * Signature: undefined FUN_0145d27c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145d0ac @ 0x145d0ac | (global)
 * CALLEE: FUN_0145d4cc @ 0x145d4cc | (global)
 * CALLEE: FUN_0145d27c @ 0x145d27c | (global)
 * CALLEE: FUN_0145d87c @ 0x145d87c | (global)
 * CALLEE: FUN_0145d8bc @ 0x145d8bc | (global)
 * CALLEE: FUN_0145d8fc @ 0x145d8fc | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0145d27c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  while ((iStack_8 = FUN_0145d0ac(&param_1), 0x20 < iStack_8 && (0 < param_3))) {
    FUN_0145d4cc(&uStack_10,param_1,param_2);
    param_3 = (param_3 / 2) / 2 + param_3 / 2;
    iVar1 = FUN_0145d0ac(&param_1);
    iVar2 = FUN_0145d0ac(&uStack_c);
    if (iVar1 < iVar2) {
      FUN_0145d27c(param_1,uStack_10,param_3);
      param_1 = uStack_c;
    }
    else {
      FUN_0145d27c(uStack_c,param_2,param_3);
      param_2 = uStack_10;
    }
  }
  if (iStack_8 < 0x21) {
    if (1 < iStack_8) {
      FUN_0145d8fc(param_1,param_2);
    }
  }
  else {
    FUN_0145d87c(param_1,param_2);
    FUN_0145d8bc(param_1,param_2);
  }
  return;
}

