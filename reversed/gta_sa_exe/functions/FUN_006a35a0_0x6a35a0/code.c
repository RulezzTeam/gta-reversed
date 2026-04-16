/*
 * Decompiled function
 * Entry address: 0x6a35a0
 * Signature: undefined FUN_006a35a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f4790 @ 0x6f4790 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * CALLEE: FUN_006d2700 @ 0x6d2700 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_006a35a0(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847f28;
  pvStack_c = ExceptionList;
  if ((*(uint *)(*(int *)(in_ECX + 900) + 0xcc) & 0x100) == 0) {
    ExceptionList = &pvStack_c;
    FUN_006f4790(0);
    FUN_006c21c0(param_2,0);
    iVar1 = *(int *)(in_ECX + 0x648 + param_1 * 4);
    if (iVar1 != 0) {
      FUN_006d2700(iVar1,1);
      FUN_0059c050(*(int *)(in_ECX + 0x648 + param_1 * 4) + 0x10,0);
      uStack_4 = 0;
      FUN_0059af40(uStack_24,uStack_20,uStack_1c);
      FUN_0059bbb0();
      uStack_4 = 0xffffffff;
      FUN_0059acd0();
    }
  }
  ExceptionList = pvStack_c;
  return;
}

