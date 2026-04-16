/*
 * Decompiled function
 * Entry address: 0x724d40
 * Signature: undefined FUN_00724d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00410ce0 @ 0x410ce0 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 */

void FUN_00724d40(float param_1,float param_2,undefined4 param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  short sVar4;
  undefined2 uVar5;
  int in_ECX;
  float10 fVar6;
  
  pfVar1 = (float *)(in_ECX + 0x30);
  sVar4 = FUN_00821b40();
  if ((*(short *)(in_ECX + 0x84) == sVar4) &&
     (sVar4 = FUN_00821b40(), *(short *)(in_ECX + 0x86) == sVar4)) {
    return;
  }
  fVar2 = param_2 - *(float *)(in_ECX + 0x34);
  if ((fVar2 * fVar2 + (param_1 - *pfVar1) * (param_1 - *pfVar1) < 10000.0) &&
     (cVar3 = FUN_00410ce0(pfVar1,0), cVar3 != '\0')) {
    fVar6 = (float10)FUN_005696c0(*pfVar1,*(undefined4 *)(in_ECX + 0x34),
                                  *(float *)(in_ECX + 0x38) + 1.0,&param_1,0);
    if (param_1._0_1_ != '\0') {
      *(float *)(in_ECX + 0x38) = (float)(fVar6 - (float10)param_4 * (float10)0.05);
    }
    uVar5 = FUN_00821b40();
    *(undefined2 *)(in_ECX + 0x84) = uVar5;
    uVar5 = FUN_00821b40();
    *(undefined2 *)(in_ECX + 0x86) = uVar5;
  }
  return;
}

