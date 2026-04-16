/*
 * Decompiled function
 * Entry address: 0x66ade0
 * Signature: undefined FUN_0066ade0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066ab40 @ 0x66ab40 | (global)
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * CALLEE: FUN_0066ad10 @ 0x66ad10 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 */

undefined4 FUN_0066ade0(int param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  int in_ECX;
  float *pfVar5;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    bVar1 = *(byte *)(in_ECX + 0x50);
  }
  else {
    FUN_0066ab40(param_1);
    if (*(int *)(*(int *)(param_1 + 0x47c) + 0x274) < 0x1f) {
      iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
      if (iVar2 == 0) {
        pfVar5 = (float *)(*(int *)(in_ECX + 0xc) + 4);
      }
      else {
        pfVar5 = (float *)(iVar2 + 0x30);
      }
      if (*(int *)(param_1 + 0x14) == 0) {
        pfVar4 = (float *)(param_1 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
      }
      if (225.0 < (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
                  (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5) +
                  (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2])) {
        FUN_0066ad10(param_1);
        return 0;
      }
      return *(undefined4 *)(in_ECX + 8);
    }
    bVar1 = *(byte *)(in_ECX + 0x50);
  }
  if (((bVar1 & 1) != 0) && (cVar3 = FUN_006181a0(param_1), cVar3 != '\0')) {
    FUN_00618280(param_1,0xfa);
  }
  return 0;
}

