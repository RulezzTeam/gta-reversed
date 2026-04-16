/*
 * Decompiled function
 * Entry address: 0x705660
 * Signature: undefined FUN_00705660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00705660(void)

{
  int iVar1;
  int *in_ECX;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  iVar1 = *(int *)(*in_ECX + 0x60);
  fStack_38 = (float)*(int *)(iVar1 + 0xc);
  fStack_50 = (float)*(int *)(iVar1 + 0x10);
  fStack_64 = 1.0 / *(float *)(*in_ECX + 0x80);
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = *(undefined4 *)(DAT_00c97b24 + 0x18);
  uStack_60 = 0xffffffff;
  uStack_54 = 0;
  uStack_4c = *(undefined4 *)(DAT_00c97b24 + 0x18);
  uStack_44 = 0xffffffff;
  uStack_34 = 0;
  uStack_30 = *(undefined4 *)(DAT_00c97b24 + 0x18);
  uStack_28 = 0xffffffff;
  uStack_14 = *(undefined4 *)(DAT_00c97b24 + 0x18);
  uStack_c = 0xffffffff;
  fStack_48 = fStack_64;
  fStack_2c = fStack_64;
  fStack_1c = fStack_38;
  fStack_18 = fStack_50;
  fStack_10 = fStack_64;
  (**(code **)(DAT_00c97b24 + 0x20))(6,0);
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,10);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,1);
  FUN_00734e90(4,&uStack_70,4);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  return;
}

