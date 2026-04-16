/*
 * Decompiled function
 * Entry address: 0x43ac40
 * Signature: undefined FUN_0043ac40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f6aa0 @ 0x5f6aa0 | (global)
 * CALLEE: thunk_FUN_0156cae0 @ 0x43aba0 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

bool FUN_0043ac40(undefined4 param_1)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  float *pfVar5;
  undefined1 auStack_c [12];
  
  iVar4 = *(int *)(*(int *)(in_ECX + 8) + 0x14);
  pfVar5 = (float *)(iVar4 + 0x30);
  if (iVar4 == 0) {
    pfVar5 = (float *)(*(int *)(in_ECX + 8) + 4);
  }
  pfVar2 = (float *)FUN_0056e010(auStack_c,0xffffffff);
  if (4.0 < SQRT((*pfVar2 - *pfVar5) * (*pfVar2 - *pfVar5) +
                 (pfVar2[1] - pfVar5[1]) * (pfVar2[1] - pfVar5[1]) +
                 (pfVar2[2] - pfVar5[2]) * (pfVar2[2] - pfVar5[2]))) {
    return false;
  }
  iVar4 = *(int *)(*(int *)(in_ECX + 8) + 0x14);
  iVar3 = FUN_0056e210(0xffffffff);
  iVar3 = *(int *)(iVar3 + 0x14);
  if (0.0 < *(float *)(iVar3 + 0x10) * *(float *)(iVar4 + 0x10) +
            *(float *)(iVar3 + 0x14) * *(float *)(iVar4 + 0x14) +
            *(float *)(iVar3 + 0x18) * *(float *)(iVar4 + 0x18)) {
    return false;
  }
  iVar4 = FUN_0056e210(0xffffffff);
  if (SQRT(*(float *)(iVar4 + 0x48) * *(float *)(iVar4 + 0x48) +
           *(float *)(iVar4 + 0x44) * *(float *)(iVar4 + 0x44)) <= 0.01) {
    iVar4 = *(int *)(in_ECX + 8);
    iVar3 = FUN_0056e210(0xffffffff);
    if ((*(int *)(iVar4 + 0x764) == iVar3) && (DAT_00b7cb84 < *(int *)(iVar4 + 0x768) + 6000U)) {
      return false;
    }
    if ((char)param_1 != '\0') {
      FUN_0056e210(0xffffffff);
      iVar4 = FUN_005f6aa0();
      if (0 < iVar4) {
        return false;
      }
    }
    FUN_0056e210(0xffffffff,param_1);
    cVar1 = thunk_FUN_0156cae0();
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = thunk_FUN_0156cae0(param_1);
    return cVar1 != '\0';
  }
  return false;
}

