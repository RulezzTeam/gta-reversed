/*
 * Decompiled function
 * Entry address: 0x6d13a0
 * Signature: undefined FUN_006d13a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * CALLEE: FUN_0065da70 @ 0x65da70 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int * | int
 * TYPE: float | float
 */

undefined4 FUN_006d13a0(int param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  if (*(int *)(in_ECX + 0x590) == 9) {
    iVar2 = *(int *)(in_ECX + 0x14);
    fVar1 = *(float *)(param_1 + 0x8c) * -0.02;
    FUN_00542a50(fVar1 * *(float *)(iVar2 + 0x20),fVar1 * *(float *)(iVar2 + 0x24),
                 fVar1 * *(float *)(iVar2 + 0x28),*(float *)(iVar2 + 0x10) * -0.1,
                 *(float *)(iVar2 + 0x14) * -0.1,*(float *)(iVar2 + 0x18) * -0.1);
  }
  else {
    FUN_0065da70(0,0,*(float *)(param_1 + 0x8c) * -0.2,
                 *(float *)(*(int *)(param_1 + 0x14) + 0x30) -
                 *(float *)(*(int *)(in_ECX + 0x14) + 0x30),
                 *(float *)(*(int *)(param_1 + 0x14) + 0x34) -
                 *(float *)(*(int *)(in_ECX + 0x14) + 0x34),0);
  }
  iVar2 = 0;
  if (*(char *)(in_ECX + 0x488) != '\0') {
    piVar3 = (int *)(in_ECX + 0x464);
    do {
      if (*piVar3 == 0) {
        piVar3 = (int *)(in_ECX + 0x464 + iVar2 * 4);
        *piVar3 = param_1;
        FUN_00571b70(piVar3);
        *(char *)(in_ECX + 0x484) = *(char *)(in_ECX + 0x484) + '\x01';
        return 1;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(byte *)(in_ECX + 0x488));
  }
  return 0;
}

