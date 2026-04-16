/*
 * Decompiled function
 * Entry address: 0x6a6ae0
 * Signature: undefined FUN_006a6ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_006f4800 @ 0x6f4800 | (global)
 * CALLEE: FUN_007f1200 @ 0x7f1200 | (global)
 * CALLEE: FUN_006f4790 @ 0x6f4790 | (global)
 * CALLEE: FUN_004f6420 @ 0x4f6420 | (global)
 * CALLEE: FUN_005e05b0 @ 0x5e05b0 | (global)
 * CALLEE: FUN_006c2230 @ 0x6c2230 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_005dea00 @ 0x5dea00 | (global)
 * CALLEE: FUN_0059b120 @ 0x59b120 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float[4] | float[4
 */

void FUN_006a6ae0(int param_1,int param_2,int param_3,float param_4,char param_5)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float afStack_98 [4];
  float fStack_88;
  float fStack_84;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined1 auStack_38 [44];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847f98;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)(in_ECX + 0x648 + param_2 * 4);
  if (iVar2 == 0) {
    return;
  }
  ExceptionList = &pvStack_c;
  FUN_0059c050(iVar2 + 0x10,0);
  afStack_98[3] = fStack_50;
  iStack_4 = 0;
  fStack_88 = fStack_4c;
  fStack_84 = fStack_48;
  afStack_98[0] = 0.0;
  afStack_98[1] = 0.0;
  afStack_98[2] = 0.0;
  cVar1 = FUN_006f4800();
  if (cVar1 != '\0') {
    FUN_007f1200(*(undefined4 *)(in_ECX + 0x648 + param_2 * 4),&LAB_004c7bb0,0x400);
  }
  FUN_006f4790(param_4);
  if (cVar1 == '\0') {
    if (param_4 != 0.0) goto LAB_006a6d2c;
    iVar2 = FUN_006c2230(param_3);
    if (iVar2 == 1) {
      uVar4 = 0;
LAB_006a6ca2:
      FUN_006c21c0(param_3,uVar4);
    }
    else {
      iVar2 = FUN_006c2230(param_3);
      if (iVar2 == 3) {
        uVar4 = 2;
        goto LAB_006a6ca2;
      }
    }
    if ((param_5 == '\0') || (FUN_004f6420(param_3 + 0x54,0), param_1 == 0)) goto LAB_006a6d2c;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    FUN_005e05b0(param_1,0x42f00000,0xffffffff,&uStack_a4);
    iStack_4._0_1_ = 2;
  }
  else {
    if (((*(float *)(in_ECX + 0x5bc + param_3 * 0x18) == *(float *)(in_ECX + param_3 * 0x18 + 0x5c4)
         ) || (FUN_007f1200(*(undefined4 *)(in_ECX + 0x648 + param_2 * 4),&LAB_004c7b90,0x400),
              param_5 == '\0')) || (FUN_004f6420(param_3 + 0x4e,0), param_1 == 0))
    goto LAB_006a6d2c;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    FUN_005e05b0(param_1,0x42700000,0xffffffff,&uStack_a4);
    iStack_4._0_1_ = 1;
  }
  puVar3 = auStack_38;
  uVar4 = 0;
  FUN_004aba50(puVar3,0);
  FUN_004ab420(puVar3,uVar4);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_005dea00();
LAB_006a6d2c:
  afStack_98[*(byte *)(in_ECX + 0x5c2 + param_3 * 0x18)] =
       *(float *)(in_ECX + 0x5c4 + param_3 * 0x18);
  FUN_0059b120(afStack_98[0],afStack_98[1],afStack_98[2]);
  fStack_50 = fStack_50 + afStack_98[3];
  fStack_4c = fStack_4c + fStack_88;
  fStack_48 = fStack_48 + fStack_84;
  FUN_0059bbb0();
  iStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

