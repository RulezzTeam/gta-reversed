/*
 * Decompiled function
 * Entry address: 0x7cb828
 * Signature: undefined FUN_007cb828(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_007cb828(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_EAX;
  float *in_EDX;
  float *unaff_EBX;
  int unaff_ESI;
  float *unaff_EDI;
  
  fVar1 = *in_EDX;
  fVar2 = in_EDX[1];
  fVar3 = in_EDX[2];
  fVar5 = *unaff_EDI *
          (unaff_EBX[0xc] + unaff_EBX[8] * fVar3 + unaff_EBX[4] * fVar2 + *unaff_EBX * fVar1);
  fVar4 = *unaff_EDI *
          (unaff_EBX[0xd] + unaff_EBX[9] * fVar3 + unaff_EBX[5] * fVar2 + unaff_EBX[1] * fVar1);
  fVar1 = unaff_EBX[0xe] + unaff_EBX[10] * fVar3 + unaff_EBX[6] * fVar2 + unaff_EBX[2] * fVar1;
  if (unaff_ESI == 0) {
    fVar2 = *unaff_EDI;
    *in_EAX = *in_EAX + fVar5;
    in_EAX[1] = in_EAX[1] + fVar4;
    in_EAX[2] = in_EAX[2] + fVar2 * fVar1;
    return;
  }
  *in_EAX = fVar5;
  fVar2 = *unaff_EDI;
  in_EAX[1] = fVar4;
  in_EAX[2] = fVar2 * fVar1;
  return;
}

