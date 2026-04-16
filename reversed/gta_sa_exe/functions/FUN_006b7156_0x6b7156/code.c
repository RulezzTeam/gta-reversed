/*
 * Decompiled function
 * Entry address: 0x6b7156
 * Signature: undefined FUN_006b7156(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059b060 @ 0x59b060 | (global)
 * CALLEE: FUN_0059b2c0 @ 0x59b2c0 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: thunk_FUN_0156ff00 @ 0x411a80 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_006b7156(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  void *in_EAX;
  int iVar6;
  int in_ECX;
  float10 fVar7;
  float fStack_68;
  undefined1 auStack_58 [68];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00848258;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (*(char *)(in_ECX + 0x5c8) == '\0') {
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_4 = 0;
    FUN_0059b060(ABS(*(float *)(in_ECX + 0x648)) * -0.05);
    FUN_0059b2c0(*(undefined4 *)(in_ECX + 0x648));
    FUN_0059bbc0(*(undefined4 *)(in_ECX + 0x14));
    thunk_FUN_0156ff00(auStack_58);
    iVar6 = FUN_00535300();
    fVar1 = *(float *)(iVar6 + 8);
    iVar6 = *(int *)(in_ECX + 0x14);
    fVar2 = *(float *)(iVar6 + 0x28);
    uStack_4 = 0xffffffff;
    fVar3 = *(float *)(iVar6 + 0x24);
    fVar4 = *(float *)(iVar6 + 0x20);
    *(undefined1 *)(in_ECX + 0x5c8) = 1;
    fVar7 = (float10)fcos((float10)fStack_68);
    fVar5 = (float)((float10)1.0 - fVar7);
    *(float *)(in_ECX + 0x5fc) = fVar1 * fVar4 * fVar5 + *(float *)(in_ECX + 0x5fc);
    *(float *)(in_ECX + 0x600) = fVar1 * fVar3 * fVar5 + *(float *)(in_ECX + 0x600);
    *(float *)(in_ECX + 0x604) = fVar1 * fVar2 * fVar5 + *(float *)(in_ECX + 0x604);
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return;
}

