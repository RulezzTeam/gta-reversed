/*
 * Decompiled function
 * Entry address: 0x6afa20
 * Signature: undefined FUN_006afa20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059b120 @ 0x59b120 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: float[4] | float[4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_006afa20(void)

{
  float fVar1;
  int in_ECX;
  float afStack_6c [4];
  float fStack_5c;
  float fStack_58;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848108;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)(in_ECX + 0x5dc) = *(undefined4 *)(in_ECX + 0x5d4);
  FUN_0059c050(*(int *)(in_ECX + 0x68c) + 0x10,0);
  fVar1 = fStack_1c;
  afStack_6c[3] = fStack_24;
  afStack_6c[0] = 0.0;
  afStack_6c[1] = 0.0;
  afStack_6c[2] = 0.0;
  fStack_5c = fStack_20;
  afStack_6c[*(byte *)(in_ECX + 0x5da)] = *(float *)(in_ECX + 0x5dc);
  fStack_58 = fVar1;
  uStack_4 = 0;
  FUN_0059b120(afStack_6c[0],afStack_6c[1],afStack_6c[2]);
  fStack_24 = fStack_24 + afStack_6c[3];
  fStack_20 = fStack_20 + fStack_5c;
  fStack_1c = fStack_1c + fStack_58;
  FUN_0059bbb0();
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

