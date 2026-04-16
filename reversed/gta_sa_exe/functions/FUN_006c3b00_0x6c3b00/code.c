/*
 * Decompiled function
 * Entry address: 0x6c3b00
 * Signature: undefined FUN_006c3b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c2810 @ 0x6c2810 | (global)
 * CALLEE: FUN_006c2970 @ 0x6c2970 | (global)
 * CALLEE: thunk_FUN_00401c83 @ 0x6c34e0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c3b00(undefined4 param_1)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  float *pfVar3;
  float fStack_a0;
  int iStack_84;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  int iStack_70;
  float afStack_6c [5];
  float afStack_58 [6];
  float afStack_40 [16];
  
  fStack_a0 = *(float *)(in_ECX + 0x7c);
  pfVar3 = afStack_6c;
  iStack_84 = 3;
  do {
    fVar1 = *(float *)(in_ECX + 0x80);
    iVar2 = 3;
    do {
      pfVar3[2] = 0.0;
      pfVar3[1] = 0.0;
      *pfVar3 = 0.0;
      fStack_74 = 0.0;
      fStack_7c = fStack_a0;
      fStack_78 = fVar1;
      FUN_006c2810(in_ECX + 0x58,&fStack_7c,&iStack_70);
      _DAT_008d32c8 = 0x3f800000;
      if (iStack_70 == 0) {
        pfVar3[2] = *(float *)(in_ECX + 0x84);
      }
      else {
        FUN_006c2970(&fStack_7c,iStack_70);
        *pfVar3 = fStack_7c;
        pfVar3[1] = fStack_78;
        pfVar3[2] = fStack_74;
      }
      pfVar3 = pfVar3 + 3;
      iVar2 = iVar2 + -1;
      fVar1 = fVar1 + *(float *)(in_ECX + 0xa0);
    } while (iVar2 != 0);
    iStack_84 = iStack_84 + -1;
    fStack_a0 = fStack_a0 + *(float *)(in_ECX + 0x9c);
  } while (iStack_84 != 0);
  fVar1 = *(float *)(in_ECX + 0x78) - *(float *)(in_ECX + 0x84);
  pfVar3 = afStack_40;
  iVar2 = 2;
  *(float *)(in_ECX + 0xbc) = *(float *)(in_ECX + 0xbc) / (fVar1 * 9.0);
  fVar1 = fVar1 * 0.5 + *(float *)(in_ECX + 0x84);
  do {
    if ((((fVar1 < pfVar3[-9]) && (pfVar3[-9] < *(float *)(in_ECX + 0x78))) && (fVar1 < *pfVar3)) &&
       (*pfVar3 < *(float *)(in_ECX + 0x78))) {
      thunk_FUN_00401c83(param_1,pfVar3[-0xb],pfVar3[-10],pfVar3[-9],pfVar3[-2],pfVar3[-1],*pfVar3,0
                         ,0xbf800000,0,0);
    }
    if (((fVar1 < pfVar3[-3]) && (pfVar3[-3] < *(float *)(in_ECX + 0x78))) &&
       ((fVar1 < pfVar3[6] && (pfVar3[6] < *(float *)(in_ECX + 0x78))))) {
      thunk_FUN_00401c83(param_1,pfVar3[-5],pfVar3[-4],pfVar3[-3],pfVar3[4],pfVar3[5],pfVar3[6],0,
                         0x3f800000,0,0);
    }
    pfVar3 = pfVar3 + 9;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  pfVar3 = afStack_58;
  iVar2 = 2;
  do {
    if (((fVar1 < pfVar3[-3]) && (pfVar3[-3] < *(float *)(in_ECX + 0x78))) &&
       ((fVar1 < *pfVar3 && (*pfVar3 < *(float *)(in_ECX + 0x78))))) {
      thunk_FUN_00401c83(param_1,pfVar3[-5],pfVar3[-4],pfVar3[-3],pfVar3[-2],pfVar3[-1],*pfVar3,
                         0xbf800000,0,0,0);
    }
    if ((((fVar1 < pfVar3[0xf]) && (pfVar3[0xf] < *(float *)(in_ECX + 0x78))) &&
        (fVar1 < pfVar3[0x12])) && (pfVar3[0x12] < *(float *)(in_ECX + 0x78))) {
      thunk_FUN_00401c83(param_1,pfVar3[0xd],pfVar3[0xe],pfVar3[0xf],pfVar3[0x10],pfVar3[0x11],
                         pfVar3[0x12],0x3f800000,0,0,0);
    }
    pfVar3 = pfVar3 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

