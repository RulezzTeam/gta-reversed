/*
 * Decompiled function
 * Entry address: 0x709cf0
 * Signature: undefined FUN_00709cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_00708290 @ 0x708290 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007077a0 @ 0x7077a0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 * | undefined2
 */

void FUN_00709cf0(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  float *in_EAX;
  uint uVar3;
  undefined4 uVar4;
  float *unaff_EDI;
  undefined4 *puStack_5c;
  undefined2 *puStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  FUN_007edd90(&uStack_24);
  fStack_54 = *unaff_EDI;
  fStack_50 = unaff_EDI[1];
  fStack_4c = unaff_EDI[2];
  if (fStack_54 * *in_EAX + fStack_4c * in_EAX[2] + fStack_50 * in_EAX[1] <= 0.0) {
    FUN_007edd90(&fStack_48,&uStack_24,3,unaff_EDI + 3);
    if ((((((0.0 <= fStack_40) || (0.0 <= fStack_34)) || (0.0 <= fStack_28)) &&
         (((0.0 <= fStack_48 || (0.0 <= fStack_3c)) || (0.0 <= fStack_30)))) &&
        (((fStack_48 <= 1.0 || (fStack_3c <= 1.0)) || (fStack_30 <= 1.0)))) &&
       ((((0.0 <= fStack_44 || (0.0 <= fStack_38)) || (0.0 <= fStack_2c)) &&
        (((fStack_44 <= 1.0 || (fStack_38 <= 1.0)) || (fStack_2c <= 1.0)))))) {
      FUN_00708290(3,3,&puStack_58,&puStack_5c);
      puVar2 = puStack_5c;
      *puStack_5c = uStack_24;
      puStack_5c[1] = uStack_20;
      puStack_5c[2] = fStack_1c + 0.06;
      puStack_5c[9] = uStack_18;
      puStack_5c[10] = uStack_14;
      puStack_5c[0xb] = fStack_10 + 0.06;
      puStack_5c[0x12] = uStack_c;
      puStack_5c[0x13] = uStack_8;
      puStack_5c[0x14] = fStack_4 + 0.06;
      puStack_5c[7] = fStack_48;
      puStack_5c[0x10] = fStack_3c;
      puStack_5c[0x19] = fStack_30;
      puStack_5c[8] = fStack_44;
      puStack_5c[0x11] = fStack_38;
      puStack_5c[0x1a] = fStack_2c;
      if (unaff_EDI[0x14] == 0.0) {
        uVar1 = *(undefined1 *)(unaff_EDI + 0x13);
        uVar4 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
        puStack_5c[6] = uVar4;
        puStack_5c[0xf] = uVar4;
        puStack_5c[0x18] = uVar4;
      }
      else {
        if (0.0 <= 1.0 - fStack_40 * fStack_40) {
          puStack_5c = (undefined4 *)(uint)*(byte *)(unaff_EDI + 0x13);
          uVar3 = FUN_00821b40();
        }
        else {
          uVar3 = 0;
        }
        uVar3 = uVar3 & 0xff;
        puVar2[6] = ((uVar3 << 8 | uVar3) << 8 | uVar3) << 8 | uVar3;
        if (0.0 <= 1.0 - fStack_34 * fStack_34) {
          puStack_5c = (undefined4 *)(uint)*(byte *)(unaff_EDI + 0x13);
          uVar3 = FUN_00821b40();
        }
        else {
          uVar3 = 0;
        }
        uVar3 = uVar3 & 0xff;
        puVar2[0xf] = ((uVar3 << 8 | uVar3) << 8 | uVar3) << 8 | uVar3;
        if (0.0 <= 1.0 - fStack_28 * fStack_28) {
          puStack_5c = (undefined4 *)(uint)*(byte *)(unaff_EDI + 0x13);
          uVar3 = FUN_00821b40();
        }
        else {
          uVar3 = 0;
        }
        uVar3 = uVar3 & 0xff;
        puVar2[0x18] = ((uVar3 << 8 | uVar3) << 8 | uVar3) << 8 | uVar3;
      }
      *puStack_58 = 0;
      puStack_58[1] = 1;
      puStack_58[2] = 2;
      FUN_007077a0();
    }
  }
  return;
}

