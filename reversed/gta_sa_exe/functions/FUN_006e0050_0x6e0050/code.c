/*
 * Decompiled function
 * Entry address: 0x6e0050
 * Signature: undefined FUN_006e0050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_004119d0 @ 0x4119d0 | (global)
 * CALLEE: FUN_00406d70 @ 0x406d70 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

void FUN_006e0050(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  undefined4 uVar7;
  int *in_ECX;
  float unaff_ESI;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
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
  undefined1 auStack_24 [16];
  char cStack_14;
  char cStack_10;
  
  if ((int *)in_ECX[0x132] != (int *)0x0) {
    fVar12 = 1.4013e-45;
    fStack_60 = 0.0;
    fStack_5c = 0.0;
    fStack_58 = 0.0;
    fStack_54 = 0.0;
    fStack_50 = 0.0;
    fStack_4c = 0.0;
    cVar5 = (**(code **)(*(int *)in_ECX[0x132] + 0xec))(&fStack_54,1);
    if (cVar5 != '\0') {
      cVar5 = (**(code **)(*in_ECX + 0xf0))(&fStack_6c,1,in_ECX[0x132]);
      if (cVar5 != '\0') {
        fStack_60 = fStack_6c - fVar12;
        fStack_5c = fStack_68 - (float)in_ECX;
        fStack_58 = fStack_64 - unaff_ESI;
        if (((*(short *)((int)in_ECX + 0x22) != 0x20d) && (*(short *)((int)in_ECX + 0x22) != 0x213))
           || ((int)(uint)*(ushort *)(in_ECX + 0x21b) <= (int)(DAT_008d313c - 100))) {
          iVar1 = *(int *)(in_ECX[0x132] + 0x14);
          if (iVar1 == 0) {
            pfVar6 = (float *)(in_ECX[0x132] + 4);
          }
          else {
            pfVar6 = (float *)(iVar1 + 0x30);
          }
          fStack_6c = fStack_6c - *pfVar6;
          fStack_68 = fStack_68 - pfVar6[1];
          fStack_64 = fStack_64 - pfVar6[2];
          if (in_ECX[5] == 0) {
            pfVar6 = (float *)(in_ECX + 1);
          }
          else {
            pfVar6 = (float *)(in_ECX[5] + 0x30);
          }
          fVar12 = fVar12 - *pfVar6;
          fVar2 = (float)in_ECX - pfVar6[1];
          fVar3 = unaff_ESI - pfVar6[2];
          FUN_00542ce0(&fStack_48,fStack_6c,fStack_68,fStack_64);
          FUN_00542ce0(&fStack_3c,fVar12,fVar2,fVar3);
          fVar9 = fStack_48 - fStack_3c;
          fVar10 = fStack_44 - fStack_38;
          fVar11 = fStack_40 - fStack_34;
          if (cStack_14 == '\0') {
            fVar4 = (1.0 - (float)in_ECX[0x23] /
                           (*(float *)(in_ECX[0x132] + 0x8c) + (float)in_ECX[0x23])) * 0.5;
            fVar9 = fVar9 * fVar4;
            fVar10 = fVar10 * fVar4;
            fVar11 = fVar11 * fVar4;
            if (cStack_10 != '\0') {
              fVar8 = (float10)FUN_00420800(0x3f800000,DAT_00b7cb5c);
              uVar7 = FUN_0040fe90(auStack_24,0x3dcccccd,&fStack_60,(float)fVar8);
              pfVar6 = (float *)FUN_004119d0(&fStack_60,uVar7);
              fVar9 = *pfVar6;
              fVar10 = pfVar6[1];
              fVar11 = pfVar6[2];
            }
          }
          iVar1 = in_ECX[0x132];
          if ((*(int *)(iVar1 + 0x594) == 0xb) && (*(int *)(iVar1 + 0x9ec) == -0x3b860000)) {
            iVar1 = *(int *)(iVar1 + 0x14);
            uVar7 = FUN_0040fe90(auStack_24,
                                 fVar9 * *(float *)(iVar1 + 0x20) +
                                 fVar10 * *(float *)(iVar1 + 0x24) +
                                 fVar11 * *(float *)(iVar1 + 0x28),(float *)(iVar1 + 0x20));
            FUN_00406d70(uVar7);
          }
          FUN_0059c790(&fStack_30,in_ECX[5],in_ECX + 0x29);
          fStack_54 = fVar9;
          fStack_50 = fVar10;
          fStack_4c = fVar11;
          FUN_0059c910();
          fStack_60 = fVar12 - fStack_30;
          fStack_5c = fVar2 - fStack_2c;
          fStack_58 = fVar3 - fStack_28;
          pfVar6 = (float *)FUN_0059c730(auStack_24,&fStack_60,&fStack_54);
          fStack_58 = 1.0 / (1.0 / (float)in_ECX[0x23] +
                            (pfVar6[2] * pfVar6[2] + pfVar6[1] * pfVar6[1] + *pfVar6 * *pfVar6) /
                            (float)in_ECX[0x24]);
          fStack_60 = fVar9 * fStack_58;
          fStack_5c = fVar10 * fStack_58;
          fStack_58 = fVar11 * fStack_58;
          FUN_00542b50(fStack_60,fStack_5c,fStack_58,fVar12,fVar2,fVar3,1);
          *(undefined1 *)(in_ECX + 0x2e) = 0;
        }
      }
    }
  }
  return;
}

