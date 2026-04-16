/*
 * Decompiled function
 * Entry address: 0x517bf0
 * Signature: undefined FUN_00517bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050eae0 @ 0x50eae0 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: bool | bool
 */

void FUN_00517bf0(float param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  char cVar4;
  int *in_ECX;
  int iVar5;
  float fVar6;
  bool bVar7;
  float10 fVar8;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar2 = (float)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fStack_10 = (float)in_ECX[0x1a];
  bVar7 = false;
  iVar5 = 0;
  if (*in_ECX != 0) {
    FUN_0050eae0(*in_ECX,&fStack_c);
    iVar1 = in_ECX[0x26];
    fStack_c = *(float *)(iVar1 + 0x19c) - fStack_c;
    iVar5 = *in_ECX;
    fStack_8 = *(float *)(iVar1 + 0x1a0) - fStack_8;
    fStack_4 = *(float *)(iVar1 + 0x1a4) - fStack_4;
    fVar6 = SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4);
    bVar7 = false;
    if (((*(byte *)(iVar5 + 0x36) & 7) == 3) &&
       ((*(int *)(iVar5 + 0x598) == 0x16 || (*(int *)(iVar5 + 0x598) == 5)))) {
      bVar7 = true;
      fStack_10 = fStack_10 * 0.5;
      if (fVar6 < 8.0) {
        *(undefined1 *)(in_ECX + 0x1e) = 1;
      }
    }
    if ((float)in_ECX[0x12] < fVar6) {
      bVar7 = true;
    }
  }
  uVar3 = DAT_00b7cd68;
  if (1.0 <= param_1) {
    iVar1 = in_ECX[0x16];
    if (bVar7) {
      if ((float)in_ECX[0x1f] < fVar2 - (float)in_ECX[0x20]) {
        cVar4 = '\x01';
        if (iVar5 != 0) {
          DAT_00b7cd68 = iVar5;
          FUN_0050eae0(*in_ECX,&fStack_c);
          cVar4 = FUN_0056a490(in_ECX[0x26] + 0x19c,&fStack_c,1,0,0,1,0,0,1);
        }
        DAT_00b7cd68 = uVar3;
        if ((10 < in_ECX[0x15]) && (in_ECX[0x16] == 2)) {
          in_ECX[0x16] = 1;
        }
        if (((in_ECX[0x16] == 3) && (*(char *)((int)in_ECX + 0x79) == '\0')) && (cVar4 != '\0')) {
          in_ECX[0x16] = 0;
          bVar7 = iVar1 == 0;
          fVar6 = fStack_10;
          goto LAB_00517d81;
        }
      }
    }
    else if (iVar1 == 2) {
      fVar6 = (float)in_ECX[0x1b];
      in_ECX[0x16] = 1;
      bVar7 = false;
LAB_00517d81:
      in_ECX[0x18] = (int)fVar6;
      if (!bVar7) {
        in_ECX[0x19] = (int)fVar2;
        in_ECX[0x17] = in_ECX[0x1c];
      }
    }
  }
  if (in_ECX[0x16] == 2) {
    in_ECX[0x20] = (int)fVar2;
  }
  if (((char)in_ECX[0x1e] != '\0') && (in_ECX[0x16] == 2)) {
    in_ECX[0x19] = (int)fVar2;
    in_ECX[0x17] = in_ECX[0x1c];
    in_ECX[0x16] = 1;
    in_ECX[0x18] = in_ECX[0x1b];
  }
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  switch(in_ECX[0x16]) {
  case 0:
    if (1.0 <= ABS((float)in_ECX[0x1c] - fStack_10)) goto LAB_00517e2e;
    in_ECX[0x16] = 2;
    *(undefined1 *)((int)in_ECX + 0x79) = 1;
    goto LAB_00517e74;
  case 1:
    if (ABS((float)in_ECX[0x1c] - (float)in_ECX[0x1b]) < 1.0) {
      in_ECX[0x16] = 3;
      in_ECX[0x1c] = in_ECX[0x1b];
      break;
    }
LAB_00517e2e:
    fVar8 = (float10)fsin(((float10)270.0 -
                          (((float10)fVar2 - (float10)(float)in_ECX[0x19]) /
                          (float10)(float)in_ECX[0x1d]) * (float10)180.0) * (float10)0.017453292);
    in_ECX[0x1c] = (int)(float)(((float10)(float)in_ECX[0x18] - (float10)(float)in_ECX[0x17]) *
                                (fVar8 + (float10)1.0) * (float10)0.5 + (float10)(float)in_ECX[0x17]
                               );
    break;
  case 2:
    in_ECX[0x1c] = (int)fStack_10;
    break;
  case 3:
    fStack_10 = (float)in_ECX[0x1b];
LAB_00517e74:
    in_ECX[0x1c] = (int)fStack_10;
  }
  *(int *)(in_ECX[0x26] + 0xb4) = in_ECX[0x1c];
  return;
}

