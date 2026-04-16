/*
 * Decompiled function
 * Entry address: 0x5e37c0
 * Signature: undefined FUN_005e37c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_0055e8b0 @ 0x55e8b0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_005e37c0(void)

{
  char cVar1;
  int in_EAX;
  float *pfVar2;
  int iVar3;
  float *unaff_EBX;
  int unaff_ESI;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [28];
  
  cVar1 = FUN_00534540();
  if (cVar1 != '\0') {
    if (DAT_00b6f03c == 0) {
      pfVar2 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar2 = (float *)(DAT_00b6f03c + 0x30);
    }
    if ((*unaff_EBX - *pfVar2) * (*unaff_EBX - *pfVar2) +
        (unaff_EBX[1] - pfVar2[1]) * (unaff_EBX[1] - pfVar2[1]) <= 100.0) {
      FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3dcccccd,0x3e19999a,0,0x3e19999a);
      cVar1 = FUN_0055e8b0(*(undefined1 *)(unaff_ESI + 0xba));
      if ((cVar1 != '\0') && (0 < in_EAX)) {
        do {
          fStack_34 = *unaff_EBX;
          fStack_30 = unaff_EBX[1];
          fStack_2c = unaff_EBX[2];
          iVar3 = _rand();
          fStack_34 = ((float)iVar3 * 3.051851e-05 * 0.2 + fStack_34) - 0.1;
          iVar3 = _rand();
          fStack_30 = ((float)iVar3 * 3.051851e-05 * 0.2 + fStack_30) - 0.1;
          iVar3 = _rand();
          fStack_28 = (float)iVar3 * 3.051851e-05 * 0.3 - 0.15;
          iVar3 = _rand();
          uStack_20 = 0;
          fStack_24 = (float)iVar3 * 3.051851e-05 * 0.3 - 0.15;
          if (DAT_00b72c70 == '\0') {
            FUN_004aa440(&fStack_34,&fStack_28,0,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
          }
          in_EAX = in_EAX + -1;
        } while (in_EAX != 0);
      }
    }
  }
  return;
}

