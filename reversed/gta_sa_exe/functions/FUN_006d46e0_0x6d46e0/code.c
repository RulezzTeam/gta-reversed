/*
 * Decompiled function
 * Entry address: 0x6d46e0
 * Signature: undefined FUN_006d46e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_006d46e0(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float fVar5;
  float fVar6;
  float fVar7;
  
  iVar1 = *(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c);
  fVar2 = *(float *)(iVar1 + 0x9c);
  fVar3 = *(float *)(iVar1 + 0xa0);
  fVar4 = *(float *)(iVar1 + 0xa4);
  fVar5 = fVar2;
  fVar6 = fVar3;
  fVar7 = fVar4;
  if (((fVar2 == 0.0) && (fVar3 == 0.0)) && (fVar4 == 0.0)) {
    switch((int)*(short *)(in_ECX + 0x22)) {
    case 0x1a9:
      fVar5 = DAT_008d3640;
      fVar6 = DAT_008d3644;
      fVar7 = DAT_008d3648;
      break;
    default:
      fVar5 = 0.0;
      fVar6 = 0.0;
      fVar7 = 0.0;
      break;
    case 0x1bf:
      fVar5 = DAT_00c1cc38;
      fVar6 = DAT_00c1cc3c;
      fVar7 = DAT_00c1cc40;
      break;
    case 0x1d0:
      fVar5 = DAT_00c1cc50;
      fVar6 = DAT_00c1cc54;
      fVar7 = DAT_00c1cc58;
      break;
    case 0x1dc:
      fVar5 = DAT_008d364c;
      fVar6 = DAT_008d3650;
      fVar7 = DAT_008d3654;
      break;
    case 0x208:
      fVar5 = DAT_008d3658;
      fVar6 = DAT_008d365c;
      fVar7 = DAT_008d3660;
      if ((param_2 != 1) && (fVar5 = fVar2, fVar6 = fVar3, fVar7 = fVar4, param_2 == 2)) {
        fVar5 = DAT_008d3664;
        fVar6 = DAT_008d3668;
        fVar7 = DAT_008d366c;
      }
      break;
    case 0x240:
      fVar5 = DAT_00c1cc44;
      fVar6 = DAT_00c1cc48;
      fVar7 = DAT_00c1cc4c;
    }
  }
  *param_1 = fVar5;
  param_1[1] = fVar6;
  param_1[2] = fVar7;
  return;
}

