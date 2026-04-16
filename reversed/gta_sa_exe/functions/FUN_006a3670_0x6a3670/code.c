/*
 * Decompiled function
 * Entry address: 0x6a3670
 * Signature: undefined FUN_006a3670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c2150 @ 0x6c2150 | (global)
 * CALLEE: FUN_006d2700 @ 0x6d2700 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: short * | short
 * TYPE: int | int
 */

void FUN_006a3670(int param_1,undefined4 param_2)

{
  short *psVar1;
  int in_ECX;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847f48;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_006c2150(param_2,0);
  psVar1 = (short *)(in_ECX + 0x6ac);
  iVar2 = 4;
  do {
    if (*psVar1 == param_1) {
      *psVar1 = -1;
    }
    psVar1 = psVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = *(int *)(in_ECX + 0x648 + param_1 * 4);
  if (iVar2 != 0) {
    FUN_006d2700(iVar2,1);
    FUN_0059c050(*(int *)(in_ECX + 0x648 + param_1 * 4) + 0x10,0);
    uStack_4 = 0;
    FUN_0059af40(uStack_24,uStack_20,uStack_1c);
    FUN_0059bbb0();
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return;
}

