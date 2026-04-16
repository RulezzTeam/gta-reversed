/*
 * Decompiled function
 * Entry address: 0x42f5aa
 * Signature: undefined FUN_0042f5aa(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044fce0 @ 0x44fce0 | (global)
 * CALLEE: FUN_0042b470 @ 0x42b470 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: short | short
 */

void FUN_0042f5aa(undefined4 param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  short unaff_BX;
  uint uVar12;
  uint uStack0000000c;
  float in_stack_00000060;
  
  iVar5 = (int)in_stack_00000060;
  iVar8 = *(int *)((int)in_stack_00000060 + 0x14);
  *(short *)((int)in_stack_00000060 + 0x398) = unaff_BX;
  *(short *)((int)in_stack_00000060 + 0x390) = unaff_BX;
  *(short *)((int)in_stack_00000060 + 0x394) = unaff_BX;
  *(short *)((int)in_stack_00000060 + 0x3a4) = unaff_BX;
  *(short *)((int)in_stack_00000060 + 0x3a8) = unaff_BX;
  *(short *)((int)in_stack_00000060 + 0x3a6) = unaff_BX;
  *(undefined2 *)((int)in_stack_00000060 + 0x418) = 0;
  puVar6 = (undefined4 *)(iVar8 + 0x30);
  if (iVar8 == 0) {
    puVar6 = (undefined4 *)((int)in_stack_00000060 + 4);
  }
  puVar7 = (uint *)FUN_0044fce0(&stack0x00000060,*puVar6,puVar6[1],puVar6[2],0,
                                *(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
  uVar12 = *puVar7;
  if ((short)uVar12 != unaff_BX) {
    iVar8 = (uVar12 & 0xffff) * 4;
    if (*(int *)(&DAT_0096f854 + iVar8) != 0) {
      iVar9 = *(int *)(&DAT_0096f854 + iVar8) + (uVar12 >> 0x10) * 0x1c;
      bVar11 = *(byte *)(iVar9 + 0x18) & 0xf;
      uStack0000000c = (uint)bVar11;
      in_stack_00000060 = 999999.9;
      param_2 = CONCAT22(param_2._2_2_,unaff_BX);
      if (bVar11 != 0) {
        puVar7 = (uint *)(*(int *)(&DAT_0096fa94 + iVar8) + *(short *)(iVar9 + 0x10) * 4);
        do {
          uVar10 = *puVar7;
          if (*(int *)(&DAT_0096f854 + (uVar10 & 0xffff) * 4) != 0) {
            iVar8 = *(int *)(&DAT_0096f854 + (uVar10 & 0xffff) * 4) + (uVar10 >> 0x10) * 0x1c;
            fVar1 = (float)(int)*(short *)(iVar8 + 8) * 0.125;
            unaff_BX = -1;
            fVar2 = (float)(int)*(short *)(iVar9 + 8) * 0.125;
            fVar4 = (float)(int)*(short *)(iVar8 + 10) * 0.125;
            fVar3 = (float)(int)*(short *)(iVar9 + 10) * 0.125;
            fVar1 = SQRT((fVar4 - fVar3) * (fVar4 - fVar3) + (fVar1 - fVar2) * (fVar1 - fVar2));
            if (fVar1 < in_stack_00000060) {
              param_2 = uVar10;
              in_stack_00000060 = fVar1;
            }
          }
          puVar7 = puVar7 + 1;
          uStack0000000c = uStack0000000c - 1;
        } while (uStack0000000c != 0);
        if ((short)param_2 != unaff_BX) {
          fVar1 = *(float *)(*(int *)(iVar5 + 0x14) + 0x10);
          in_stack_00000060 = *(float *)(*(int *)(iVar5 + 0x14) + 0x14);
          if ((fVar1 == 0.0) && (in_stack_00000060 == 0.0)) {
            fVar1 = 1.0;
          }
          iVar8 = (param_2 >> 0x10) * 0x1c + *(int *)(&DAT_0096f854 + (param_2 & 0xffff) * 4);
          uVar10 = param_2;
          if (((float)(int)*(short *)(iVar9 + 10) * 0.125 -
              (float)(int)*(short *)(iVar8 + 10) * 0.125) * in_stack_00000060 +
              ((float)(int)*(short *)(iVar9 + 8) * 0.125 - (float)(int)*(short *)(iVar8 + 8) * 0.125
              ) * fVar1 < 0.0) {
            uVar10 = uVar12;
            uVar12 = param_2;
          }
          *(short *)(iVar5 + 0x398) = unaff_BX;
          *(uint *)(iVar5 + 0x390) = uVar10;
          *(uint *)(iVar5 + 0x394) = uVar12;
          FUN_0042b470(iVar5);
          *(undefined1 *)(iVar5 + 0x3b7) = 0;
          *(undefined1 *)(iVar5 + 0x3b8) = 0;
        }
      }
    }
  }
  return;
}

