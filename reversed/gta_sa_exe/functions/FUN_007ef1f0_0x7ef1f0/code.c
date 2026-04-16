/*
 * Decompiled function
 * Entry address: 0x7ef1f0
 * Signature: undefined FUN_007ef1f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f17e0 @ 0x7f17e0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

int FUN_007ef1f0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 0x70) * -0.5;
  fVar3 = -(*(float *)(param_1 + 0x78) * fVar2);
  fVar4 = *(float *)(iVar1 + 0x70) * fVar3 + fVar2 * *(float *)(iVar1 + 0x50);
  fVar5 = *(float *)(iVar1 + 0x74) * fVar3 + *(float *)(iVar1 + 0x54) * fVar2;
  fVar2 = *(float *)(iVar1 + 0x78) * fVar3 + *(float *)(iVar1 + 0x58) * fVar2;
  *(float *)(param_1 + 0x20) = fVar4;
  *(float *)(param_1 + 0x30) = fVar5;
  *(float *)(param_1 + 0x40) = fVar2;
  *(float *)(param_1 + 0x50) =
       0.5 - (*(float *)(iVar1 + 0x88) * fVar2 +
              *(float *)(iVar1 + 0x84) * fVar5 + *(float *)(iVar1 + 0x80) * fVar4 + fVar3);
  fVar2 = *(float *)(param_1 + 0x74) * -0.5;
  fVar3 = *(float *)(param_1 + 0x7c) * fVar2;
  fVar4 = *(float *)(iVar1 + 0x70) * fVar3 + *(float *)(iVar1 + 0x60) * fVar2;
  fVar5 = *(float *)(iVar1 + 0x74) * fVar3 + *(float *)(iVar1 + 100) * fVar2;
  fVar2 = *(float *)(iVar1 + 0x78) * fVar3 + *(float *)(iVar1 + 0x68) * fVar2;
  *(float *)(param_1 + 0x24) = fVar4;
  *(float *)(param_1 + 0x34) = fVar5;
  *(float *)(param_1 + 0x44) = fVar2;
  *(float *)(param_1 + 0x54) =
       0.5 - (*(float *)(iVar1 + 0x88) * fVar2 +
              *(float *)(iVar1 + 0x84) * fVar5 + *(float *)(iVar1 + 0x80) * fVar4 + fVar3);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 + 0x70);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar1 + 0x74);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar1 + 0x78);
  *(float *)(param_1 + 0x58) =
       -(*(float *)(iVar1 + 0x88) * *(float *)(iVar1 + 0x78) +
        *(float *)(iVar1 + 0x74) * *(float *)(iVar1 + 0x84) +
        *(float *)(iVar1 + 0x80) * *(float *)(iVar1 + 0x70));
  FUN_007f17e0((float *)(param_1 + 0x20),0);
  return param_1;
}

