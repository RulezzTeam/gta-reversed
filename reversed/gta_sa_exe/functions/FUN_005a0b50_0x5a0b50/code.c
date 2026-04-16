/*
 * Decompiled function
 * Entry address: 0x5a0b50
 * Signature: undefined FUN_005a0b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f7090 @ 0x6f7090 | (global)
 * CALLEE: FUN_0044d960 @ 0x44d960 | (global)
 * CALLEE: FUN_00822380 @ 0x822380 | (global)
 * CALLEE: FUN_0059f200 @ 0x59f200 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_005a0b50(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int in_ECX;
  uint uVar6;
  float10 fVar7;
  undefined4 uVar8;
  float fStack_10;
  
  if (((uint)*(byte *)(in_ECX + 0x20) + DAT_00b7cb4c & 0x10) == 0) {
    if (*(int *)(in_ECX + 0x14) == 0) {
      puVar2 = (undefined4 *)(in_ECX + 4);
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    iVar3 = FUN_006f7090(*puVar2,puVar2[1],puVar2[2],1);
    uVar1 = *(uint *)(in_ECX + 0x140);
    uVar6 = uVar1 & 0xfffff7ff;
    *(uint *)(in_ECX + 0x140) = uVar6;
    if (iVar3 != 0) {
      pfVar5 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
      if (*(int *)(in_ECX + 0x14) == 0) {
        pfVar5 = (float *)(in_ECX + 4);
      }
      if (*(int *)(iVar3 + 0x14) == 0) {
        pfVar4 = (float *)(iVar3 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
      }
      if (SQRT((*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5) +
               (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1])) < 120.0) {
        *(uint *)(in_ECX + 0x140) = uVar6 | 0x800;
      }
    }
    if ((int)*(short *)(in_ECX + 0x22) == (uint)DAT_008cd6b8) {
      if ((uVar1 >> 0xb & 1) == 0) {
        if ((*(uint *)(in_ECX + 0x140) & 0x800) == 0) goto LAB_005a0cbd;
        iVar3 = *(int *)(*(int *)(in_ECX + 0x170) + 0x14);
        if (iVar3 == 0) {
          pfVar5 = (float *)(*(int *)(in_ECX + 0x170) + 4);
        }
        else {
          pfVar5 = (float *)(iVar3 + 0x30);
        }
        uVar8 = 1;
      }
      else {
        if ((*(uint *)(in_ECX + 0x140) & 0x800) != 0) goto LAB_005a0cbd;
        iVar3 = *(int *)(*(int *)(in_ECX + 0x170) + 0x14);
        if (iVar3 == 0) {
          pfVar5 = (float *)(*(int *)(in_ECX + 0x170) + 4);
          uVar8 = 0;
        }
        else {
          pfVar5 = (float *)(iVar3 + 0x30);
          uVar8 = 0;
        }
      }
      FUN_0044d960(*pfVar5 - 12.0,*pfVar5 + 12.0,pfVar5[1] - 12.0,pfVar5[1] + 12.0,uVar8);
    }
  }
LAB_005a0cbd:
  if ((int)*(short *)(in_ECX + 0x22) == (uint)DAT_008cd6b8) {
    return;
  }
  uVar8 = *(undefined4 *)(in_ECX + 0x14);
  fVar7 = (float10)FUN_00822380();
  if ((*(uint *)(in_ECX + 0x140) & 0x800) == 0) {
    fVar7 = (float10)DAT_00b7cb5c * (float10)0.005 + fVar7;
    if (fVar7 < (float10)1.3508849) {
      fStack_10 = (float)fVar7;
    }
    else {
      fStack_10 = 1.3508849;
    }
  }
  else {
    fVar7 = fVar7 - (float10)DAT_00b7cb5c * (float10)0.005;
    if ((float10)0.0 < fVar7) {
      fStack_10 = (float)fVar7;
    }
    else {
      fStack_10 = 0.0;
    }
  }
  FUN_0059f200(uVar8,fStack_10);
  if (*(int *)(in_ECX + 0x18) != 0) {
    iVar3 = *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
    if (*(int *)(in_ECX + 0x14) != 0) {
      FUN_0059ad70(iVar3);
      FUN_00532b00();
      return;
    }
    FUN_0054ef40(iVar3);
  }
  FUN_00532b00();
  return;
}

