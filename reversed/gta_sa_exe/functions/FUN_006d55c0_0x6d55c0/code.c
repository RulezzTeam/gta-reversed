/*
 * Decompiled function
 * Entry address: 0x6d55c0
 * Signature: undefined FUN_006d55c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072ddb0 @ 0x72ddb0 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 */

char FUN_006d55c0(void)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int in_ECX;
  char cVar4;
  
  cVar4 = '\0';
  if ((((0x14 < DAT_00b70153) ||
       (((0x13 < DAT_00b70153 && ((*(byte *)(in_ECX + 0x20) & 0x3f) < DAT_00b70152)) ||
        (DAT_00b70153 < 6)))) ||
      (((DAT_00b70153 < 7 && (DAT_00b70152 < (*(byte *)(in_ECX + 0x20) & 0x3f))) ||
       (fVar2 = (float)*(ushort *)(in_ECX + 0x20) * 2e-05, fVar2 < DAT_00c81300)))) ||
     (fVar2 < DAT_00c81308)) {
    cVar4 = '\x01';
  }
  if ((0.05 <= *(float *)(in_ECX + 300)) || (cVar3 = FUN_0072ddb0(), cVar3 == '\0')) {
    if (cVar4 == '\0') {
      return '\0';
    }
  }
  else {
    cVar4 = '\x01';
  }
  iVar1 = *(int *)(in_ECX + 0x460);
  if ((((iVar1 != 0) && (6 < *(int *)(iVar1 + 0x598))) && (*(int *)(iVar1 + 0x598) < 0x11)) &&
     (((*(byte *)(iVar1 + 0x20) & 1) != 0 && (DAT_00c0bc5c != '\0')))) {
    return '\0';
  }
  return cVar4;
}

