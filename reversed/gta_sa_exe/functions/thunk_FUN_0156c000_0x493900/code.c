/*
 * Decompiled function
 * Entry address: 0x493900
 * Signature: undefined thunk_FUN_0156c000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004839a0 @ 0x4839a0 | (global)
 * CALLEE: FUN_00493280 @ 0x493280 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 thunk_FUN_0156c000(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = FUN_004839a0(param_1,2);
  if (-1 < iVar2) {
    if (*(int *)(param_2 + 0x14) == 0) {
      puVar3 = (undefined4 *)(param_2 + 4);
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(param_2 + 0x14) + 0x30);
    }
    uStack_c = *puVar3;
    uStack_8 = puVar3[1];
    uStack_4 = puVar3[2];
    cVar1 = FUN_00493280(&uStack_c,iVar2);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

