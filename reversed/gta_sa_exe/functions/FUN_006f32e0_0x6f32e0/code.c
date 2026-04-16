/*
 * Decompiled function
 * Entry address: 0x6f32e0
 * Signature: undefined FUN_006f32e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00568b80 @ 0x568b80 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

uint FUN_006f32e0(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  undefined4 uStack_38;
  int iStack_34;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  int aiStack_20 [8];
  
  iVar1 = (&DAT_00a9b0c8)[param_1];
  iVar8 = *(int *)(iVar1 + 0x14);
  if (iVar8 == 0) {
    uStack_38 = 0x40000000;
  }
  else {
    uStack_38 = *(undefined4 *)(iVar8 + 0x24);
  }
  iStack_34 = (int)*(short *)(in_ECX + 8);
  fStack_2c = (float)(int)*(short *)(in_ECX + 4) * 0.125;
  fStack_28 = (float)(int)*(short *)(in_ECX + 6) * 0.125;
  fStack_24 = (float)iStack_34 * 0.125;
  FUN_00568b80(&fStack_2c,uStack_38,1,&uStack_38,8,aiStack_20,0,1,1,0,0);
  iVar8 = 0;
  if (0 < (short)uStack_38) {
    do {
      iVar6 = aiStack_20[iVar8];
      iVar2 = *(int *)((&DAT_00a9b0c8)[*(short *)(iVar6 + 0x22)] + 0x14);
      if (*(int *)(iVar1 + 0x14) == 0) {
        if (*(int *)(iVar6 + 0x14) == 0) {
          iVar5 = iVar6 + 4;
        }
        else {
          iVar5 = *(int *)(iVar6 + 0x14) + 0x30;
        }
        fVar3 = (float)(int)*(short *)(in_ECX + 8) * 0.125;
        if (fVar3 - 1.0 < *(float *)(iVar5 + 8) + *(float *)(iVar2 + 0x14) + 1.0) {
          if (*(int *)(iVar6 + 0x14) == 0) {
            iVar6 = iVar6 + 4;
          }
          else {
            iVar6 = *(int *)(iVar6 + 0x14) + 0x30;
          }
          fVar3 = fVar3 + 1.0;
          fVar4 = (*(float *)(iVar6 + 8) + *(float *)(iVar2 + 8)) - 1.0;
          uVar7 = CONCAT22((short)((uint)iVar6 >> 0x10),
                           (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                           (ushort)(fVar4 == fVar3) << 0xe);
          if (fVar4 < fVar3) goto LAB_006f3426;
        }
      }
      else {
        if (*(int *)(iVar6 + 0x14) == 0) {
          iVar5 = iVar6 + 4;
        }
        else {
          iVar5 = *(int *)(iVar6 + 0x14) + 0x30;
        }
        fVar3 = (float)(int)*(short *)(in_ECX + 8) * 0.125;
        if (fVar3 + *(float *)(*(int *)((&DAT_00a9b0c8)[param_1] + 0x14) + 8) <
            *(float *)(iVar5 + 8) + *(float *)(iVar2 + 0x14) + 1.0) {
          if (*(int *)(iVar6 + 0x14) == 0) {
            iVar6 = iVar6 + 4;
          }
          else {
            iVar6 = *(int *)(iVar6 + 0x14) + 0x30;
          }
          fVar3 = fVar3 + *(float *)(*(int *)((&DAT_00a9b0c8)[param_1] + 0x14) + 0x14);
          fVar4 = (*(float *)(iVar6 + 8) + *(float *)(iVar2 + 8)) - 1.0;
          uVar7 = CONCAT22((short)((uint)iVar6 >> 0x10),
                           (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                           (ushort)(fVar4 == fVar3) << 0xe);
          if (fVar4 < fVar3) {
LAB_006f3426:
            *(byte *)(in_ECX + 0xd) = *(byte *)(in_ECX + 0xd) | 1;
            return CONCAT31((int3)((uint)uVar7 >> 8),1);
          }
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (short)uStack_38);
  }
  return (int)(short)uStack_38 & 0xffffff00;
}

