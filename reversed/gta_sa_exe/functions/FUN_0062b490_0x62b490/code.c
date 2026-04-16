/*
 * Decompiled function
 * Entry address: 0x62b490
 * Signature: undefined FUN_0062b490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00409be9 @ 0x409be9 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0072dd50 @ 0x72dd50 | (global)
 * CALLEE: FUN_005fe9c0 @ 0x5fe9c0 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_006d1bd0 @ 0x6d1bd0 | (global)
 * CALLEE: FUN_006d1e20 @ 0x6d1e20 | (global)
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: FUN_0064f110 @ 0x64f110 | (global)
 * CALLEE: FUN_006504c0 @ 0x6504c0 | (global)
 * CALLEE: thunk_FUN_0040a0f8 @ 0x625e70 | (global)
 * CALLEE: FUN_005e0360 @ 0x5e0360 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 */

undefined4 FUN_0062b490(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  char cVar8;
  undefined4 uVar9;
  float *pfVar10;
  int in_ECX;
  byte bVar11;
  float *pfVar12;
  int iVar13;
  
  iVar7 = *(int *)(in_ECX + 0x10);
  bVar11 = *(byte *)(in_ECX + 0xc) & 0xfd;
  iVar13 = 0;
  *(byte *)(in_ECX + 0xc) = bVar11 | 4;
  if (iVar7 == 0) {
    uVar9 = FUN_00409be9();
    return uVar9;
  }
  if (*(float *)(iVar7 + 0x540) < 0.0 != (*(float *)(iVar7 + 0x540) == 0.0)) {
    *(byte *)(in_ECX + 0xc) = bVar11 | 0xc;
  }
  pfVar12 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar12 = (float *)(param_1 + 4);
  }
  if (*(int *)(iVar7 + 0x14) == 0) {
    pfVar10 = (float *)(iVar7 + 4);
  }
  else {
    pfVar10 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
  }
  fVar1 = *pfVar10;
  fVar2 = *pfVar12;
  fVar3 = pfVar10[1];
  fVar4 = pfVar12[1];
  fVar5 = pfVar10[2];
  fVar6 = pfVar12[2];
  cVar8 = FUN_005df8f0();
  if (cVar8 != '\0') {
    iVar13 = *(int *)(in_ECX + 0x10);
  }
  if ((*(int *)(param_1 + 0x58c) == 0) || ((*(uint *)(param_1 + 0x46c) & 0x100) == 0)) {
    if ((iVar13 != 0) &&
       (((cVar8 = FUN_0072dd50(), cVar8 != '\0' ||
         (((iVar7 = *(int *)(*(int *)(in_ECX + 0x10) + 0x568), iVar7 != 0 &&
           (iVar7 != *(int *)(param_1 + 0x568))) &&
          (SQRT((fVar1 - fVar2) * (fVar1 - fVar2) +
                (fVar3 - fVar4) * (fVar3 - fVar4) + (fVar5 - fVar6) * (fVar5 - fVar6)) < 5.0)))) &&
        ((*(byte *)(*(int *)(iVar13 + 0x480) + 0x34) & 1) != 0)))) {
      iVar7 = *(int *)(param_1 + 0x598);
      cVar8 = FUN_005fe9c0(iVar7);
      if (((cVar8 != '\0') || (iVar7 == 6)) && (*(char *)(param_1 + 0x484) != '\x02')) {
        FUN_005e6080(0x16,1000,1);
        FUN_005e6280(0x16);
        FUN_005dec00(1);
      }
    }
    iVar7 = *(int *)(in_ECX + 0x10);
    if ((((*(uint *)(iVar7 + 0x46c) & 0x100) == 0) || (*(int *)(iVar7 + 0x58c) == 0)) ||
       ((cVar8 = FUN_006d1c40(iVar7), cVar8 == '\0' &&
        (cVar8 = FUN_006d1bd0(*(undefined4 *)(in_ECX + 0x10)), cVar8 == '\0')))) {
      cVar8 = FUN_0073b1c0();
      if (cVar8 == '\0') {
        uVar9 = 0x3ea;
      }
      else {
        uVar9 = 0x3e9;
      }
    }
    else {
      iVar7 = *(int *)(*(int *)(in_ECX + 0x10) + 0x58c);
      fVar1 = *(float *)(iVar7 + 0x48);
      fVar2 = *(float *)(iVar7 + 0x44);
      *(byte *)(in_ECX + 0xc) = *(byte *)(in_ECX + 0xc) | 4;
      iVar7 = *(int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x58c) + 0x594);
      if (((((iVar7 != 3) && (iVar7 != 4)) && ((*(uint *)(param_1 + 0x46c) & 0x200000) == 0)) &&
          ((SQRT(fVar2 * fVar2 + fVar1 * fVar1) <= 0.1 &&
           (cVar8 = FUN_006d1e20(param_1), cVar8 != '\0')))) &&
         ((*(int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x58c) + 0x590) != 9 ||
          (cVar8 = FUN_0073b1c0(), cVar8 != '\0')))) {
        iVar7 = *(int *)(*(int *)(in_ECX + 0x10) + 0x58c);
        if (*(int *)(iVar7 + 0x590) != 5) {
          uVar9 = FUN_0064f110(iVar7,*(int *)(in_ECX + 0x10),0);
          cVar8 = FUN_006504c0(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x58c),uVar9);
          bVar11 = *(byte *)(in_ECX + 0xc) ^ (cVar8 << 2 ^ *(byte *)(in_ECX + 0xc)) & 4;
          *(byte *)(in_ECX + 0xc) = bVar11;
          if ((bVar11 & 4) != 0) {
            if ((*(uint *)(*(int *)(in_ECX + 0x10) + 0x46c) & 0x20000000) == 0) {
              uVar9 = 0x2bf;
            }
            else {
              uVar9 = 0x3eb;
            }
            goto LAB_0062b76a;
          }
        }
      }
      uVar9 = 0x3eb;
    }
  }
  else {
    uVar9 = 0x2c0;
  }
LAB_0062b76a:
  uVar9 = thunk_FUN_0040a0f8(uVar9,param_1);
  FUN_005e0360(1);
  return uVar9;
}

