/*
 * Decompiled function
 * Entry address: 0x65c1e0
 * Signature: undefined FUN_0065c1e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_0065be40 @ 0x65be40 | (global)
 * CALLEE: FUN_00669d30 @ 0x669d30 | (global)
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: thunk_FUN_0156d5d0 @ 0x420e30 | (global)
 * CALLEE: FUN_0065be80 @ 0x65be80 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 */

int * FUN_0065c1e0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int in_ECX;
  
  piVar7 = *(int **)(in_ECX + 8);
  iVar6 = (**(code **)(*piVar7 + 0x10))();
  if (iVar6 != 0x390) {
    cVar5 = FUN_006181a0(param_1);
    if (cVar5 != '\0') {
      FUN_00618280(param_1,0xfa);
    }
    return *(int **)(in_ECX + 8);
  }
  if (*(char *)(in_ECX + 0x24) != '\0') {
    FUN_005effe0(0x15b,0,0x3dcccccd,0,0,0);
  }
  *(undefined4 *)(*(int *)(in_ECX + 8) + 0xc) = *(undefined4 *)(in_ECX + 0x30);
  if (*(char *)(in_ECX + 0x41) == '\0') {
    if (*(char *)(in_ECX + 0x3c) != '\0') {
      cVar5 = thunk_FUN_0156d5d0();
      if (cVar5 != '\0') {
        piVar7 = (int *)FUN_0065be80(0xcb,param_1);
        goto LAB_0065c26f;
      }
    }
    iVar6 = *(int *)(param_1 + 0x14);
    pfVar8 = (float *)(iVar6 + 0x30);
    if (iVar6 == 0) {
      pfVar8 = (float *)(param_1 + 4);
    }
    fVar1 = *(float *)(in_ECX + 0x18) - *pfVar8;
    fVar3 = *(float *)(in_ECX + 0x1c) - pfVar8[1];
    fVar2 = *(float *)(in_ECX + 0x20) - pfVar8[2];
    fVar4 = *(float *)(in_ECX + 0x2c) * *(float *)(in_ECX + 0x2c);
    if (fVar4 < fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) {
      pfVar8 = (float *)(iVar6 + 0x30);
      if (iVar6 == 0) {
        pfVar8 = (float *)(param_1 + 4);
      }
      fVar1 = *(float *)(in_ECX + 0xc) - *pfVar8;
      fVar3 = *(float *)(in_ECX + 0x10) - pfVar8[1];
      fVar2 = *(float *)(in_ECX + 0x14) - pfVar8[2];
      if (fVar4 < fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) {
        piVar7 = (int *)FUN_0065be80(0xcb,param_1);
      }
      goto LAB_0065c26f;
    }
  }
  else {
    *(undefined1 *)(in_ECX + 0x41) = 0;
    if (*(char *)(in_ECX + 0x3c) != '\0') {
      *(undefined4 *)(in_ECX + 0x34) = DAT_00b7cb84;
      *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(in_ECX + 0x28);
      *(undefined1 *)(in_ECX + 0x3c) = 1;
    }
    cVar5 = FUN_0065be40(param_1);
    if (*(char *)(in_ECX + 0x40) != cVar5) {
      *(char *)(in_ECX + 0x40) = cVar5;
      FUN_00669d30(cVar5);
    }
  }
  piVar7 = *(int **)(in_ECX + 8);
LAB_0065c26f:
  if (*(int *)(in_ECX + 0x30) == 6) {
    cVar5 = FUN_006181a0(param_1);
    if (cVar5 == '\0') {
      iVar6 = FUN_00407180(0,100);
      if (iVar6 < 6) {
        FUN_00618970("TaskSmartFleePoint",param_1,0,2000,0xffffffff,in_ECX + 0x18,0,0x3e800000,500,3
                     ,0);
      }
    }
  }
  return piVar7;
}

