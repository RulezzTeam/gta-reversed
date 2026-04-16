/*
 * Decompiled function
 * Entry address: 0x537450
 * Signature: undefined FUN_00537450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c75a0 @ 0x4c75a0 | (global)
 * CALLEE: FUN_0072e620 @ 0x72e620 | (global)
 * CALLEE: FUN_004c75c0 @ 0x4c75c0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00537450(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*(int *)(&DAT_00a9b0c8)[param_2] + 0x10))();
  if (cVar1 == '\x06') {
    FUN_004c75a0();
  }
  iVar2 = FUN_0072e620(param_1);
  if (cVar1 == '\x06') {
    FUN_004c75c0();
  }
  if (iVar2 != 0) {
    (**(code **)(*(int *)(&DAT_00a9b0c8)[param_2] + 0x40))(iVar2);
    return 1;
  }
  return 0;
}

