/*
 * Decompiled function
 * Entry address: 0x5df910
 * Signature: undefined FUN_005df910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: thunk_FUN_004019fc @ 0x6b7150 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0059acf0 @ 0x59acf0 | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_0059b2c0 @ 0x59b2c0 | (global)
 * CALLEE: thunk_FUN_0156ff00 @ 0x411a80 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059ae70 @ 0x59ae70 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0059b390 @ 0x59b390 | (global)
 * CALLEE: FUN_0054f610 @ 0x54f610 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_005df910(void)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [52];
  float fStack_74;
  float fStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [48];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d893;
  pvStack_c = ExceptionList;
  if (DAT_00a43088 == '\x01') {
    return;
  }
  iVar1 = (&DAT_00a9b0c8)[*(short *)(*(int *)(in_ECX + 0x58c) + 0x22)];
  ExceptionList = &pvStack_c;
  FUN_0059bcf0(*(undefined4 *)(*(int *)(in_ECX + 0x58c) + 0x14));
  uStack_68 = 0;
  uStack_64 = 0;
  iVar3 = *(int *)(in_ECX + 0x58c);
  uStack_4 = 1;
  if (in_ECX == *(int *)(iVar3 + 0x460)) {
    pfVar2 = *(float **)(iVar1 + 0x5c);
    if (*(int *)(iVar1 + 0x3c) != 5) {
      pfVar2 = pfVar2 + 0xc;
    }
    fStack_c4 = *pfVar2;
    fStack_c0 = pfVar2[1];
    fStack_bc = pfVar2[2];
    if ((*(int *)(iVar3 + 0x590) != 5) && (*(int *)(iVar3 + 0x590) != 9)) {
      fStack_c4 = -fStack_c4;
    }
    if (*(int *)(iVar3 + 0x594) == 10) {
      fStack_bc = fStack_bc - ABS(*(float *)(iVar3 + 0x814)) * 0.001;
    }
  }
  else if (in_ECX == *(int *)(iVar3 + 0x464)) {
    if ((*(int *)(iVar3 + 0x590) == 9) || (*(int *)(iVar3 + 0x594) == 2)) {
LAB_005dfa80:
      iVar1 = *(int *)(iVar1 + 0x5c);
      fStack_c4 = *(float *)(iVar1 + 0x3c);
      fStack_c0 = *(float *)(iVar1 + 0x40);
      fStack_bc = *(float *)(iVar1 + 0x44);
    }
    else {
LAB_005dfa04:
      pfVar2 = *(float **)(iVar1 + 0x5c);
      if (*(int *)(iVar1 + 0x3c) != 5) {
        pfVar2 = pfVar2 + 0xc;
      }
      fStack_c4 = *pfVar2;
      fStack_c0 = pfVar2[1];
      fStack_bc = pfVar2[2];
    }
  }
  else {
    if (in_ECX != *(int *)(iVar3 + 0x468)) {
      if (in_ECX == *(int *)(iVar3 + 0x46c)) goto LAB_005dfa80;
      goto LAB_005dfa04;
    }
    iVar1 = *(int *)(iVar1 + 0x5c);
    fStack_c0 = *(float *)(iVar1 + 0x40);
    fStack_c4 = -*(float *)(iVar1 + 0x3c);
    fStack_bc = *(float *)(iVar1 + 0x44);
  }
  if (*(int *)(iVar3 + 0x590) == 9) {
    thunk_FUN_004019fc();
    FUN_0059bbc0(*(int *)(in_ECX + 0x58c) + 0x5cc);
  }
  else if (*(short *)(iVar3 + 0x22) == 0x214) {
    fStack_b8 = 0.0;
    if (*(int *)(iVar3 + 0x64c) != 0) {
      FUN_0059bd10(*(int *)(iVar3 + 0x64c) + 0x10,0);
      fStack_b8 = fStack_70;
      FUN_0059acf0();
    }
    FUN_0059af40(0,0,-fStack_b8);
    FUN_0059b2c0(*(undefined4 *)(*(int *)(in_ECX + 0x58c) + 0x94c));
    fStack_70 = fStack_70 + fStack_b8;
    thunk_FUN_0156ff00(auStack_a8);
  }
  pfVar2 = (float *)FUN_0059c790(auStack_18,auStack_60,&fStack_c4);
  fStack_b4 = *pfVar2;
  fStack_b0 = pfVar2[1];
  fStack_ac = pfVar2[2];
  fStack_30 = fStack_30 + fStack_b4;
  fStack_2c = fStack_2c + fStack_b0;
  fStack_28 = fStack_28 + fStack_ac;
  FUN_0059ae70();
  iVar1 = *(int *)(in_ECX + 0x58c);
  if (*(char *)(*(int *)(iVar1 + 900) + 0xde) == '\r') {
    if (in_ECX == *(int *)(iVar1 + 0x468)) {
      iVar3 = *(int *)(iVar1 + 0x14);
      if (iVar3 == 0) {
        fVar4 = (float10)*(float *)(iVar1 + 0x10);
      }
      else {
        fVar4 = (float10)fpatan(-(float10)*(float *)(iVar3 + 0x10),(float10)*(float *)(iVar3 + 0x14)
                               );
      }
      *(float *)(in_ECX + 0x558) = (float)(fVar4 - (float10)1.5707964);
      FUN_0059af40(0,0,0);
      FUN_0059b390(0xbfc90fdb);
      fStack_74 = fStack_74 + 0.6;
      thunk_FUN_0156ff00(auStack_a8);
      goto LAB_005dfc87;
    }
    iVar3 = *(int *)(iVar1 + 0x14);
    if (in_ECX == *(int *)(iVar1 + 0x46c)) {
      if (iVar3 == 0) {
        fVar4 = (float10)*(float *)(iVar1 + 0x10);
      }
      else {
        fVar4 = (float10)fpatan(-(float10)*(float *)(iVar3 + 0x10),(float10)*(float *)(iVar3 + 0x14)
                               );
      }
      *(float *)(in_ECX + 0x558) = (float)(fVar4 + (float10)1.5707964);
      FUN_0059af40(0,0,0);
      FUN_0059b390(0x3fc90fdb);
      thunk_FUN_0156ff00(auStack_a8);
      goto LAB_005dfc87;
    }
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x14);
  }
  if (iVar3 == 0) {
    fVar4 = (float10)*(float *)(iVar1 + 0x10);
  }
  else {
    fVar4 = (float10)fpatan(-(float10)*(float *)(iVar3 + 0x10),(float10)*(float *)(iVar3 + 0x14));
  }
  *(float *)(in_ECX + 0x558) = (float)fVar4;
LAB_005dfc87:
  *(undefined4 *)(in_ECX + 0x55c) = *(undefined4 *)(in_ECX + 0x558);
  FUN_0054f610(auStack_60);
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_0059acd0();
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

