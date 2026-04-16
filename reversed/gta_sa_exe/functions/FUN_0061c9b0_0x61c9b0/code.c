/*
 * Decompiled function
 * Entry address: 0x61c9b0
 * Signature: undefined FUN_0061c9b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_004d3aa0 @ 0x4d3aa0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_0061c9b0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  
  iVar4 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x29);
  iVar5 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x2a);
  iVar6 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x2b);
  iVar7 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x2c);
  if (((*(char *)(in_ECX + 0x26) != '\0') || (*(char *)(in_ECX + 0x24) != '\0')) &&
     (iVar1 = *(int *)(param_1 + 0x480),
     0.1 <= SQRT(*(float *)(iVar1 + 0x10) * *(float *)(iVar1 + 0x10) +
                 *(float *)(iVar1 + 0xc) * *(float *)(iVar1 + 0xc)))) {
    fVar2 = 1.0 / (ABS(*(float *)(iVar1 + 0xc)) + ABS(*(float *)(iVar1 + 0x10)));
    fVar3 = fVar2 * *(float *)(iVar1 + 0xc);
    fVar2 = fVar2 * *(float *)(iVar1 + 0x10);
    if (fVar3 <= 0.0) {
      if (fVar3 < 0.0) {
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0x18) = 0;
        }
        if (iVar5 == 0) {
          iVar5 = FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),0,0x2a);
        }
        *(float *)(iVar5 + 0x18) = -fVar3;
      }
    }
    else {
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x18) = 0;
      }
      if (iVar7 == 0) {
        iVar7 = FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),0,0x2c);
      }
      *(float *)(iVar7 + 0x18) = fVar3;
    }
    if (0.0 <= fVar2) {
      if (0.0 < fVar2) {
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x18) = 0;
        }
        if (iVar6 == 0) {
          iVar6 = FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),0,0x2b);
        }
        *(float *)(iVar6 + 0x18) = fVar2;
      }
    }
    else {
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x18) = 0;
      }
      if (iVar4 == 0) {
        iVar4 = FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),0,0x29);
      }
      *(float *)(iVar4 + 0x18) = -fVar2;
    }
    *(undefined1 *)(in_ECX + 0x24) = 1;
    *(undefined1 *)(in_ECX + 0x27) = *(undefined1 *)(in_ECX + 0x26);
    *(undefined1 *)(in_ECX + 0x26) = 0;
    return;
  }
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x1c) = 0xc1000000;
  }
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x1c) = 0xc1000000;
  }
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x1c) = 0xc1000000;
  }
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 0x1c) = 0xc1000000;
  }
  *(undefined1 *)(in_ECX + 0x24) = 0;
  *(undefined1 *)(in_ECX + 0x27) = 0;
  *(undefined1 *)(in_ECX + 0x26) = 0;
  return;
}

