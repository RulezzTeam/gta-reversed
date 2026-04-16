/*
 * Decompiled function
 * Entry address: 0x65d780
 * Signature: undefined FUN_0065d780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005ffee0 @ 0x5ffee0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_006510d0 @ 0x6510d0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0061c2e0 @ 0x61c2e0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b1990 @ 0x4b1990 | (global)
 * CALLEE: thunk_FUN_00402333 @ 0x65d2e0 | (global)
 * TYPE: undefined * *[3] | undefined * *[3
 * TYPE: undefined2 | undefined2
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

undefined4 FUN_0065d780(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  char cVar9;
  int *piVar10;
  int iVar11;
  float *pfVar12;
  undefined4 uVar13;
  int in_ECX;
  float *pfVar14;
  int iVar15;
  undefined **appuStack_4c [3];
  undefined2 uStack_3e;
  undefined **appuStack_2c [3];
  undefined2 uStack_1e;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar8 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844280;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0xc) == 0) {
    ExceptionList = &pvStack_c;
    cVar9 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,0,0);
    if (cVar9 != '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    piVar10 = (int *)FUN_005ffee0();
    if ((piVar10 != (int *)0x0) &&
       ((iVar11 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar11 == 0x3a0 ||
        (iVar11 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar11 == 0x390)))) {
      iVar11 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
      pfVar14 = (float *)(iVar11 + 0x30);
      if (iVar11 == 0) {
        pfVar14 = (float *)(*(int *)(in_ECX + 0xc) + 4);
      }
      iVar11 = *(int *)(param_1 + 0x14);
      pfVar12 = (float *)(iVar11 + 0x30);
      if (iVar11 == 0) {
        pfVar12 = (float *)(param_1 + 4);
      }
      if (*(float *)(in_ECX + 0x4c) * *(float *)(in_ECX + 0x4c) <
          (*pfVar12 - *pfVar14) * (*pfVar12 - *pfVar14) +
          (pfVar12[1] - pfVar14[1]) * (pfVar12[1] - pfVar14[1]) +
          (pfVar12[2] - pfVar14[2]) * (pfVar12[2] - pfVar14[2])) {
        if (iVar11 == 0) {
          pfVar14 = (float *)(param_1 + 4);
        }
        else {
          pfVar14 = (float *)(iVar11 + 0x30);
        }
        if (piVar10[5] == 0) {
          pfVar12 = (float *)(piVar10 + 1);
        }
        else {
          pfVar12 = (float *)(piVar10[5] + 0x30);
        }
        fVar2 = *pfVar12;
        fVar3 = *pfVar14;
        fVar4 = pfVar12[1];
        fVar5 = pfVar14[1];
        fVar6 = pfVar12[2];
        fVar7 = pfVar14[2];
        FUN_0059c910();
        iVar11 = *(int *)(param_1 + 0x14);
        if ((0.0 < (fVar2 - fVar3) * *(float *)(iVar11 + 0x10) +
                   (fVar4 - fVar5) * *(float *)(iVar11 + 0x14) +
                   (fVar6 - fVar7) * *(float *)(iVar11 + 0x18)) &&
           (cVar9 = FUN_006510d0(piVar10,param_1), cVar9 != '\0')) {
          piVar1 = (int *)(in_ECX + 0x50);
          if (*(int *)(in_ECX + 0x50) != 0) {
            FUN_00571a00(piVar1);
          }
          *piVar1 = (int)piVar10;
          FUN_00571b70(piVar1);
          if (*(char *)(in_ECX + 0x40) == '\0') {
            cVar9 = (**(code **)(*piVar10 + 0xe4))(0);
            if (cVar9 == '\0') goto LAB_0065da52;
            param_1 = 0x2be;
          }
          else {
            param_1 = 0x385;
            if ((*(int *)(*piVar1 + 0x460) != 0) && (cVar9 = FUN_005df8f0(), cVar9 == '\0')) {
              FUN_0061c2e0(*piVar1,iVar8,0x16);
              uStack_3e = 0x2c2;
              uStack_4 = 5;
              FUN_004ab420(appuStack_4c,0);
              uStack_4 = 0xffffffff;
              appuStack_4c[0] = &PTR_FUN_0086d640;
              FUN_004b1990();
            }
            iVar11 = 0;
            if (*(char *)(*piVar1 + 0x488) != '\0') {
              iVar15 = 0x464;
              do {
                if ((*(int *)(iVar15 + *piVar1) != 0) && (cVar9 = FUN_005df8f0(), cVar9 == '\0')) {
                  FUN_0061c2e0(*piVar1,iVar8,0x16);
                  uStack_1e = 0x2c2;
                  uStack_4 = 6;
                  FUN_004ab420(appuStack_2c,0);
                  uStack_4 = 0xffffffff;
                  appuStack_2c[0] = &PTR_FUN_0086d640;
                  FUN_004b1990();
                }
                iVar11 = iVar11 + 1;
                iVar15 = iVar15 + 4;
              } while (iVar11 < (int)(uint)*(byte *)(*piVar1 + 0x488));
            }
          }
          cVar9 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(iVar8,0,0);
          if (cVar9 != '\0') {
            uVar13 = thunk_FUN_00402333(param_1,iVar8);
            ExceptionList = pvStack_c;
            return uVar13;
          }
        }
      }
    }
  }
LAB_0065da52:
  ExceptionList = pvStack_c;
  return *(undefined4 *)(in_ECX + 8);
}

