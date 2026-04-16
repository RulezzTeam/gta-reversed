/*
 * Decompiled function
 * Entry address: 0x514d60
 * Signature: undefined FUN_00514d60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: thunk_FUN_00408375 @ 0x54eea0 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_00514d60(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int in_ECX;
  float10 fVar5;
  
  fVar5 = (float10)fcos((float10)DAT_008d5038 * (float10)0.008726389);
  fVar1 = (float)fVar5;
  fVar5 = (float10)fsin((float10)DAT_008d5038 * (float10)0.008726389);
  pfVar4 = (float *)(in_ECX + 0xb24);
  *pfVar4 = fVar1;
  fVar2 = -(float)fVar5;
  *(float *)(in_ECX + 0xb28) = fVar2;
  *(undefined4 *)(in_ECX + 0xb2c) = 0;
  *(float *)(in_ECX + 0xb30) = -fVar1;
  *(float *)(in_ECX + 0xb34) = fVar2;
  *(undefined4 *)(in_ECX + 0xb38) = 0;
  fVar3 = (float)DAT_00c17048;
  fVar2 = (float)DAT_00c17044;
  *(undefined4 *)(in_ECX + 0xb3c) = 0;
  fVar1 = (fVar3 / fVar2) * fVar1;
  fVar2 = -((fVar3 / fVar2) * (float)fVar5);
  *(float *)(in_ECX + 0xb40) = fVar2;
  *(float *)(in_ECX + 0xb44) = -fVar1;
  *(undefined4 *)(in_ECX + 0xb48) = 0;
  *(float *)(in_ECX + 0xb4c) = fVar2;
  *(float *)(in_ECX + 0xb50) = fVar1;
  if (param_1 == '\0') {
    thunk_FUN_00408375((float *)(in_ECX + 0xb54),4,in_ECX + 0x974,pfVar4);
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar4 = (float *)(in_ECX + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    *(float *)(in_ECX + 0xbb4) =
         *(float *)(in_ECX + 0xb54) * *pfVar4 +
         *(float *)(in_ECX + 0xb5c) * pfVar4[2] + *(float *)(in_ECX + 0xb58) * pfVar4[1];
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar4 = (float *)(in_ECX + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    *(float *)(in_ECX + 3000) =
         *(float *)(in_ECX + 0xb60) * *pfVar4 +
         *(float *)(in_ECX + 0xb68) * pfVar4[2] + *(float *)(in_ECX + 0xb64) * pfVar4[1];
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar4 = (float *)(in_ECX + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    *(float *)(in_ECX + 0xbbc) =
         *(float *)(in_ECX + 0xb6c) * *pfVar4 +
         *(float *)(in_ECX + 0xb74) * pfVar4[2] + *(float *)(in_ECX + 0xb70) * pfVar4[1];
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar4 = (float *)(in_ECX + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    *(float *)(in_ECX + 0xbc0) =
         *(float *)(in_ECX + 0xb78) * *pfVar4 +
         *(float *)(in_ECX + 0xb80) * pfVar4[2] + *(float *)(in_ECX + 0xb7c) * pfVar4[1];
    return;
  }
  thunk_FUN_00408375((float *)(in_ECX + 0xb84),4,in_ECX + 0x974,pfVar4);
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar4 = (float *)(in_ECX + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  *(float *)(in_ECX + 0xbc4) =
       *(float *)(in_ECX + 0xb84) * *pfVar4 +
       *(float *)(in_ECX + 0xb8c) * pfVar4[2] + *(float *)(in_ECX + 0xb88) * pfVar4[1];
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar4 = (float *)(in_ECX + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  *(float *)(in_ECX + 0xbc8) =
       *(float *)(in_ECX + 0xb90) * *pfVar4 +
       *(float *)(in_ECX + 0xb98) * pfVar4[2] + *(float *)(in_ECX + 0xb94) * pfVar4[1];
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar4 = (float *)(in_ECX + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  *(float *)(in_ECX + 0xbcc) =
       *(float *)(in_ECX + 0xb9c) * *pfVar4 +
       *(float *)(in_ECX + 0xba4) * pfVar4[2] + *(float *)(in_ECX + 0xba0) * pfVar4[1];
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar4 = (float *)(in_ECX + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  *(float *)(in_ECX + 0xbd0) =
       *(float *)(in_ECX + 0xba8) * *pfVar4 +
       *(float *)(in_ECX + 0xbb0) * pfVar4[2] + *(float *)(in_ECX + 0xbac) * pfVar4[1];
  return;
}

