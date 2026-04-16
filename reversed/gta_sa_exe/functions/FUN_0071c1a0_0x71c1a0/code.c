/*
 * Decompiled function
 * Entry address: 0x71c1a0
 * Signature: undefined FUN_0071c1a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0071bc40 @ 0x71bc40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0071c1a0(int param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  
  if ((*(byte *)(param_1 + 0x1c) & 1) != 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    pfVar3 = (float *)(iVar1 + 0x30);
    if (iVar1 == 0) {
      pfVar3 = (float *)(param_1 + 4);
    }
    param_2 = *pfVar3 - param_2;
    param_3 = pfVar3[1] - param_3;
    param_4 = pfVar3[2] - param_4;
    fVar2 = SQRT(param_2 * param_2 + param_3 * param_3 + param_4 * param_4);
    if (fVar2 < 10.0) {
      fVar2 = 0.3 / fVar2;
      puVar4 = (undefined4 *)(iVar1 + 0x30);
      if (iVar1 == 0) {
        puVar4 = (undefined4 *)(param_1 + 4);
      }
      FUN_0071bc40(param_1,0x461c4000,param_2 * fVar2,param_3 * fVar2,param_4 * fVar2,*puVar4,
                   puVar4[1],puVar4[2],1);
      return;
    }
    if (fVar2 < 30.0) {
      *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) | 0x10;
    }
  }
  return;
}

