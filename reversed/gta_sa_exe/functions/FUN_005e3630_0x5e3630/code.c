/*
 * Decompiled function
 * Entry address: 0x5e3630
 * Signature: undefined FUN_005e3630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_005e3630(void)

{
  char cVar1;
  int in_EAX;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  float *unaff_EDI;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined1 auStack_1c [28];
  
  cVar1 = FUN_00534540();
  if (cVar1 != '\0') {
    if (DAT_00b6f03c == 0) {
      pfVar2 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar2 = (float *)(DAT_00b6f03c + 0x30);
    }
    if ((*unaff_EDI - *pfVar2) * (*unaff_EDI - *pfVar2) +
        (unaff_EDI[1] - pfVar2[1]) * (unaff_EDI[1] - pfVar2[1]) <= 100.0) {
      FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3dcccccd,0x3e19999a,0,0x3e19999a);
      if (0 < in_EAX) {
        do {
          fStack_40 = *unaff_EDI;
          fStack_3c = unaff_EDI[1];
          fStack_38 = unaff_EDI[2];
          iVar3 = _rand();
          fStack_40 = ((float)iVar3 * 3.051851e-05 * 0.2 + fStack_40) - 0.1;
          iVar4 = _rand();
          iVar3 = *(int *)(unaff_EBX + 0x14);
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          fStack_3c = ((float)iVar4 * 3.051851e-05 * 0.2 + fStack_3c) - 0.1;
          fStack_20 = *(float *)(iVar3 + 0x18) * 1.5;
          fStack_24 = *(float *)(iVar3 + 0x14) * 1.5;
          fStack_28 = *(float *)(iVar3 + 0x10) * 1.5;
          FUN_004aa440(&fStack_40,&uStack_34,0,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
          FUN_004aa440(&fStack_40,&fStack_28,0,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
          in_EAX = in_EAX + -1;
        } while (in_EAX != 0);
      }
    }
  }
  return;
}

