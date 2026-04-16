/*
 * Decompiled function
 * Entry address: 0x603e70
 * Signature: undefined FUN_00603e70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: FUN_00538f40 @ 0x538f40 | (global)
 * CALLEE: FUN_004b1f10 @ 0x4b1f10 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b1f80 @ 0x4b1f80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004b1e20 @ 0x4b1e20 | (global)
 * CALLEE: FUN_004b1f00 @ 0x4b1f00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: uint * | uint
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00603e70(int param_1)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  uint *in_ECX;
  float fStack_68;
  float fStack_5c;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [44];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar8 = param_1;
  pvVar3 = ExceptionList;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e8e0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((char)in_ECX[2] == '\0') {
    ExceptionList = &pvStack_c;
    *in_ECX = DAT_00b7cb84;
    *(undefined1 *)(in_ECX + 2) = 1;
    in_ECX[1] = 0;
    if ((char)in_ECX[2] == '\0') {
      ExceptionList = pvVar3;
      return;
    }
  }
  if (*(char *)((int)in_ECX + 9) != '\0') {
    *in_ECX = DAT_00b7cb84;
    *(undefined1 *)((int)in_ECX + 9) = 0;
  }
  if (in_ECX[1] + *in_ECX <= DAT_00b7cb84) {
    *in_ECX = DAT_00b7cb84;
    in_ECX[1] = 100;
    *(undefined1 *)(in_ECX + 2) = 1;
    iVar5 = FUN_006819d0();
    if ((iVar5 == 0) || (cVar4 = FUN_0061a360(iVar5), cVar4 == '\0')) {
      param_1 = 1;
    }
    else {
      param_1 = *(undefined4 *)(iVar5 + 8);
    }
    piVar6 = (int *)FUN_00681720();
    if (*(int *)(iVar8 + 0x14) == 0) {
      iVar5 = iVar8 + 4;
    }
    else {
      iVar5 = *(int *)(iVar8 + 0x14) + 0x30;
    }
    iVar5 = FUN_00538f40(iVar5,0,0);
    if (iVar5 != 0) {
      if (*(int *)(iVar8 + 0x14) == 0) {
        pfVar7 = (float *)(iVar8 + 4);
      }
      else {
        pfVar7 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
      }
      fVar1 = *(float *)(iVar5 + 4) - *pfVar7;
      fVar2 = *(float *)(iVar5 + 8) - pfVar7[1];
      fStack_5c = *(float *)(iVar5 + 0xc) - pfVar7[2];
      fStack_68 = fStack_5c * fStack_5c + fVar1 * fVar1 + fVar2 * fVar2;
      if ((fStack_68 < 400.0) && (ABS(fStack_5c) < _FUN_00858ca0)) {
        FUN_004b1f10(iVar5 + 4);
        uStack_4 = 0;
        FUN_004ab420(auStack_58,0);
        uStack_4 = 0xffffffff;
        FUN_004b1f80();
      }
    }
    if ((((piVar6 != (int *)0x0) && (iVar8 = (**(code **)(*piVar6 + 0x10))(), iVar8 != 0x202)) &&
        (iVar8 = FUN_006819d0(), iVar8 != 0)) &&
       (((cVar4 = FUN_0061a360(iVar8), cVar4 != '\0' && (iVar5 != 0)) &&
        ((fStack_68 < 16.0 && (ABS(fStack_5c) < _FUN_00858ca0)))))) {
      FUN_004b1e20(iVar5 + 4,*(undefined4 *)(iVar5 + 0x1c),param_1);
      uStack_4 = 1;
      FUN_004ab420(auStack_38,0);
      uStack_4 = 0xffffffff;
      FUN_004b1f00();
    }
  }
  ExceptionList = pvStack_c;
  return;
}

