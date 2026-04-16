/*
 * Decompiled function
 * Entry address: 0x6cead0
 * Signature: undefined FUN_006cead0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006aab50 @ 0x6aab50 | (global)
 * CALLEE: FUN_004c7d20 @ 0x4c7d20 | (global)
 * CALLEE: FUN_006dbbb0 @ 0x6dbbb0 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0059b0a0 @ 0x59b0a0 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059b0e0 @ 0x59b0e0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: float10 | float10
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006cead0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  float10 fVar4;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848658;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_006aab50();
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_4 = 0;
  FUN_004c7d20(1,&fStack_60,0);
  FUN_006dbbb0(*(undefined4 *)(in_ECX + 0x688),*(undefined4 *)(in_ECX + 0x83c),
               *(undefined4 *)(in_ECX + 0x844),fStack_60,uStack_5c,fStack_58,0);
  FUN_004c7d20(0,&fStack_60,0);
  if (*(int *)(in_ECX + 0x684) != 0) {
    FUN_0059bd10(*(int *)(in_ECX + 0x684) + 0x10,0);
    fVar3 = fStack_1c;
    fVar2 = fStack_20;
    fVar1 = fStack_24;
    fVar4 = (float10)fpatan((float10)*(float *)(in_ECX + 0x838) - (float10)fStack_58,
                            ABS((float10)fStack_60));
    FUN_0059b0a0((float)fVar4);
    fStack_24 = fStack_24 + fVar1;
    fStack_20 = fStack_20 + fVar2;
    fStack_1c = fStack_1c + fVar3;
    FUN_0059bbb0();
  }
  if (*(int *)(in_ECX + 0x680) != 0) {
    FUN_0059bd10(*(int *)(in_ECX + 0x680) + 0x10,0);
    fVar3 = fStack_1c;
    fVar2 = fStack_20;
    fVar1 = fStack_24;
    fVar4 = (float10)fpatan((float10)*(float *)(in_ECX + 0x840) - (float10)fStack_58,
                            ABS((float10)fStack_60));
    FUN_0059b0a0((float)-fVar4);
    fStack_24 = fStack_24 + fVar1;
    fStack_20 = fStack_20 + fVar2;
    fStack_1c = fStack_1c + fVar3;
    FUN_0059bbb0();
  }
  if (*(int *)(in_ECX + 0x68c) != 0) {
    FUN_0059bd10(*(int *)(in_ECX + 0x68c) + 0x10,0);
    fVar3 = fStack_1c;
    fVar2 = fStack_20;
    fVar1 = fStack_24;
    FUN_0059b0e0(_DAT_008d3454 * *(float *)(in_ECX + 0x9a0));
    fStack_24 = fStack_24 + fVar1;
    fStack_20 = fStack_20 + fVar2;
    fStack_1c = fStack_1c + fVar3;
    FUN_0059bbb0();
  }
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

