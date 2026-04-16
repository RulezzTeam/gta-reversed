/*
 * Decompiled function
 * Entry address: 0x705790
 * Signature: undefined FUN_00705790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee190 @ 0x7ee190 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00403927 @ 0x734ea0 | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 */

int FUN_00705790(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  undefined2 uStack_7c;
  undefined2 uStack_7a;
  undefined2 uStack_78;
  undefined2 uStack_76;
  undefined2 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  iVar2 = *in_ECX;
  iVar1 = *(int *)(iVar2 + 0x60);
  fStack_54 = (float)*(int *)(iVar1 + 0xc) - 1.0;
  uStack_68 = *(undefined4 *)(DAT_00c97b24 + 0x18);
  fStack_64 = 1.0 / *(float *)(iVar2 + 0x80);
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_50 = 0;
  uStack_1c = 0;
  uStack_7a = 1;
  uStack_78 = 2;
  uStack_76 = 3;
  uStack_60 = CONCAT31(CONCAT21(CONCAT11(param_1[3],*param_1),param_1[1]),param_1[2]);
  uStack_7c = 0;
  uStack_74 = 0;
  uStack_4c = uStack_68;
  fStack_48 = fStack_64;
  uStack_44 = uStack_60;
  fStack_38 = fStack_54;
  fStack_34 = fStack_54;
  uStack_30 = uStack_68;
  fStack_2c = fStack_64;
  uStack_28 = uStack_60;
  fStack_18 = fStack_54;
  uStack_14 = uStack_68;
  fStack_10 = fStack_64;
  uStack_c = uStack_60;
  iVar2 = FUN_007ee190(iVar2);
  if (iVar2 != 0) {
    (**(code **)(DAT_00c97b24 + 0x20))(6,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    thunk_FUN_00403927(2,&uStack_70,4,&uStack_7c,5);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
    FUN_007ee180(*in_ECX);
  }
  return iVar1;
}

