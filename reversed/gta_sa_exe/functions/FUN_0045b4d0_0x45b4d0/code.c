/*
 * Decompiled function
 * Entry address: 0x45b4d0
 * Signature: undefined FUN_0045b4d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_004ceba0 @ 0x4ceba0 | (global)
 * CALLEE: FUN_004d6820 @ 0x4d6820 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: float | float
 */

void FUN_0045b4d0(int param_1,ushort *param_2)

{
  byte bVar1;
  ushort uVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort uVar8;
  
  uVar8 = *param_2;
  if (uVar8 < 4) {
    uVar7 = *(undefined4 *)(param_1 + 0x18);
    uVar6 = *(uint *)(param_1 + 0x4d4);
  }
  else {
    uVar6 = (uint)(byte)param_2[2];
    iVar5 = *(int *)(DAT_00b4ea34 + uVar6 * 0x14);
    if ((iVar5 == 0) || (*(char *)(iVar5 + 0x10) == '\0')) {
      uVar7 = *(undefined4 *)(param_1 + 0x18);
      uVar8 = 0;
      uVar6 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(param_1 + 0x18);
    }
  }
  iVar5 = FUN_004d4610(uVar7,uVar6,uVar8,0x42c80000);
  FUN_004cea80((float)(byte)param_2[1] * 0.015686275);
  *(float *)(iVar5 + 0x24) = (float)*(byte *)((int)param_2 + 3) * 0.011764706;
  FUN_004ceba0(0x3f800000,0x3f800000);
  *(undefined4 *)(iVar5 + 0x30) = 0;
  uVar8 = param_2[5];
  if (((byte)uVar8 != 0) && (uVar2 = param_2[3], uVar2 != 0)) {
    uVar4 = param_2[4];
    bVar1 = *(byte *)((int)param_2 + 9);
    if (uVar2 < 4) {
      uVar6 = *(uint *)(param_1 + 0x4d4);
    }
    else {
      uVar6 = (uint)*(byte *)((int)param_2 + 0xb);
      if (*(int *)(DAT_00b4ea34 + 8 + uVar6 * 0x14) < 1) goto LAB_0045b65a;
    }
    iVar5 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),uVar6,uVar2,0x42c80000);
    if (iVar5 != 0) {
      FUN_004cea80((float)(byte)uVar4 * 0.015686275);
      *(float *)(iVar5 + 0x24) = (float)bVar1 * 0.011764706;
      FUN_004ceba0((float)(byte)uVar8 * 0.007843138,0x3f800000);
      *(undefined4 *)(iVar5 + 0x30) = 0;
    }
  }
LAB_0045b65a:
  FUN_004d6820(*(undefined4 *)(param_1 + 0x18),0x10);
  uVar8 = param_2[6];
  if (uVar8 != 0) {
    uVar2 = param_2[7];
    bVar1 = *(byte *)((int)param_2 + 0xf);
    fVar3 = (float)(byte)param_2[8] * 0.007843138;
    if ((0.0 < fVar3) && (uVar8 != 3)) {
      iVar5 = *(int *)(DAT_00b4ea34 + (uint)*(byte *)((int)param_2 + 0x11) * 0x14);
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0x10) != '\0')) {
        iVar5 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),(uint)*(byte *)((int)param_2 + 0x11),
                             uVar8,0x447a0000);
        FUN_004cea80((float)(byte)uVar2 * 0.015686275);
        *(float *)(iVar5 + 0x24) = (float)bVar1 * 0.011764706;
        *(float *)(iVar5 + 0x18) = fVar3;
        *(undefined4 *)(iVar5 + 0x1c) = 0;
      }
    }
  }
  return;
}

