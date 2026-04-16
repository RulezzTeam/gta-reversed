/*
 * Decompiled function
 * Entry address: 0x4ad070
 * Signature: undefined FUN_004ad070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_004b8cc0 @ 0x4b8cc0 | (global)
 * CALLEE: FUN_004b8ca0 @ 0x4b8ca0 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 */

bool FUN_004ad070(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  
  cVar3 = FUN_005df8f0();
  if ((((cVar3 == '\0') && (cVar3 = FUN_005e0170(), cVar3 != '\0')) &&
      (*(short *)(in_ECX + 0xe) != 1)) &&
     (((*(float *)(in_ECX + 0x20) <= 0.707 ||
       ((*(uint *)(*(int *)(in_ECX + 0x14) + 0x1c) & 0x400000) != 0)) &&
      (*(int *)(param_1 + 0xfc) == 0)))) {
    fVar1 = *(float *)(in_ECX + 0x18);
    fVar2 = *(float *)(in_ECX + 0x1c);
    FUN_0059c910();
    iVar4 = *(int *)(param_1 + 0x14);
    fVar1 = fVar1 * *(float *)(iVar4 + 0x10) +
            *(float *)(iVar4 + 0x18) * 0.0 + fVar2 * *(float *)(iVar4 + 0x14);
    if (fVar1 <= -0.422) {
      iVar4 = FUN_004b8cc0();
      if (((iVar4 == 6) &&
          (iVar4 = FUN_004b8ca0(), *(int *)(iVar4 + 0x14) == *(int *)(in_ECX + 0x14))) &&
         (-0.5 < fVar1)) {
        return false;
      }
      iVar4 = FUN_004b8cc0();
      if (((iVar4 == 0x3c) &&
          (iVar4 = FUN_004b8ca0(), *(int *)(iVar4 + 0x14) == *(int *)(in_ECX + 0x14))) &&
         (-0.5 < fVar1)) {
        return false;
      }
      iVar4 = FUN_00681740(0x10b);
      if (iVar4 == 0) {
        iVar4 = FUN_004b8cc0();
        return iVar4 != 0x1f;
      }
    }
  }
  return false;
}

