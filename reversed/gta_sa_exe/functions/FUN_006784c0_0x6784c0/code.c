/*
 * Decompiled function
 * Entry address: 0x6784c0
 * Signature: undefined FUN_006784c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004d6a70 @ 0x4d6a70 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 */

void FUN_006784c0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  cVar2 = FUN_005df8f0();
  if ((cVar2 == '\0') ||
     ((((*(uint *)(param_1 + 0x470) & 0x10) == 0 && (-1 < (int)*(uint *)(param_1 + 0x470))) ||
      ((*(byte *)(param_1 + 0x46c) & 1) != 0)))) {
    if (((((*(uint *)(param_1 + 0x470) & 0x10) != 0) || ((int)*(uint *)(param_1 + 0x470) < 0)) &&
        ((*(byte *)(param_1 + 0x46c) & 1) != 0)) && ((*(uint *)(param_1 + 0x46c) >> 1 & 1) == 0)) {
      iVar3 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x7c);
      if ((iVar3 == 0) && (iVar3 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x7d), iVar3 == 0))
      {
        iVar3 = FUN_004d6a70(*(undefined4 *)(param_1 + 0x18),0x10);
        if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x2e) & 1) == 0)) {
          *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x470) & 0xffffffef;
          return;
        }
      }
      else {
        *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x470) & 0xffffffef;
        *(undefined4 *)(iVar3 + 0x24) = 0x40400000;
      }
    }
  }
  else {
    iVar3 = FUN_004d6a70(*(undefined4 *)(param_1 + 0x18),0x10);
    if ((iVar3 == 0) ||
       ((iVar4 = iVar3, *(short *)(iVar3 + 0x2c) != 0x7c && (*(short *)(iVar3 + 0x2c) != 0x7d)))) {
      iVar4 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x7c);
    }
    if ((iVar4 == 0) && (iVar4 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x7d), iVar4 == 0)) {
      if ((iVar3 != 0) &&
         (*(float *)(*(int *)(iVar3 + 0x14) + 0x10) * 0.8 < *(float *)(iVar3 + 0x20))) {
        if (((byte)((ushort)*(undefined2 *)(iVar3 + 0x2e) >> 0xb) & 1) == 0) {
          FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x7c,0x41000000);
          return;
        }
        FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x7d,0x41000000);
        return;
      }
    }
    else if ((((0.3 < *(float *)(iVar4 + 0x18)) && (0.0 <= *(float *)(iVar4 + 0x1c))) &&
             (0.667 < *(float *)(iVar4 + 0x20))) &&
            (fVar1 = *(float *)(iVar4 + 0x20) - *(float *)(iVar4 + 0x28),
            fVar1 < 0.667 != (fVar1 == 0.667))) {
      FUN_004cea80(0);
      *(ushort *)(iVar4 + 0x2e) = *(ushort *)(iVar4 + 0x2e) | 1;
      return;
    }
  }
  return;
}

