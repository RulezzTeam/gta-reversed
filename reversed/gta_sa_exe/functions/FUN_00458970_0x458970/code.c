/*
 * Decompiled function
 * Entry address: 0x458970
 * Signature: undefined FUN_00458970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: FUN_00456f20 @ 0x456f20 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_00458970(float param_1,float param_2,float param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iStack_8;
  
  iStack_8 = param_4 / 0x14 + 1;
  if (6 < iStack_8) {
    iStack_8 = 7;
  }
  iVar1 = param_4 / iStack_8;
  if (0 < iStack_8) {
    do {
      uVar2 = _rand();
      fVar3 = (float10)fsin((float10)(uVar2 & 0xff) * (float10)0.024543693);
      param_1 = (float)(fVar3 * (float10)1.5 + (float10)param_1);
      uVar2 = _rand();
      fVar3 = (float10)fcos((float10)(uVar2 & 0xff) * (float10)0.024543693);
      param_2 = (float)(fVar3 * (float10)1.5 + (float10)param_2);
      fVar3 = (float10)FUN_005696c0(param_1,param_2,param_3,&param_4,0);
      param_3 = (float)(fVar3 + (float10)0.5);
      if ((char)param_4 != '\0') {
        uVar6 = 0;
        uVar5 = 0;
        uVar4 = 0;
        uVar2 = _rand();
        FUN_00456f20(param_1,param_2,param_3,DAT_008cd59c,8,(uVar2 & 3) + iVar1,uVar4,uVar5,uVar6);
      }
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  return;
}

