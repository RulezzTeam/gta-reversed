/*
 * Decompiled function
 * Entry address: 0x6bf437
 * Signature: undefined FUN_006bf437(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d5f10 @ 0x6d5f10 | (global)
 * CALLEE: FUN_006d0b10 @ 0x6d0b10 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006d6a40 @ 0x6d6a40 | (global)
 * CALLEE: FUN_004c5440 @ 0x4c5440 | (global)
 * CALLEE: FUN_006f52d0 @ 0x6f52d0 | (global)
 * CALLEE: FUN_004c8500 @ 0x4c8500 | (global)
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_006b89b0 @ 0x6b89b0 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_004f7670 @ 0x4f7670 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: void * | void
 */

void FUN_006bf437(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *in_ECX;
  undefined1 *puVar9;
  undefined4 *puVar10;
  float10 fVar11;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_006d5f10(param_4);
  *in_ECX = &PTR_FUN_00871360;
  in_ECX[0x183] = 0;
  in_ECX[0x184] = 0;
  FUN_006d0b10();
  piVar3 = (int *)(&DAT_00a9b0c8)[param_3];
  sVar2 = *(short *)((int)piVar3 + 0x4a);
  if (piVar3[0xf] == 9) {
    iVar4 = (**(code **)(*piVar3 + 0x38))();
    iVar4 = *(int *)(&DAT_00b5d4bc + iVar4 * 0x20);
    in_ECX[400] = iVar4;
    if ((iVar4 < 2) || (6 < iVar4)) {
      in_ECX[400] = 2;
    }
  }
  in_ECX[0x165] = 9;
  in_ECX[0x164] = 9;
  in_ECX[0x1ef] = 0;
  *(undefined2 *)(in_ECX + 0x1ea) = 0;
  *(undefined1 *)(in_ECX + 0x185) = 0;
  FUN_006d6a40(param_3);
  puVar7 = in_ECX + 0x168;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  FUN_004c5440(in_ECX[6],in_ECX + 0x168);
  uVar5 = (int)sVar2 & 0xff;
  iVar4 = uVar5 * 0xe0;
  in_ECX[0xe1] = &DAT_00c2b9dc + iVar4;
  in_ECX[399] = &DAT_00c3491c + uVar5 * 0x40;
  in_ECX[0xe3] = *(undefined4 *)(&DAT_00c2baac + iVar4);
  uVar6 = FUN_006f52d0((int)sVar2);
  in_ECX[0xe2] = uVar6;
  in_ECX[0x1d0] = 0x41a00000;
  FUN_004c8500(in_ECX + 0x10d,(int)in_ECX + 0x435,(int)in_ECX + 0x436,(int)in_ECX + 0x437,1);
  in_ECX[0x1e6] = 0;
  in_ECX[0x1e7] = 0;
  in_ECX[0x1e8] = 0;
  fVar1 = (float)piVar3[0x16];
  iVar4 = in_ECX[0xe1];
  *(undefined1 *)(in_ECX + 0x1ed) = 0;
  fVar11 = (float10)fptan((float10)fVar1 * (float10)0.017453292);
  *(undefined1 *)((int)in_ECX + 0x7b5) = 0;
  in_ECX[0x1e9] = (float)fVar11;
  in_ECX[0x23] = *(undefined4 *)(iVar4 + 4);
  in_ECX[0x24] = *(undefined4 *)(iVar4 + 0xc);
  in_ECX[0x29] = *(undefined4 *)(iVar4 + 0x14);
  in_ECX[0x2a] = *(undefined4 *)(iVar4 + 0x18);
  in_ECX[0x2b] = *(undefined4 *)(iVar4 + 0x1c);
  in_ECX[0x2b] = 0x3dcccccd;
  if (*(float *)(iVar4 + 0x10) <= 0.01) {
    in_ECX[0x26] = *(undefined4 *)(iVar4 + 0x10);
  }
  else {
    in_ECX[0x26] = (*(float *)(iVar4 + 0x10) / 1000.0) * 0.5;
  }
  in_ECX[0x27] = 0x3d4ccccd;
  in_ECX[0x28] = *(undefined4 *)(iVar4 + 0x24);
  in_ECX[0x125] = 0;
  in_ECX[0x127] = 0;
  in_ECX[0x128] = 0;
  in_ECX[0x200] = 0;
  in_ECX[0x133] = 0;
  in_ECX[0x202] = 0;
  in_ECX[0x1eb] = 0x3f800000;
  in_ECX[0x1ec] = 0;
  in_ECX[0x1ee] = 0;
  puVar9 = (undefined1 *)((int)in_ECX + 0x74e);
  puVar7 = in_ECX + 0x1d6;
  iVar4 = 2;
  do {
    puVar7[-2] = 0;
    *puVar7 = 0;
    puVar7[0x2d] = 0;
    puVar7[-5] = 0;
    puVar7 = puVar7 + 1;
    puVar9[-2] = 0;
    *puVar9 = 0;
    puVar9[-0xf2] = 0;
    puVar9 = puVar9 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar7 = in_ECX + 0x1c4;
  puVar10 = in_ECX + 500;
  param_3 = 4;
  do {
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar7[0x2c] = 0;
    *puVar7 = 0x3f800000;
    puVar7[4] = 0x3f800000;
    puVar7[8] = 0;
    puVar7 = puVar7 + 1;
    puVar10 = puVar10 + 3;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  *(undefined1 *)(in_ECX + 0x201) = 0;
  *(undefined1 *)((int)in_ECX + 0x805) = 0;
  *(undefined1 *)((int)in_ECX + 0x806) = 0;
  in_ECX[0x1e4] = 0;
  in_ECX[0x1e5] = 0x3f800000;
  iVar4 = *(int *)(piVar3[5] + 0x2c);
  if (*(int *)(iVar4 + 0x10) == 0) {
    *(undefined1 *)(iVar4 + 6) = 4;
    iVar8 = FUN_0072f420(0x80,0);
    *(int *)(iVar4 + 0x10) = iVar8;
    *(undefined4 *)(iVar8 + 0x28) = 0x47c34fff;
  }
  *(undefined4 *)(*(int *)(iVar4 + 0x10) + 8) = 0x47c34fff;
  FUN_006b89b0();
  *(undefined1 *)((int)in_ECX + 0x3ba) = 0;
  *(undefined1 *)((int)in_ECX + 0x3bb) = 0;
  uVar6 = DAT_00b7cb84;
  *(byte *)((int)in_ECX + 0x3db) = *(byte *)((int)in_ECX + 0x3db) & 0xfb;
  *(byte *)((int)in_ECX + 0x36) = *(byte *)((int)in_ECX + 0x36) & 7 | 0x10;
  in_ECX[0xeb] = uVar6;
  *(undefined1 *)(in_ECX + 0x121) = 0;
  *(byte *)((int)in_ECX + 0x429) = *(byte *)((int)in_ECX + 0x429) & 0xf0;
  *(undefined1 *)(in_ECX + 0x172) = 0;
  FUN_0059bbc0(in_ECX[5]);
  in_ECX[0x18c] = 0;
  in_ECX[0x18d] = 0;
  in_ECX[0x18e] = 0;
  FUN_004f7670(in_ECX);
  ExceptionList = (void *)0x0;
  return;
}

