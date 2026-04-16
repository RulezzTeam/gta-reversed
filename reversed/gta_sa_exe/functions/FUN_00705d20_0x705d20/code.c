/*
 * Decompiled function
 * Entry address: 0x705d20
 * Signature: undefined FUN_00705d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee190 @ 0x7ee190 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00734ec0 @ 0x734ec0 | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00705d20(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int *in_ECX;
  int iStack_48;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  uint uStack_28;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  float fStack_10;
  uint uStack_c;
  
  iVar6 = *in_ECX;
  if (iVar6 == 0) {
    return 0;
  }
  fVar5 = 1.0 / *(float *)(iVar6 + 0x80);
  iVar2 = *(int *)(iVar6 + 0x60);
  iVar3 = *(int *)(iVar2 + 0xc);
  iVar4 = *(int *)(iVar2 + 0x10);
  uVar1 = *(undefined4 *)(DAT_00c97b24 + 0x18);
  if (iVar4 < 1) {
    return 0;
  }
  iVar6 = FUN_007ee190(iVar6);
  if (iVar6 != 0) {
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    (**(code **)(DAT_00c97b24 + 0x20))(6,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,1);
    (**(code **)(DAT_00c97b24 + 0x20))(10,10);
    (**(code **)(DAT_00c97b24 + 0x20))(7,1);
    iStack_48 = 0;
    if (0 < iVar4) {
      do {
        uStack_28 = FUN_00821b40();
        fStack_34 = (float)iStack_48;
        uStack_28 = ((uStack_28 << 8 | uStack_28) << 8 | uStack_28) << 8 | uStack_28;
        uStack_38 = 0;
        uStack_30 = uVar1;
        fStack_2c = fVar5;
        fStack_1c = (float)(iVar3 + -1);
        fStack_18 = fStack_34;
        uStack_14 = uVar1;
        fStack_10 = fVar5;
        uStack_c = uStack_28;
        FUN_00734ec0(&uStack_38,2,0,1);
        iStack_48 = iStack_48 + 1;
      } while (iStack_48 < iVar4);
    }
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(7,2);
    FUN_007ee180(*in_ECX);
  }
  return iVar2;
}

