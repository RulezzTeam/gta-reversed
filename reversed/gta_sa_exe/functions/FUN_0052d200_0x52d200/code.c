/*
 * Decompiled function
 * Entry address: 0x52d200
 * Signature: undefined FUN_0052d200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538970 @ 0x538970 | (global)
 * TYPE: int | int
 */

void FUN_0052d200(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  if (param_1 != 0) {
    iVar2 = 0;
    do {
      param_1 = 0;
      do {
        FUN_00538970(iVar1,&param_1,4);
        FUN_00538970(iVar1,&DAT_00b70d08 + (iVar2 + param_1 * 4) * 8,8);
        param_1 = param_1 + 1;
      } while (param_1 < 0x3b);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  return;
}

