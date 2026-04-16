/*
 * Decompiled function
 * Entry address: 0x44de00
 * Signature: undefined thunk_FUN_01565690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044db60 @ 0x44db60 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_01565690(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = (undefined4 *)((int)&DAT_0096efcf + 1);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  FUN_0044db60(param_1,param_2,param_3,0x43af0000);
  iVar2 = 0;
  iVar1 = 0x96efd0;
  do {
    iVar3 = 0;
    iVar5 = iVar2 + 0x63a7;
    do {
      if (*(char *)(iVar3 + iVar1) != '\0') {
        FUN_004087e0(iVar5,0);
      }
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 8;
    } while (iVar3 < 8);
    iVar1 = iVar1 + 8;
    iVar2 = iVar2 + 1;
  } while (iVar1 < 0x96f010);
  return;
}

