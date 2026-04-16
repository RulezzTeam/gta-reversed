/*
 * Decompiled function
 * Entry address: 0x5150e0
 * Signature: undefined FUN_005150e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bdd0 @ 0x59bdd0 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_00514d60 @ 0x514d60 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_005150e0(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  undefined4 unaff_retaddr;
  undefined1 auStack_54 [68];
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c778;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar4 = FUN_0059bdd0(auStack_54,in_ECX + 0x974);
  uStack_4 = 0;
  FUN_0059bbc0(uVar4);
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_0059acd0();
  FUN_00514d60(unaff_retaddr);
  if ((*(float *)(in_ECX + 0x984) == 0.0) && (*(float *)(in_ECX + 0x988) == 0.0)) {
    *(undefined4 *)(in_ECX + 0x984) = 0x38d1b717;
  }
  else if (param_1 != '\0') {
    fVar5 = (float10)fpatan((float10)*(float *)(in_ECX + 0x984),(float10)*(float *)(in_ECX + 0x988))
    ;
    *(float *)(in_ECX + 0x150) = (float)fVar5;
  }
  fVar1 = *(float *)(in_ECX + 0x984);
  *(float *)(in_ECX + 0xdc) = fVar1;
  fVar2 = *(float *)(in_ECX + 0x988);
  *(float *)(in_ECX + 0xe0) = fVar2;
  fVar3 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  if (fVar3 == 0.0) {
    *(undefined4 *)(in_ECX + 0xdc) = 0x3f800000;
  }
  else {
    fVar3 = 1.0 / fVar3;
    *(float *)(in_ECX + 0xdc) = fVar3 * fVar1;
    *(float *)(in_ECX + 0xe0) = fVar3 * fVar2;
  }
  ExceptionList = pvStack_10;
  return;
}

