/*
 * Decompiled function
 * Entry address: 0x642ae0
 * Signature: undefined FUN_00642ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006d30b0 @ 0x6d30b0 | (global)
 * CALLEE: FUN_006d3080 @ 0x6d3080 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_0064f110 @ 0x64f110 | (global)
 * CALLEE: FUN_006c2250 @ 0x6c2250 | (global)
 * CALLEE: FUN_0064ee10 @ 0x64ee10 | (global)
 * CALLEE: thunk_FUN_004011cd @ 0x6d5cf0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_00642760 @ 0x642760 | (global)
 * CALLEE: FUN_007eb7c0 @ 0x7eb7c0 | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

void FUN_00642ae0(int param_1,char param_2,float param_3)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  bool bVar9;
  ushort uVar10;
  
  iVar7 = param_1;
  cVar3 = FUN_005df8f0();
  if (cVar3 != '\0') {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x58c);
  if (DAT_00c81324 <= 0.0) {
    if (*(int *)(iVar8 + 0x460) == param_1) {
      uVar6 = 10;
    }
    else if (*(int *)(iVar8 + 0x464) == param_1) {
      uVar6 = 8;
    }
    else if (*(int *)(iVar8 + 0x468) == param_1) {
      uVar6 = 0xb;
    }
    else {
      if (*(int *)(iVar8 + 0x46c) != param_1) goto LAB_00642b7b;
      uVar6 = 9;
    }
    FUN_006d3080(uVar6);
  }
  else {
    FUN_006d30b0(10);
    FUN_006d30b0(8);
    FUN_006d30b0(0xb);
    FUN_006d30b0(9);
    param_2 = '\0';
  }
LAB_00642b7b:
  piVar1 = (int *)(param_1 + 0x58c);
  bVar9 = *(int *)(*piVar1 + 0x464) == param_1;
  iVar8 = 0xa2;
  param_1 = 0xa2;
  if ((bVar9) || (*(int *)(*piVar1 + 0x46c) == iVar7)) {
    param_1 = 0xa3;
    iVar8 = 0xa3;
  }
  iVar5 = FUN_004d68b0(*(undefined4 *)(iVar7 + 0x18),iVar8);
  if (param_2 == '\0') {
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x1c) = 0xc0800000;
    }
    bVar4 = *(byte *)(in_ECX + 0x5c);
LAB_00642e55:
    *(byte *)(in_ECX + 0x5c) = bVar4 & 0xfd;
    return;
  }
  bVar4 = *(byte *)(in_ECX + 0x5c);
  if ((bVar4 & 2) == 0) {
    iVar5 = FUN_00407180(0,1000);
    if (0x3e3 < iVar5) {
      bVar9 = true;
      if (*(int *)(*(int *)(in_ECX + 8) + 0x594) != 0) {
LAB_00642d30:
        FUN_004d4610(*(undefined4 *)(iVar7 + 0x18),0,iVar8,0x40800000);
        if (*(int *)(in_ECX + 0x20) == -1) {
          FUN_00642760(iVar7);
          *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x20);
          *(byte *)(in_ECX + 0x5c) = *(byte *)(in_ECX + 0x5c) | 2;
          return;
        }
        *(int *)(in_ECX + 0x48) = DAT_00b7cb84;
        *(byte *)(in_ECX + 0x5c) = *(byte *)(in_ECX + 0x5c) | 2;
        return;
      }
      uVar6 = FUN_0064f110(*(int *)(in_ECX + 8),iVar7);
      iVar8 = FUN_006c2250(uVar6);
      if (((iVar8 != 0) || (cVar3 = FUN_0064ee10(*(undefined4 *)(in_ECX + 8),uVar6), cVar3 != '\0'))
         || (cVar3 = thunk_FUN_004011cd(iVar7), cVar3 == '\0')) {
        bVar9 = false;
      }
      iVar8 = *(int *)(in_ECX + 8);
      iVar5 = *(int *)((&DAT_00a9b0c8)[*(short *)(iVar8 + 0x22)] + 0x5c);
      if ((((*(float *)(iVar5 + 0x78) != 0.0) || (*(float *)(iVar5 + 0x7c) != 0.0)) ||
          (*(float *)(iVar5 + 0x80) != 0.0)) &&
         (fVar2 = *(float *)(iVar5 + 0x80) -
                  *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar8 + 0x22)] + 0x5c) + 0x38),
         (*(byte *)(iVar8 + 0x429) & 8) == 0)) {
        if ((*(uint *)(&DAT_00c1cdc8 + (uint)*(byte *)(*(int *)(iVar8 + 900) + 0xde) * 0x94) >> 3 &
            1) == 0) {
          if (fVar2 < 0.39) {
            return;
          }
          uVar10 = (ushort)(fVar2 < 0.46) << 8 | (ushort)(fVar2 == 0.46) << 0xe;
        }
        else {
          if (fVar2 < 0.4) {
            return;
          }
          uVar10 = (ushort)(fVar2 < 0.44) << 8 | (ushort)(fVar2 == 0.44) << 0xe;
        }
        if ((uVar10 != 0) && (iVar8 = param_1, bVar9)) goto LAB_00642d30;
      }
    }
  }
  else {
    if (iVar5 == 0) goto LAB_00642e55;
    if (param_3 < 64.0) {
      fVar2 = 0.0;
      if (0.75 <= *(float *)(in_ECX + 0x2c)) {
        fVar2 = (*(float *)(in_ECX + 0x2c) - 0.75) * 45.0;
      }
      if (iVar8 == 0xa2) {
        iVar8 = *(int *)(iVar7 + 0x49c);
      }
      else {
        iVar8 = *(int *)(iVar7 + 0x4a0);
      }
      FUN_007eb7c0(*(undefined4 *)(iVar8 + 0x10),&DAT_0086ebe0,-fVar2,1);
      *(uint *)(iVar7 + 0x470) = *(uint *)(iVar7 + 0x470) | 0x4000;
    }
    if ((5000 < (uint)(DAT_00b7cb84 - *(int *)(in_ECX + 0x48))) &&
       (iVar7 = FUN_00407180(0,1000), 0x3e3 < iVar7)) {
      *(undefined4 *)(iVar5 + 0x1c) = 0xc0800000;
      *(byte *)(in_ECX + 0x5c) = *(byte *)(in_ECX + 0x5c) & 0xfd;
      return;
    }
  }
  return;
}

