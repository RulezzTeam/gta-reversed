/*
 * Decompiled function
 * Entry address: 0x552cd0
 * Signature: undefined FUN_00552cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00552380 @ 0x552380 | (global)
 * CALLEE: FUN_005526a0 @ 0x5526a0 | (global)
 * CALLEE: FUN_00552b50 @ 0x552b50 | (global)
 * CALLEE: FUN_00552cd0 @ 0x552cd0 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00552cd0(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float *in_ECX;
  int iVar5;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (in_ECX[9] == 0.0) {
    puVar3 = (undefined4 *)FUN_00552380(8);
    if (puVar3 == (undefined4 *)0x0) {
      _DAT_00000004 = in_ECX[4];
      in_ECX[4] = 0.0;
      return;
    }
    *puVar3 = param_1;
    puVar3[1] = in_ECX[4];
    in_ECX[4] = (float)puVar3;
    return;
  }
  iVar5 = 0;
  do {
    cVar2 = FUN_005526a0(param_2,iVar5);
    if (cVar2 == '\0') goto LAB_00552e3b;
    if (in_ECX[iVar5 + 5] != 0.0) goto LAB_00552e2c;
    fStack_10 = *in_ECX;
    fStack_c = in_ECX[1];
    fStack_8 = in_ECX[2];
    fStack_4 = in_ECX[3];
    switch(iVar5) {
    case 0:
      fStack_8 = (fStack_10 + fStack_8) * 0.5;
      break;
    case 1:
      fStack_10 = (fStack_10 + fStack_8) * 0.5;
      break;
    case 2:
      fStack_8 = (fStack_10 + fStack_8) * 0.5;
      goto LAB_00552dc6;
    case 3:
      fStack_10 = (fStack_10 + fStack_8) * 0.5;
LAB_00552dc6:
      fStack_c = (fStack_4 + fStack_c) * 0.5;
    default:
      goto switchD_00552d5f_default;
    }
    fStack_4 = (fStack_4 + fStack_c) * 0.5;
switchD_00552d5f_default:
    pfVar4 = (float *)FUN_00552b50();
    if (pfVar4 == (float *)0x0) {
      pfVar4 = (float *)0x0;
    }
    else {
      fVar1 = in_ECX[9];
      *pfVar4 = fStack_10;
      pfVar4[1] = fStack_c;
      pfVar4[2] = fStack_8;
      pfVar4[3] = fStack_4;
      pfVar4[4] = 0.0;
      pfVar4[9] = (float)((int)fVar1 + -1);
      pfVar4[5] = 0.0;
      pfVar4[6] = 0.0;
      pfVar4[7] = 0.0;
      pfVar4[8] = 0.0;
    }
    in_ECX[iVar5 + 5] = (float)pfVar4;
LAB_00552e2c:
    FUN_00552cd0(param_1,param_2);
LAB_00552e3b:
    iVar5 = iVar5 + 1;
    if (3 < iVar5) {
      return;
    }
  } while( true );
}

