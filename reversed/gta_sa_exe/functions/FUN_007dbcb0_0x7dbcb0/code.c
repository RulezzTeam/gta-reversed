/*
 * Decompiled function
 * Entry address: 0x7dbcb0
 * Signature: undefined FUN_007dbcb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * TYPE: double | double
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 */

void FUN_007dbcb0(int param_1,undefined4 param_2,undefined4 param_3,double param_4,float param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,double param_9,double param_10,
                 double param_11,double param_12)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  undefined2 in_FPUControlWord;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  iVar4 = param_1;
  if (((((double)CONCAT44(param_3,param_2) < 0.0) || (0.8 < (double)CONCAT44(param_3,param_2))) ||
      (param_4 < 0.0)) || ((0.8 < param_4 || (1.0 < (double)CONCAT44(param_3,param_2) + param_4))))
  {
    FUN_007d3510(param_1,s_Invalid_cHRM_white_point_specifi_008dfeb0);
    return;
  }
  iVar1 = (int)ROUND((float)((float10)(double)CONCAT44(param_3,param_2) * (float10)100000.0 +
                            (float10)0.5));
  uStack_20 = (undefined1)((uint)iVar1 >> 0x18);
  uStack_1f = (undefined1)((uint)iVar1 >> 0x10);
  uStack_1e = (undefined1)((uint)iVar1 >> 8);
  uStack_1d = (undefined1)iVar1;
  bVar3 = (byte)((ushort)in_FPUControlWord >> 8);
  param_2._1_1_ = bVar3 | 0xc;
  param_2._0_1_ = (undefined1)in_FPUControlWord;
  iVar1 = (int)ROUND((float)((float10)param_4 * (float10)100000.0 + (float10)0.5));
  uStack_1c = (undefined1)((uint)iVar1 >> 0x18);
  uStack_19 = (undefined1)iVar1;
  uStack_1b = (undefined1)((uint)iVar1 >> 0x10);
  uStack_1a = (undefined1)((uint)iVar1 >> 8);
  if (((0.0 <= (double)CONCAT44(param_6,param_5)) && ((double)CONCAT44(param_6,param_5) <= 0.8)) &&
     ((0.0 <= (double)CONCAT44(param_8,param_7) &&
      (((double)CONCAT44(param_8,param_7) <= 0.8 &&
       ((double)CONCAT44(param_6,param_5) + (double)CONCAT44(param_8,param_7) <= 1.0)))))) {
    iVar1 = (int)ROUND((float)((float10)(double)CONCAT44(param_6,param_5) * (float10)100000.0 +
                              (float10)0.5));
    param_5 = (float)((float10)(double)CONCAT44(param_8,param_7) * (float10)100000.0 + (float10)0.5)
    ;
    uStack_18 = (undefined1)((uint)iVar1 >> 0x18);
    uStack_17 = (undefined1)((uint)iVar1 >> 0x10);
    uStack_16 = (undefined1)((uint)iVar1 >> 8);
    uStack_15 = (undefined1)iVar1;
    param_2._1_1_ = bVar3 | 0xc;
    param_7 = (int)ROUND(param_5);
    uStack_14 = (undefined1)((uint)param_7 >> 0x18);
    uStack_11 = (undefined1)param_7;
    uStack_13 = (undefined1)((uint)param_7 >> 0x10);
    uStack_12 = (undefined1)((uint)param_7 >> 8);
    if ((((0.0 <= param_9) && (param_9 <= 0.8)) && (0.0 <= param_10)) &&
       ((param_10 <= 0.8 && (param_9 + param_10 <= 1.0)))) {
      iVar1 = (int)ROUND((float)((float10)param_9 * (float10)100000.0 + (float10)0.5));
      param_5 = (float)((float10)param_10 * (float10)100000.0 + (float10)0.5);
      uStack_10 = (undefined1)((uint)iVar1 >> 0x18);
      uStack_f = (undefined1)((uint)iVar1 >> 0x10);
      uStack_e = (undefined1)((uint)iVar1 >> 8);
      uStack_d = (undefined1)iVar1;
      param_2._1_1_ = bVar3 | 0xc;
      param_7 = (int)ROUND(param_5);
      uStack_c = (undefined1)((uint)param_7 >> 0x18);
      uStack_9 = (undefined1)param_7;
      uStack_b = (undefined1)((uint)param_7 >> 0x10);
      uStack_a = (undefined1)((uint)param_7 >> 8);
      if (((0.0 <= param_11) && (param_11 <= 0.8)) &&
         ((0.0 <= param_12 && ((param_12 <= 0.8 && (param_11 + param_12 <= 1.0)))))) {
        iVar1 = (int)ROUND((float)((float10)param_11 * (float10)100000.0 + (float10)0.5));
        param_5 = (float)((float10)param_12 * (float10)100000.0 + (float10)0.5);
        uStack_8 = (undefined1)((uint)iVar1 >> 0x18);
        uStack_7 = (undefined1)((uint)iVar1 >> 0x10);
        uStack_6 = (undefined1)((uint)iVar1 >> 8);
        uStack_5 = (undefined1)iVar1;
        param_7 = (int)ROUND(param_5);
        uStack_4 = (undefined1)((uint)param_7 >> 0x18);
        uStack_1 = (undefined1)param_7;
        param_2._0_1_ = 0;
        param_2._1_1_ = 0;
        param_2._2_1_ = 0;
        uStack_3 = (undefined1)((uint)param_7 >> 0x10);
        uStack_2 = (undefined1)((uint)param_7 >> 8);
        param_2._3_1_ = 0x20;
        FUN_007d2be0(param_1,&param_2,4);
        FUN_007d2be0(iVar4,&DAT_0088310c,4);
        FUN_007d2e10(iVar4);
        FUN_007d2e30(iVar4,&DAT_0088310c,4);
        FUN_007d2e30(iVar4,&uStack_20,0x20);
        FUN_007d2be0(iVar4,&uStack_20,0x20);
        uVar2 = *(undefined4 *)(iVar4 + 0x110);
        param_1 = CONCAT13((char)uVar2,
                           CONCAT12((char)((uint)uVar2 >> 8),
                                    CONCAT11((char)((uint)uVar2 >> 0x10),(char)((uint)uVar2 >> 0x18)
                                            )));
        FUN_007d2be0(iVar4,&param_1,4);
        return;
      }
      FUN_007d3510(param_1,s_Invalid_cHRM_blue_point_specifie_008dff1c);
      return;
    }
    FUN_007d3510(param_1,s_Invalid_cHRM_green_point_specifi_008dfef8);
    return;
  }
  FUN_007d3510(param_1,s_Invalid_cHRM_red_point_specified_008dfed4);
  return;
}

