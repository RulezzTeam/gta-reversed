/*
 * Decompiled function
 * Entry address: 0x59e750
 * Signature: undefined FUN_0059e750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059d7f0 @ 0x59d7f0 | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_0059d570 @ 0x59d570 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined2 | undefined2
 */

uint FUN_0059e750(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  uint in_EAX;
  int iVar5;
  float *pfVar6;
  undefined2 uVar8;
  undefined4 uVar7;
  undefined1 *in_ECX;
  undefined4 *puVar9;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar3 = param_1;
  pcVar1 = *(char **)(param_1 + 0x18);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 == '\x01')) {
    iVar5 = *(int *)(*(int *)(pcVar1 + 0x18) + DAT_00bb4238);
    puVar9 = (undefined4 *)(*(int *)(pcVar1 + 0x18) + DAT_00bb4238);
    in_EAX = 0;
    if (iVar5 != 0) {
      FUN_0059d7f0(iVar5,param_4);
      iVar5 = FUN_007f0990(*(undefined4 *)(pcVar1 + 4));
      FUN_0059d570(iVar5,param_2,param_3);
      *in_ECX = (undefined1)param_4;
      in_ECX[1] = 1;
      *(undefined4 *)(in_ECX + 0xc) = 0;
      in_ECX[2] = *(undefined1 *)(*(int *)(iVar3 + 0x160) + 0x4c);
      in_ECX[3] = (byte)(*(uint *)(iVar3 + 0x1c) >> 0xe) & 1;
      if (*(int *)*puVar9 == 0) {
        fStack_50 = *(float *)(iVar5 + 0x30);
        fStack_4c = *(float *)(iVar5 + 0x34);
        fStack_48 = *(float *)(iVar5 + 0x38) +
                    *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar3 + 0x22)] + 0x14) + 8) +
                    0.25;
      }
      else {
        pfVar6 = *(float **)((&DAT_00a9b0c8)[*(short *)(iVar3 + 0x22)] + 0x14);
        fStack_44 = *pfVar6;
        fStack_40 = pfVar6[1];
        fStack_3c = pfVar6[2];
        fStack_38 = pfVar6[3];
        fStack_34 = pfVar6[4];
        fStack_30 = pfVar6[5];
        fStack_50 = (fStack_38 - fStack_44) * 0.5 + fStack_44;
        fStack_4c = (fStack_34 - fStack_40) * 0.5 + fStack_40;
        fStack_48 = (fStack_30 - fStack_3c) * 0.5 + fStack_3c + 0.25;
        pfVar6 = (float *)FUN_0059c890(&fStack_38,*(undefined4 *)(iVar3 + 0x14),&fStack_50);
        fStack_50 = *pfVar6;
        fStack_4c = pfVar6[1];
        fStack_48 = pfVar6[2];
      }
      cVar4 = FUN_005674e0(&fStack_50,0xc47a0000,auStack_2c,&param_1,1,0,0,0,0,0,0);
      if (cVar4 == '\0') {
        uVar7 = 0;
        *(undefined4 *)(in_ECX + 0x10) = 0xc47a0000;
        *(undefined4 *)(in_ECX + 0x14) = 0;
        *(undefined4 *)(in_ECX + 0x18) = 0;
        *(undefined4 *)(in_ECX + 0x1c) = 0x3f800000;
      }
      else {
        *(undefined4 *)(in_ECX + 0x10) = uStack_24;
        pfVar6 = (float *)(in_ECX + 0x14);
        *pfVar6 = fStack_1c;
        *(undefined4 *)(in_ECX + 0x18) = uStack_18;
        *(undefined4 *)(in_ECX + 0x1c) = uStack_14;
        fVar2 = ABS(*pfVar6);
        uVar8 = (undefined2)((uint)uStack_14 >> 0x10);
        uVar7 = CONCAT22(uVar8,(ushort)(fVar2 < 0.01) << 8 | (ushort)NAN(fVar2) << 10 |
                               (ushort)(fVar2 == 0.01) << 0xe);
        if (fVar2 < 0.01) {
          fVar2 = ABS(*(float *)(in_ECX + 0x18));
          uVar7 = CONCAT22(uVar8,(ushort)(fVar2 < 0.01) << 8 | (ushort)NAN(fVar2) << 10 |
                                 (ushort)(fVar2 == 0.01) << 0xe);
          if (fVar2 < 0.01) {
            fVar2 = ABS(*(float *)(in_ECX + 0x1c));
            uVar7 = CONCAT22(uVar8,(ushort)(fVar2 < 0.01) << 8 | (ushort)NAN(fVar2) << 10 |
                                   (ushort)(fVar2 == 0.01) << 0xe);
            if (fVar2 < 0.01) {
              *(undefined4 *)(in_ECX + 0x18) = 0;
              *(undefined4 *)(in_ECX + 0x1c) = 0x3f800000;
              *pfVar6 = 0.0;
              return CONCAT31((int3)((uint)uVar7 >> 8),1);
            }
          }
        }
      }
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

