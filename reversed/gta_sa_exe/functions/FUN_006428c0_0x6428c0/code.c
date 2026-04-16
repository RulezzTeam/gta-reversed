/*
 * Decompiled function
 * Entry address: 0x6428c0
 * Signature: undefined FUN_006428c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00642760 @ 0x642760 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_007eb7c0 @ 0x7eb7c0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

void FUN_006428c0(int param_1,byte param_2,float param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int in_ECX;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fStack_4;
  
  fStack_4 = 0.0;
  if (param_2 != 0) {
    if ((*(byte *)(in_ECX + 0x5c) & 1) == 0) {
      if ((*(float *)(in_ECX + 0x44) == 0.0) && (iVar1 = FUN_00407180(0,1000), 0x3e3 < iVar1)) {
        if (*(int *)(in_ECX + 0x20) == -1) {
          FUN_00642760(param_1);
          *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(in_ECX + 0x20);
        }
        else {
          *(int *)(in_ECX + 0x34) = DAT_00b7cb84;
        }
        uVar2 = FUN_00407180(1,3);
        *(undefined4 *)(in_ECX + 0x38) = uVar2;
        fVar4 = (float10)FUN_0041bd90(0x40400000,0x41000000);
        *(float *)(in_ECX + 0x40) = (float)fVar4;
        *(undefined4 *)(in_ECX + 0x44) = 0;
        *(undefined4 *)(in_ECX + 0x3c) = 0;
        fStack_4 = 0.0;
        goto LAB_0064299e;
      }
    }
    else {
      fVar4 = (float10)fsin((float10)*(float *)(in_ECX + 0x2c) * (float10)3.1415927);
      fStack_4 = (float)fVar4;
      if (((uint)(DAT_00b7cb84 - *(int *)(in_ECX + 0x34)) < 0x1389) ||
         (iVar1 = FUN_00407180(0,1000), iVar1 < 0x3e4)) goto LAB_0064299e;
    }
    param_2 = 0;
  }
LAB_0064299e:
  bVar3 = *(byte *)(in_ECX + 0x5c) ^ (*(byte *)(in_ECX + 0x5c) ^ param_2) & 1;
  *(byte *)(in_ECX + 0x5c) = bVar3;
  if ((bVar3 & 1) == 0) {
    if (0.0 < *(float *)(in_ECX + 0x44)) {
      *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x44) - 0.05;
    }
    if (*(float *)(in_ECX + 0x44) < 0.0) {
      *(undefined4 *)(in_ECX + 0x44) = 0;
    }
    fVar6 = (1.0 - *(float *)(in_ECX + 0x44)) * (fStack_4 - *(float *)(in_ECX + 0x3c));
  }
  else {
    if (*(float *)(in_ECX + 0x44) < 1.0) {
      *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x44) + 0.05;
    }
    if (1.0 < *(float *)(in_ECX + 0x44)) {
      *(undefined4 *)(in_ECX + 0x44) = 0x3f800000;
    }
    fVar6 = (fStack_4 - *(float *)(in_ECX + 0x3c)) * *(float *)(in_ECX + 0x44);
  }
  *(float *)(in_ECX + 0x3c) = fVar6 + *(float *)(in_ECX + 0x3c);
  if ((param_3 < 64.0) && (0.0 < *(float *)(in_ECX + 0x3c))) {
    fVar6 = *(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0x3c);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x490) + 0x10);
    if (0 < *(int *)(in_ECX + 0x38)) {
      fVar5 = fVar6;
      if (*(int *)(in_ECX + 0x30) != 0) {
        fVar5 = -fVar6;
      }
      FUN_007eb7c0(uVar2,&DAT_0086ebd4,fVar5,1);
    }
    if (*(int *)(in_ECX + 0x38) != 2) {
      fVar6 = -fVar6;
    }
    FUN_007eb7c0(uVar2,&DAT_0086ebc8,fVar6,1);
    *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x470) | 0x4000;
  }
  return;
}

