/*
 * Decompiled function
 * Entry address: 0x6dbbb0
 * Signature: undefined FUN_006dbbb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0059b060 @ 0x59b060 | (global)
 * CALLEE: FUN_0059b2c0 @ 0x59b2c0 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_006dbbb0(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
                 char param_7)

{
  float10 fVar1;
  float10 fVar2;
  float fStack_20;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008487b8;
  pvStack_c = ExceptionList;
  if (param_1 != 0) {
    uStack_4 = 0;
    ExceptionList = &pvStack_c;
    FUN_0059bd10(param_1 + 0x10,0);
    fVar1 = (float10)param_2;
    fVar2 = (float10)fpatan(((float10)param_2 + (float10)param_3) * (float10)0.5 - (float10)param_6,
                            (float10)fStack_20 - (float10)param_5);
    param_2 = (float)-fVar2;
    fVar1 = (float10)fpatan(fVar1 - (float10)param_3,ABS((float10)param_4) + ABS((float10)param_4));
    if (param_7 != '\0') {
      param_2 = param_2 + 3.1415927;
    }
    FUN_0059b060(param_2);
    FUN_0059b2c0((float)fVar1);
    FUN_0059bbb0();
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return;
}

