/*
 * Decompiled function
 * Entry address: 0x4ad430
 * Signature: undefined FUN_004ad430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_00601d10 @ 0x601d10 | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float10 | float10
 */

void FUN_004ad430(int param_1)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  char cVar4;
  int *in_ECX;
  float10 fVar5;
  
  bVar2 = (float)in_ECX[1] == DAT_008a6260;
  cVar4 = FUN_005df8f0();
  if (cVar4 == '\0') {
    fVar3 = *(float *)(*(int *)(param_1 + 0x59c) + 0x2c) * (float)in_ECX[1];
  }
  else {
    fVar3 = (float)in_ECX[1] * 0.33;
  }
  in_ECX[1] = (int)fVar3;
  if (((*in_ECX == 0) || ((*(byte *)(*in_ECX + 0x36) & 7) != 3)) ||
     (cVar4 = FUN_005df8f0(), cVar4 == '\0')) {
    if ((param_1 != 0) && (cVar4 = FUN_005df8f0(), cVar4 != '\0')) {
      iVar1 = *in_ECX;
      if (iVar1 == 0) {
        return;
      }
      if (((*(byte *)(iVar1 + 0x36) & 7) == 3) &&
         (cVar4 = FUN_00601d10(param_1,iVar1), cVar4 != '\0')) goto LAB_004ad524;
    }
    iVar1 = *in_ECX;
    if (iVar1 == 0) {
      return;
    }
    if ((*(byte *)(iVar1 + 0x36) & 7) != 3) {
      return;
    }
    if (*(char *)(param_1 + 0x484) != '\x02') {
      return;
    }
    cVar4 = FUN_005f7f40(param_1,iVar1);
    if (cVar4 == '\0') {
      return;
    }
    if (in_ECX[3] == 0x33) {
      return;
    }
    if (in_ECX[3] == 0x25) {
      return;
    }
  }
  else {
    cVar4 = FUN_005f7f40(param_1,*in_ECX);
    if (cVar4 == '\0') {
      return;
    }
    if (in_ECX[3] == 0x33) {
      return;
    }
    if (in_ECX[3] == 0x25) {
      return;
    }
    if (bVar2) {
      return;
    }
  }
LAB_004ad524:
  fVar5 = (float10)FUN_00404330(0x41480000,(float)in_ECX[1] * 0.1);
  in_ECX[1] = (int)(float)fVar5;
  return;
}

