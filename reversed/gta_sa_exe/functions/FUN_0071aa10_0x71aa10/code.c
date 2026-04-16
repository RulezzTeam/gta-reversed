/*
 * Decompiled function
 * Entry address: 0x71aa10
 * Signature: undefined FUN_0071aa10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00506ee0 @ 0x506ee0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: thunk_FUN_004015e5 @ 0x49f970 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined1 * * | undefined1
 */

void FUN_0071aa10(void)

{
  undefined1 **ppuVar1;
  float *pfVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *in_ECX;
  float **ppfStack_50;
  float *pfStack_4c;
  float *pfStack_48;
  float *pfStack_44;
  undefined1 **ppuStack_40;
  float *pfStack_3c;
  float *pfStack_38;
  float *pfStack_34;
  undefined1 *puStack_30;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  int iStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((uint)in_ECX[0x18] <= (uint)DAT_00b7cb84) {
    if (*(char *)((int)in_ECX + 0x6f) == '\0') {
      in_ECX[0xc] = DAT_00b7cb5c * in_ECX[0x12] + in_ECX[0xc];
      in_ECX[0xd] = DAT_00b7cb5c * in_ECX[0x13] + in_ECX[0xd];
      in_ECX[0xe] = DAT_00b7cb5c * in_ECX[0x14] + in_ECX[0xe];
      fVar3 = DAT_00b7cb5c * 0.02;
    }
    else {
      in_ECX[0xc] = DAT_00b7cb5c * in_ECX[0x12] * 0.35 + in_ECX[0xc];
      in_ECX[0xd] = DAT_00b7cb5c * in_ECX[0x13] * 0.35 + in_ECX[0xd];
      in_ECX[0xe] = DAT_00b7cb5c * in_ECX[0x14] * 0.35 + in_ECX[0xe];
      fVar3 = DAT_00b7cb5c * 0.01;
    }
    ppuVar1 = (undefined1 **)(in_ECX + 0x15);
    in_ECX[0x14] = in_ECX[0x14] - fVar3;
    pfStack_38 = &fStack_18;
    pfStack_3c = (float *)0x71aabf;
    pfStack_34 = (float *)ppuVar1;
    FUN_0059c730();
    pfVar2 = in_ECX + 4;
    pfStack_44 = &fStack_c;
    *in_ECX = fStack_18 + *in_ECX;
    in_ECX[1] = fStack_14 + in_ECX[1];
    in_ECX[2] = fStack_10 + in_ECX[2];
    pfStack_48 = (float *)0x71aaea;
    ppuStack_40 = ppuVar1;
    pfStack_3c = pfVar2;
    pfVar4 = (float *)FUN_0059c730();
    fStack_18 = *pfVar4;
    fStack_14 = pfVar4[1];
    fStack_10 = pfVar4[2];
    *pfVar2 = fStack_18 + *pfVar2;
    pfVar2 = in_ECX + 8;
    ppfStack_50 = (float **)&fStack_c;
    in_ECX[5] = fStack_14 + in_ECX[5];
    in_ECX[6] = fStack_10 + in_ECX[6];
    pfStack_4c = (float *)ppuVar1;
    pfStack_48 = pfVar2;
    pfVar4 = (float *)FUN_0059c730();
    fStack_18 = *pfVar4;
    fStack_14 = pfVar4[1];
    fStack_10 = pfVar4[2];
    *pfVar2 = fStack_18 + *pfVar2;
    in_ECX[9] = fStack_14 + in_ECX[9];
    in_ECX[10] = fStack_10 + in_ECX[10];
    if (in_ECX[0xe] < in_ECX[0x19]) {
      fStack_c = in_ECX[0xc];
      fStack_8 = in_ECX[0xd];
      fStack_4 = in_ECX[0x19];
      *(undefined1 *)((int)in_ECX + 0x6d) = 0;
      puStack_30 = (undefined1 *)0x71ab99;
      FUN_00506ee0();
      if (*(char *)((int)in_ECX + 0x6f) == '\0') {
        uStack_20 = 0xff;
        uStack_1f = 0xff;
        uStack_1e = 0xff;
        uStack_1d = 0x20;
        iStack_1c = _rand();
        puStack_30 = &uStack_20;
        pfStack_34 = &fStack_c;
        pfStack_38 = (float *)0x71abf0;
        thunk_FUN_004015e5();
        pfStack_38 = (float *)0x71abf5;
        iVar5 = _rand();
        pfStack_38 = (float *)0x1;
        ppuStack_40 = &puStack_30;
        pfStack_44 = (float *)&iStack_1c;
        pfStack_3c = (float *)((float)iVar5 * 3.051851e-05 * 0.04 + 0.02);
        pfStack_48 = (float *)0x71ac29;
        thunk_FUN_004015e5();
        pfStack_48 = (float *)0x71ac2e;
        pfStack_3c = (float *)_rand();
        pfStack_48 = (float *)0x1;
        ppfStack_50 = (float **)&ppuStack_40;
        pfStack_4c = (float *)((float)(int)pfStack_3c * 3.051851e-05 * 0.04 + 0.02);
        thunk_FUN_004015e5(&stack0xffffffd4);
        pfStack_4c = (float *)_rand();
        thunk_FUN_004015e5(&pfStack_3c,&ppfStack_50,
                           (float)(int)pfStack_4c * 3.051851e-05 * 0.04 + 0.02,1);
      }
    }
  }
  return;
}

