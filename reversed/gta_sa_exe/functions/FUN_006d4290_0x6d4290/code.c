/*
 * Decompiled function
 * Entry address: 0x6d4290
 * Signature: undefined FUN_006d4290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00407a15 @ 0x407a15 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_006d4290(void)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  
  iVar1 = *(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c);
  fVar2 = *(float *)(iVar1 + 0xa0);
  fVar3 = *(float *)(iVar1 + 0xa4);
  if (((*(float *)(iVar1 + 0x9c) == 0.0) && (fVar2 == 0.0)) && (fVar3 == 0.0)) {
    switch((int)*(short *)(in_ECX + 0x22)) {
    case 0x1a9:
      fVar2 = DAT_008d35d8;
      fVar3 = DAT_008d35dc;
      break;
    default:
      fVar2 = 0.0;
      fVar3 = 0.0;
      break;
    case 0x1bf:
      fVar2 = DAT_008d35fc;
      fVar3 = DAT_008d3600;
      break;
    case 0x1d0:
      fVar2 = DAT_008d3638;
      fVar3 = DAT_008d363c;
      break;
    case 0x1dc:
      fVar2 = DAT_008d3614;
      fVar3 = DAT_008d3618;
      break;
    case 0x1e7:
      fVar2 = DAT_008d35e4;
      fVar3 = DAT_008d35e8;
      break;
    case 0x1f1:
      fVar2 = DAT_008d35f0;
      fVar3 = DAT_008d35f4;
      break;
    case 0x208:
      fVar2 = DAT_008d362c;
      fVar3 = DAT_008d3630;
      break;
    case 0x224:
      fVar2 = DAT_008d3608;
      fVar3 = DAT_008d360c;
      break;
    case 0x240:
      fVar2 = DAT_00c1cc30;
      fVar3 = DAT_00c1cc34;
    }
  }
  FUN_00407a15(fVar2,fVar3);
  return;
}

