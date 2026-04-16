/*
 * Decompiled function
 * Entry address: 0x787745
 * Signature: undefined FUN_00787745(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00787745 @ 0x787745 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: double | double
 * TYPE: uint | uint
 */

int FUN_00787745(int param_1,int *param_2,double *param_3)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  int *piVar8;
  double dStack_18;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  piVar3 = param_2;
  if (((param_1 == *param_2) ||
      (piVar8 = *(int **)(*(int *)(in_ECX + 0x14) + param_1 * 4), piVar8[1] != -1)) ||
     ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar8 * 4) + 4) & 2) == 0)) {
LAB_0078796d:
    if ((*piVar3 != -1) && (param_1 != *piVar3)) {
      return -0x7fffbffb;
    }
    dStack_18 = 1.0;
    param_2 = (int *)param_1;
  }
  else {
    puVar1 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar8[0xb] * 4);
    uVar2 = puVar1[3];
    uVar4 = 0;
    if (uVar2 != 0) {
      piVar8 = (int *)puVar1[4];
      do {
        if (*piVar8 == param_1) break;
        uVar4 = uVar4 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar4 < uVar2);
    }
    if (uVar4 == uVar2) goto LAB_0078796d;
    uVar7 = *puVar1 & 0xff000000;
    if (uVar7 == 0x10000000) {
      iVar5 = FUN_00787745(*(undefined4 *)(puVar1[2] + uVar4 * 4),param_2,param_3);
      if (-1 < iVar5) {
        return 0;
      }
      return iVar5;
    }
    if (uVar7 == 0x11000000) {
      iVar5 = FUN_00787745(*(undefined4 *)(puVar1[2] + uVar4 * 4),param_2,&dStack_18);
      if (iVar5 < 0) {
        return iVar5;
      }
      dStack_18 = -dStack_18;
      goto LAB_0078798a;
    }
    if (uVar7 != 0x24000000) {
      if (uVar7 == 0x25000000) {
        iStack_8 = *(int *)(puVar1[2] + uVar4 * 4);
        iStack_c = *(int *)(puVar1[2] + (uVar2 + uVar4) * 4);
        if (iStack_8 != iStack_c) {
          iVar5 = iStack_c * 4;
          piVar8 = *(int **)(iVar5 + *(int *)(in_ECX + 0x14));
          if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar8 * 4) + 4) & 0x80) != 0) &&
             (piVar8[1] == -1)) {
            param_2 = (int *)*param_2;
            iVar6 = FUN_00787745(iStack_8,&param_2,&dStack_18);
            if (iVar6 < 0) goto LAB_0078791f;
LAB_0078795a:
            *piVar3 = (int)param_2;
            dStack_18 = dStack_18 * *(double *)(*(int *)(iVar5 + *(int *)(in_ECX + 0x14)) + 0x10);
            goto LAB_0078798a;
          }
LAB_0078791f:
          iVar5 = iStack_8 * 4;
          piVar8 = *(int **)(iVar5 + *(int *)(in_ECX + 0x14));
          if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar8 * 4) + 4) & 0x80) != 0) &&
             (piVar8[1] == -1)) {
            param_2 = (int *)*piVar3;
            iVar6 = FUN_00787745(iStack_c,&param_2,&dStack_18);
            if (-1 < iVar6) goto LAB_0078795a;
          }
        }
      }
      goto LAB_0078796d;
    }
    iVar5 = *(int *)(puVar1[2] + uVar4 * 4);
    iStack_8 = *(int *)(puVar1[2] + (uVar2 + uVar4) * 4);
    if (iVar5 == iStack_8) {
      iVar5 = FUN_00787745(iVar5,param_2,param_3);
      if (-1 < iVar5) {
        dStack_18 = *param_3 + *param_3;
        goto LAB_0078798a;
      }
      goto LAB_0078796d;
    }
    param_2 = (int *)*param_2;
    iVar6 = FUN_00787745(iVar5,&param_2,&dStack_18);
    if ((iVar6 < 0) || (iVar6 = FUN_00787745(iStack_8,&param_2,&uStack_10), iVar6 < 0)) {
      if (*piVar3 == -1) {
        param_2 = (int *)0xffffffff;
        iVar6 = FUN_00787745(iStack_8,&param_2,&uStack_10);
        if ((-1 < iVar6) && (iVar5 = FUN_00787745(iVar5,&param_2,&dStack_18), -1 < iVar5))
        goto LAB_00787894;
      }
      goto LAB_0078796d;
    }
LAB_00787894:
    dStack_18 = (double)CONCAT44(iStack_c,uStack_10) + dStack_18;
  }
  *piVar3 = (int)param_2;
LAB_0078798a:
  *param_3 = dStack_18;
  return 0;
}

