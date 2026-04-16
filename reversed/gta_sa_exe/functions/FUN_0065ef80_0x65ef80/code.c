/*
 * Decompiled function
 * Entry address: 0x65ef80
 * Signature: undefined FUN_0065ef80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * CALLEE: FUN_006923f0 @ 0x6923f0 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d3aa0 @ 0x4d3aa0 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0065ef80(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  undefined4 uVar7;
  float fVar8;
  
  puVar1 = (undefined4 *)FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),3);
  puVar2 = (undefined4 *)FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0);
  puVar3 = (undefined4 *)FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),1);
  puVar4 = (undefined4 *)FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),2);
  puVar5 = (undefined4 *)FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),10);
  if (((*(uint *)(param_1 + 0x46c) & 0x4000000) != 0) && (iVar6 = FUN_006010a0(0), iVar6 != 0)) {
    fVar8 = *(float *)(in_ECX + 0x20) * 0.5;
    if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
    fVar8 = -fVar8;
    uVar7 = 0;
    FUN_006010a0(0);
    FUN_006923f0(uVar7,fVar8);
    return;
  }
  if ((*(byte *)(param_1 + 0x470) & 1) != 0) {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_004cea80(0);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_004cea80(0);
    }
    if (puVar4 != (undefined4 *)0x0) {
      FUN_004cea80(0);
    }
    *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x470) & 0xfffffffe;
  }
  if (*(float *)(in_ECX + 0x20) != 0.0) {
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar2 != (undefined4 *)0x0) {
        FUN_004cea80(0);
      }
      if (puVar3 != (undefined4 *)0x0) {
        FUN_004cea80(0);
      }
      (**(code **)*puVar1)(1);
    }
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[7] = 0xc0800000;
      (**(code **)*puVar5)(1);
    }
    if (*(float *)(in_ECX + 0x20) < 1.0 == (*(float *)(in_ECX + 0x20) == 1.0)) {
      if (*(float *)(in_ECX + 0x20) < 2.0 == (*(float *)(in_ECX + 0x20) == 2.0)) {
        if (*(float *)(in_ECX + 0x20) < 3.0 == (*(float *)(in_ECX + 0x20) == 3.0)) {
          return;
        }
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)
                   FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x4d4),1);
          puVar3[6] = 0;
          puVar3[9] = 0x3f800000;
        }
        *(ushort *)((int)puVar3 + 0x2e) = *(ushort *)((int)puVar3 + 0x2e) | 1;
        fVar8 = *(float *)(in_ECX + 0x20);
        puVar3[7] = 0;
        puVar3[6] = 3.0 - fVar8;
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)
                   FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x4d4),2);
          puVar4[6] = 0;
          puVar4[9] = 0x3f800000;
        }
        *(ushort *)((int)puVar4 + 0x2e) = *(ushort *)((int)puVar4 + 0x2e) | 1;
        fVar8 = *(float *)(in_ECX + 0x20) - _FUN_00858ca0;
        puVar4[7] = 0;
        uVar7 = 7;
        puVar4[6] = fVar8;
      }
      else {
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)
                   FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x4d4),0);
          puVar2[6] = 0;
          puVar2[9] = 0x3f800000;
        }
        *(byte *)((int)puVar2 + 0x2e) = *(byte *)((int)puVar2 + 0x2e) | 1;
        fVar8 = _FUN_00858ca0 - *(float *)(in_ECX + 0x20);
        puVar2[7] = 0;
        puVar2[6] = fVar8;
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)
                   FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x4d4),1);
          puVar3[6] = 0;
          puVar3[9] = 0x3f800000;
        }
        *(byte *)((int)puVar3 + 0x2e) = *(byte *)((int)puVar3 + 0x2e) | 1;
        fVar8 = *(float *)(in_ECX + 0x20);
        puVar3[7] = 0;
        puVar3[6] = fVar8 - 1.0;
        if (puVar4 != (undefined4 *)0x0) {
          (**(code **)*puVar4)(1);
        }
        uVar7 = 6;
      }
    }
    else {
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)
                 FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x4d4),0);
        puVar2[6] = 0;
        puVar2[9] = 0x3f800000;
      }
      *(byte *)((int)puVar2 + 0x2e) = *(byte *)((int)puVar2 + 0x2e) | 1;
      puVar2[6] = 0x3f800000;
      puVar2[7] = 0;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)(1);
      }
      uVar7 = 4;
    }
    FUN_005dec00(uVar7);
    *(undefined4 *)(param_1 + 0x538) = uVar7;
    *(undefined4 *)(in_ECX + 8) = uVar7;
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x4d4),3,0x40800000);
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(1);
  }
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(1);
  }
  *(undefined4 *)(param_1 + 0x534) = 1;
  *(undefined4 *)(in_ECX + 8) = 1;
  return;
}

