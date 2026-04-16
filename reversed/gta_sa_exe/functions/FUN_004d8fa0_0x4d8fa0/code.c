/*
 * Decompiled function
 * Entry address: 0x4d8fa0
 * Signature: undefined FUN_004d8fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f1560 @ 0x4f1560 | (global)
 * CALLEE: FUN_004e0a70 @ 0x4e0a70 | (global)
 * CALLEE: FUN_004f1530 @ 0x4f1530 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_004d8fa0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *_Memory;
  uint uVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  
  iVar2 = FUN_004f1560();
  if (iVar2 != -1) {
    uVar3 = FUN_004f1560();
    _Memory = (int *)FUN_004e0a70(uVar3);
    uVar4 = FUN_004f1530();
    iVar2 = 0;
    if (((int)uVar4 < 0) || (*_Memory < 0)) {
      if (uVar4 != 0xfffffff9) {
        *(undefined4 *)(in_ECX + 0x1004) = 0;
        puVar7 = (undefined4 *)(in_ECX + 0xf64);
        for (iVar2 = 0x28; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
      }
    }
    else {
      iVar1 = *(int *)(in_ECX + 0x100c);
      if (-1 < iVar1) {
        uVar4 = uVar4 - 0x32 & ((int)(uVar4 - 0x32) < 0) - 1;
      }
      *(undefined4 *)(in_ECX + 0x1004) = 1;
      *(undefined4 *)(in_ECX + 0x1008) = 0;
      *(undefined4 *)(in_ECX + 0x100c) = 0xffffffff;
      puVar7 = (undefined4 *)(in_ECX + 0xf64);
      for (iVar6 = 0x28; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      iVar6 = *_Memory;
      for (piVar5 = _Memory; (iVar6 < (int)uVar4 && (0 < piVar5[1])); piVar5 = piVar5 + 2) {
        iVar6 = piVar5[2];
        iVar2 = iVar2 + 1;
      }
      if (_Memory[iVar2 * 2 + 1] < 1) {
        if (0 < iVar2) {
          iVar1 = iVar2 + -1;
          if (-1 < iVar1) {
            *(uint *)(in_ECX + 0xfac) = _Memory[iVar1 * 2] - uVar4;
            *(int *)(in_ECX + 0xfb0) = _Memory[iVar1 * 2 + 1];
          }
          if (-1 < iVar2 + -2) {
            *(uint *)(in_ECX + 0xfa4) = _Memory[iVar1 * 2 + -2] - uVar4;
            *(int *)(in_ECX + 0xfa8) = _Memory[iVar1 * 2 + -1];
          }
          if (-1 < iVar2 + -3) {
            *(uint *)(in_ECX + 0xf9c) = _Memory[(iVar2 + -3) * 2] - uVar4;
            *(int *)(in_ECX + 4000) = _Memory[iVar1 * 2 + -3];
          }
          if (-1 < iVar2 + -4) {
            *(uint *)(in_ECX + 0xf94) = _Memory[(iVar2 + -4) * 2] - uVar4;
            *(int *)(in_ECX + 0xf98) = _Memory[iVar1 * 2 + -5];
          }
          if (-1 < iVar2 + -5) {
            *(uint *)(in_ECX + 0xf8c) = _Memory[(iVar2 + -5) * 2] - uVar4;
            *(int *)(in_ECX + 0xf90) = _Memory[iVar1 * 2 + -7];
          }
          if (-1 < iVar2 + -6) {
            *(uint *)(in_ECX + 0xf84) = _Memory[(iVar2 + -6) * 2] - uVar4;
            *(int *)(in_ECX + 0xf88) = _Memory[iVar1 * 2 + -9];
          }
          if (-1 < iVar2 + -7) {
            *(uint *)(in_ECX + 0xf7c) = _Memory[(iVar2 + -7) * 2] - uVar4;
            *(int *)(in_ECX + 0xf80) = _Memory[iVar1 * 2 + -0xb];
          }
          if (-1 < iVar2 + -8) {
            *(uint *)(in_ECX + 0xf74) = _Memory[(iVar2 + -8) * 2] - uVar4;
            *(int *)(in_ECX + 0xf78) = _Memory[iVar1 * 2 + -0xd];
          }
          if (-1 < iVar2 + -9) {
            *(uint *)(in_ECX + 0xf6c) = _Memory[(iVar2 + -9) * 2] - uVar4;
            *(int *)(in_ECX + 0xf70) = _Memory[iVar1 * 2 + -0xf];
          }
          if (-1 < iVar2 + -10) {
            *(uint *)(in_ECX + 0xf64) = _Memory[(iVar2 + -10) * 2] - uVar4;
            *(int *)(in_ECX + 0xf68) = _Memory[iVar1 * 2 + -0x11];
          }
        }
      }
      else {
        if ((iVar2 != iVar1) && (0 < iVar2)) {
          *(int *)(in_ECX + 0x1008) = _Memory[iVar2 * 2 + -1];
        }
        iVar1 = iVar2 + -1;
        if (-1 < iVar1) {
          *(uint *)(in_ECX + 0xfac) = _Memory[iVar1 * 2] - uVar4;
          *(int *)(in_ECX + 0xfb0) = _Memory[iVar1 * 2 + 1];
        }
        if (-1 < iVar2 + -2) {
          *(uint *)(in_ECX + 0xfa4) = _Memory[iVar1 * 2 + -2] - uVar4;
          *(int *)(in_ECX + 0xfa8) = _Memory[iVar1 * 2 + -1];
        }
        if (-1 < iVar2 + -3) {
          *(uint *)(in_ECX + 0xf9c) = _Memory[(iVar2 + -3) * 2] - uVar4;
          *(int *)(in_ECX + 4000) = _Memory[iVar1 * 2 + -3];
        }
        if (-1 < iVar2 + -4) {
          *(uint *)(in_ECX + 0xf94) = _Memory[(iVar2 + -4) * 2] - uVar4;
          *(int *)(in_ECX + 0xf98) = _Memory[iVar1 * 2 + -5];
        }
        if (-1 < iVar2 + -5) {
          *(uint *)(in_ECX + 0xf8c) = _Memory[(iVar2 + -5) * 2] - uVar4;
          *(int *)(in_ECX + 0xf90) = _Memory[iVar1 * 2 + -7];
        }
        if (-1 < iVar2 + -6) {
          *(uint *)(in_ECX + 0xf84) = _Memory[(iVar2 + -6) * 2] - uVar4;
          *(int *)(in_ECX + 0xf88) = _Memory[iVar1 * 2 + -9];
        }
        if (-1 < iVar2 + -7) {
          *(uint *)(in_ECX + 0xf7c) = _Memory[(iVar2 + -7) * 2] - uVar4;
          *(int *)(in_ECX + 0xf80) = _Memory[iVar1 * 2 + -0xb];
        }
        if (-1 < iVar2 + -8) {
          *(uint *)(in_ECX + 0xf74) = _Memory[(iVar2 + -8) * 2] - uVar4;
          *(int *)(in_ECX + 0xf78) = _Memory[iVar1 * 2 + -0xd];
        }
        if (-1 < iVar2 + -9) {
          *(uint *)(in_ECX + 0xf6c) = _Memory[(iVar2 + -9) * 2] - uVar4;
          *(int *)(in_ECX + 0xf70) = _Memory[iVar1 * 2 + -0xf];
        }
        if (-1 < iVar2 + -10) {
          *(uint *)(in_ECX + 0xf64) = _Memory[(iVar2 + -10) * 2] - uVar4;
          *(int *)(in_ECX + 0xf68) = _Memory[iVar1 * 2 + -0x11];
        }
        if ((iVar2 < 1000) && (0 < _Memory[iVar2 * 2 + 1])) {
          *(uint *)(in_ECX + 0xfb4) = _Memory[iVar2 * 2] - uVar4;
          *(int *)(in_ECX + 0xfb8) = _Memory[iVar2 * 2 + 1];
        }
        if ((iVar2 + 1 < 1000) && (0 < _Memory[iVar2 * 2 + 3])) {
          *(uint *)(in_ECX + 0xfbc) = _Memory[iVar2 * 2 + 2] - uVar4;
          *(int *)(in_ECX + 0xfc0) = _Memory[iVar2 * 2 + 3];
        }
        if ((iVar2 + 2 < 1000) && (0 < _Memory[iVar2 * 2 + 5])) {
          *(uint *)(in_ECX + 0xfc4) = _Memory[(iVar2 + 2) * 2] - uVar4;
          *(int *)(in_ECX + 0xfc8) = _Memory[iVar2 * 2 + 5];
        }
        if ((iVar2 + 3 < 1000) && (0 < _Memory[iVar2 * 2 + 7])) {
          *(uint *)(in_ECX + 0xfcc) = _Memory[(iVar2 + 3) * 2] - uVar4;
          *(int *)(in_ECX + 0xfd0) = _Memory[iVar2 * 2 + 7];
        }
        if ((iVar2 + 4 < 1000) && (0 < _Memory[iVar2 * 2 + 9])) {
          *(uint *)(in_ECX + 0xfd4) = _Memory[(iVar2 + 4) * 2] - uVar4;
          *(int *)(in_ECX + 0xfd8) = _Memory[iVar2 * 2 + 9];
        }
        if ((iVar2 + 5 < 1000) && (0 < _Memory[iVar2 * 2 + 0xb])) {
          *(uint *)(in_ECX + 0xfdc) = _Memory[(iVar2 + 5) * 2] - uVar4;
          *(int *)(in_ECX + 0xfe0) = _Memory[iVar2 * 2 + 0xb];
        }
        if ((iVar2 + 6 < 1000) && (0 < _Memory[iVar2 * 2 + 0xd])) {
          *(uint *)(in_ECX + 0xfe4) = _Memory[(iVar2 + 6) * 2] - uVar4;
          *(int *)(in_ECX + 0xfe8) = _Memory[iVar2 * 2 + 0xd];
        }
        if ((iVar2 + 7 < 1000) && (0 < _Memory[iVar2 * 2 + 0xf])) {
          *(uint *)(in_ECX + 0xfec) = _Memory[(iVar2 + 7) * 2] - uVar4;
          *(int *)(in_ECX + 0xff0) = _Memory[iVar2 * 2 + 0xf];
        }
        if ((iVar2 + 8 < 1000) && (0 < _Memory[iVar2 * 2 + 0x11])) {
          *(uint *)(in_ECX + 0xff4) = _Memory[(iVar2 + 8) * 2] - uVar4;
          *(int *)(in_ECX + 0xff8) = _Memory[iVar2 * 2 + 0x11];
        }
        if ((iVar2 + 9 < 1000) && (0 < _Memory[iVar2 * 2 + 0x13])) {
          *(uint *)(in_ECX + 0xffc) = _Memory[(iVar2 + 9) * 2] - uVar4;
          *(int *)(in_ECX + 0x1000) = _Memory[iVar2 * 2 + 0x13];
        }
        *(int *)(in_ECX + 0x100c) = iVar2;
      }
    }
    puVar7 = (undefined4 *)(in_ECX + 0xf64);
    for (iVar2 = 0x2b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *puVar7;
      puVar7 = puVar7 + 1;
      param_1 = param_1 + 1;
    }
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  *(undefined4 *)(in_ECX + 0x1004) = 0;
  puVar7 = (undefined4 *)(in_ECX + 0xf64);
  for (iVar2 = 0x28; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  return;
}

