/*
 * Decompiled function
 * Entry address: 0x5428c0
 * Signature: undefined FUN_005428c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void FUN_005428c0(float param_1,int param_2,undefined4 *param_3,float param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0xd8) < param_1) {
    bVar4 = *(byte *)((int)param_3 + 0x21);
    piVar1 = (int *)(in_ECX + 0xdc);
    *(float *)(in_ECX + 0xd8) = param_1;
    *(ushort *)(in_ECX + 0xf8) = (ushort)bVar4;
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = param_2;
    FUN_00571b70(piVar1);
    *(undefined4 *)(in_ECX + 0xec) = *param_3;
    *(undefined4 *)(in_ECX + 0xf0) = param_3[1];
    *(undefined4 *)(in_ECX + 0xf4) = param_3[2];
    fVar2 = (float)param_3[5];
    fVar3 = (float)param_3[6];
    *(float *)(in_ECX + 0xe0) = param_4 * (float)param_3[4];
    *(float *)(in_ECX + 0xe4) = param_4 * fVar2;
    *(float *)(in_ECX + 0xe8) = param_4 * fVar3;
    if (((*(byte *)(in_ECX + 0x36) & 7) == 4) && (*(char *)((int)param_3 + 0x23) == 'A')) {
      *(uint *)(in_ECX + 0x140) = *(uint *)(in_ECX + 0x140) | 0x80000;
    }
    else if (((*(byte *)(param_2 + 0x36) & 7) == 4) && (*(char *)(param_3 + 8) == 'A')) {
      *(uint *)(param_2 + 0x140) = *(uint *)(param_2 + 0x140) | 0x80000;
    }
  }
  if (((*(char *)(in_ECX + 0x40) < '\0') && ((int)*(short *)(param_2 + 0x22) == (uint)DAT_008cd778))
     && ((*(byte *)(in_ECX + 0x36) & 7) == 4)) {
    *(byte *)(in_ECX + 0x148) = ((*(char *)(in_ECX + 0x148) != -1) - 1U & 3) + 0x32;
  }
  return;
}

