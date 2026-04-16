/*
 * Decompiled function
 * Entry address: 0x43ea90
 * Signature: undefined FUN_0043ea90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_0043ea90(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00569e20(*param_2,param_2[1],param_2[2],0x3eb33333,0,1,1,1,1,1,0);
  if (iVar2 == 0) {
    cVar1 = FUN_0056a490(param_1,param_2,1,1,0,1,1,0,0);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

