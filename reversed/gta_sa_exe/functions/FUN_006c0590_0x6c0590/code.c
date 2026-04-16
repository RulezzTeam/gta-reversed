/*
 * Decompiled function
 * Entry address: 0x6c0590
 * Signature: undefined FUN_006c0590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_006c0590(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = 0;
  if (*(int *)(in_ECX + 0x460) != 0) {
    iVar4 = FUN_004d68b0(*(undefined4 *)(*(int *)(in_ECX + 0x460) + 0x18),0xce);
  }
  if ((((*(byte *)(in_ECX + 0x36) & 0xf8) != 0) || (*(int *)(in_ECX + 0x460) == 0)) ||
     (cVar2 = FUN_005df8f0(), cVar2 == '\0')) {
    if (iVar4 != 0) {
      *(byte *)(iVar4 + 0x2e) = *(byte *)(iVar4 + 0x2e) | 5;
      *(undefined4 *)(iVar4 + 0x1c) = 0xc1000000;
    }
    return;
  }
  iVar3 = FUN_00609560();
  if (((*(short *)(iVar3 + 8) != 0) && (*(short *)(iVar3 + 0x38) == 0)) &&
     ((*(short *)(iVar3 + 0x10e) == 0 && (*(float *)(in_ECX + 0x814) == 0.0)))) {
    *(float *)(in_ECX + 0x814) = DAT_00b7cb5c + *(float *)(in_ECX + 0x814);
    iVar4 = FUN_004d4610(*(undefined4 *)(*(int *)(in_ECX + 0x460) + 0x18),
                         *(undefined4 *)(in_ECX + 0x640),0xce,0x41000000);
    FUN_004cea80(0);
    *(byte *)(iVar4 + 0x2e) = *(byte *)(iVar4 + 0x2e) & 0xfe;
  }
  if (0.0 < *(float *)(in_ECX + 0x814)) {
    if (*(short *)(iVar3 + 0x10e) == 0) {
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0x814) = 0;
        return;
      }
      if (*(short *)(iVar3 + 8) == 0) {
        if ((*(byte *)(iVar4 + 0x2e) & 1) == 0) {
          if (*(float *)(iVar4 + 0x20) < 0.2) {
            FUN_004cea80((*(float *)(*(int *)(iVar4 + 0x14) + 0x10) - 0.2) *
                         ((0.2 - *(float *)(iVar4 + 0x20)) / 0.2) + 0.2);
          }
          *(byte *)(iVar4 + 0x2e) = *(byte *)(iVar4 + 0x2e) | 1;
          *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
          FUN_004cebe0(&LAB_006c0390,in_ECX);
        }
      }
      else if ((*(byte *)(iVar4 + 0x2e) & 1) == 0) {
        fVar1 = DAT_00b7cb5c + *(float *)(in_ECX + 0x814);
        *(float *)(in_ECX + 0x814) = fVar1;
        if (25.0 < fVar1) {
          *(undefined4 *)(in_ECX + 0x814) = 0x41c80000;
        }
        FUN_004cea80((*(float *)(in_ECX + 0x814) / 25.0) * 0.2);
      }
      goto LAB_006c068d;
    }
    *(undefined4 *)(in_ECX + 0x814) = 0;
  }
  if (iVar4 == 0) {
    return;
  }
  *(byte *)(iVar4 + 0x2e) = *(byte *)(iVar4 + 0x2e) | 5;
  *(undefined4 *)(iVar4 + 0x1c) = 0xc1000000;
LAB_006c068d:
  if (*(float *)(iVar4 + 0x18) <= 0.5) {
    return;
  }
  *(undefined4 *)(in_ECX + 0x49c) = 0;
  iVar4 = FUN_0056e210(0xffffffff);
  *(undefined4 *)(*(int *)(iVar4 + 0x480) + 0x1c) = 0;
  if ((*(byte *)(in_ECX + 0x428) & 0x20) != 0) {
    return;
  }
  if (((1.0 <= *(float *)(in_ECX + 0x710)) && (1.0 <= *(float *)(in_ECX + 0x714))) &&
     ((1.0 <= *(float *)(in_ECX + 0x718) && (1.0 <= *(float *)(in_ECX + 0x71c))))) {
    return;
  }
  *(undefined1 *)(in_ECX + 0x834) = 1;
  return;
}

