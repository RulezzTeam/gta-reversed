/*
 * Decompiled function
 * Entry address: 0x6d05e0
 * Signature: undefined FUN_006d05e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_006d05e0(float *param_1,byte *param_2,undefined4 param_3,float *param_4,float *param_5,
                    float *param_6,char param_7,char param_8)

{
  int iVar1;
  float *pfVar2;
  byte bVar3;
  float fVar4;
  int in_ECX;
  byte bVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  
  DAT_00c1cb40 = *param_4;
  if (*(float *)(in_ECX + 0x60) <= DAT_00c1cb40) {
    do {
      if (*(float *)(in_ECX + 0x58) < DAT_00c1cb40) break;
      *(float *)(in_ECX + 100) = DAT_00c1cb40;
      bVar5 = *param_2;
      iVar1 = in_ECX + (uint)bVar5 * 0xc;
      if (DAT_00c1cb40 <= *(float *)(iVar1 + 4)) {
        if (((*(float *)(iVar1 + 8) <= DAT_00c1cb40) || (bVar5 == 0)) ||
           ((bVar5 == 1 && (0.0 <= *param_1)))) goto LAB_006d06c0;
        bVar5 = bVar5 - 1;
      }
      else {
        if ((bVar5 == 0) && (*param_1 <= 0.0)) {
LAB_006d06c0:
          bVar5 = *(byte *)(in_ECX + 0x4a);
          if (bVar5 == 1) {
            fVar6 = (float10)1.0;
          }
          else if (*param_2 == 0) {
            fVar6 = (float10)4.5;
          }
          else {
            fVar6 = (float10)1.0 -
                    ((float10)*param_2 - (float10)1.0) / ((float10)bVar5 - (float10)1.0);
            fVar6 = fVar6 * fVar6;
            if ((*(uint *)(in_ECX + 0x4c) & 1) == 0) {
              if ((*(uint *)(in_ECX + 0x4c) & 2) == 0) {
                fVar6 = fVar6 * (float10)3.0;
              }
              else {
                fVar6 = fVar6 * (float10)4.0;
              }
            }
            else {
              fVar6 = fVar6 * (float10)5.0;
            }
            fVar6 = fVar6 + (float10)1.0;
          }
          fVar8 = (float10)1.0;
          _DAT_00c1cb3c = 1.0;
          if (param_8 == '\x01') {
            _DAT_00c1cb3c = DAT_008d3480;
          }
          else if (param_8 == '\x02') {
            fVar8 = (float10)_DAT_008d3484;
          }
          fVar6 = (float10)_DAT_00c1cb3c * (float10)*(float *)(in_ECX + 0x50) * fVar6 * fVar8 *
                  (float10)0.4 * (float10)*param_1 * (float10)DAT_00b7cb5c;
          _DAT_00c1cb38 = (float)fVar6;
          if ((param_5 != (float *)0x0) && (param_6 != (float *)0x0)) {
            if (param_7 == '\0') {
              fVar4 = (ABS(*param_1) / *(float *)(in_ECX + 0x54)) * DAT_00b7cb5c * _DAT_008d3478 +
                      *param_5;
              if (1.0 < fVar4) {
                fVar4 = 1.0;
              }
              *param_5 = fVar4;
              *param_6 = 0.1;
            }
            else {
              bVar3 = *param_2;
              if (bVar3 == 0) {
                fVar9 = ((float10)1.0 - (float10)0.6667) *
                        ((float10)*(float *)(in_ECX + 0x58) / (float10)bVar5);
                fVar8 = fVar9 - (float10)DAT_00c1cb40;
                fVar9 = fVar9 - (float10)*(float *)(in_ECX + 8);
              }
              else if (bVar3 == 1) {
                fVar9 = ((float10)1.0 - (float10)0.6667) *
                        ((float10)*(float *)(in_ECX + 0x58) / (float10)bVar5);
                fVar8 = (float10)DAT_00c1cb40 + fVar9;
                fVar9 = fVar9 + (float10)*(float *)(in_ECX + 0x10);
              }
              else {
                iVar1 = in_ECX + (uint)bVar3 * 0xc;
                fVar8 = (float10)DAT_00c1cb40 - (float10)*(float *)(iVar1 + 8);
                fVar9 = (float10)*(float *)(iVar1 + 4) - (float10)*(float *)(iVar1 + 8);
              }
              fVar7 = fVar8 / fVar9 - (float10)*param_5;
              if (param_8 == '\x01') {
                fVar7 = fVar7 * (float10)_DAT_008d3488;
              }
              else if (param_8 == '\x02') {
                fVar7 = fVar7 * (float10)_DAT_008d348c;
              }
              fVar7 = (float10)1.0 - fVar7 * (float10)*(float *)(in_ECX + 0x54);
              if (((float10)1.0 < fVar7) || ((float10)0.1 <= fVar7)) {
                if ((float10)1.0 < fVar7) {
                  fVar7 = (float10)1.0;
                }
              }
              else {
                fVar7 = (float10)0.1;
              }
              fVar7 = (float10)_DAT_008d347c * (float10)*param_6 +
                      ((float10)1.0 - (float10)_DAT_008d347c) * fVar7;
              fVar6 = fVar6 * fVar7;
              _DAT_00c1cb38 = (float)fVar6;
              *param_6 = (float)fVar7;
              *param_5 = (float)(fVar8 / fVar9);
            }
          }
          pfVar2 = (float *)(in_ECX + (uint)*param_2 * 0xc);
          if ((0.0 <= *pfVar2) ||
             ((float10)_DAT_00c1cb3c * (float10)*pfVar2 <= (float10)DAT_00c1cb40)) {
            if ((*pfVar2 <= 0.0) ||
               ((float10)DAT_00c1cb40 <= (float10)_DAT_00c1cb3c * (float10)*pfVar2)) {
              return fVar6;
            }
            fVar8 = (float10)DAT_00c1cb40 - (float10)_DAT_00c1cb3c * (float10)*pfVar2;
          }
          else {
            fVar8 = (float10)_DAT_00c1cb3c * (float10)*pfVar2 - (float10)DAT_00c1cb40;
          }
          fVar8 = fVar8 / (float10)_DAT_008d3494;
          if ((float10)1.0 < fVar8) {
            fVar8 = (float10)1.0;
          }
          fVar6 = ((float10)1.0 - fVar8) * fVar6;
          _DAT_00c1cb38 = (float)fVar6;
          return fVar6;
        }
        bVar5 = bVar5 + 1;
      }
      *param_2 = bVar5;
      param_5 = (float *)0x0;
      param_8 = '\0';
      param_7 = '\0';
      param_6 = (float *)0x0;
    } while (*(float *)(in_ECX + 0x60) <= DAT_00c1cb40);
  }
  return (float10)0.0;
}

