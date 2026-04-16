/*
 * Decompiled function
 * Entry address: 0x6575f0
 * Signature: undefined FUN_006575f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_00655290 @ 0x655290 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

undefined4 FUN_006575f0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int in_ECX;
  float10 fVar9;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    iVar6 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if ((iVar6 == 0x389) && (*(char *)(in_ECX + 0x2c) != '\0')) {
      if (*(char *)(in_ECX + 0x2d) != '\0') {
        *(uint *)(in_ECX + 0x24) = DAT_00b7cb84;
        *(undefined1 *)(in_ECX + 0x2d) = 0;
      }
      if ((uint)(*(int *)(in_ECX + 0x28) + *(int *)(in_ECX + 0x24)) <= DAT_00b7cb84)
      goto LAB_00657718;
    }
    if (*(int *)(*(int *)(param_1 + 0x47c) + 0x274) < 0x1f) {
      iVar6 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
      if (iVar6 == 0xcb) goto LAB_0065773c;
      iVar6 = *(int *)(in_ECX + 0x1c);
      if (*(int *)(iVar6 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar6 + 0x14));
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 0x1c) + 0x14);
      iVar6 = *(int *)(iVar6 + 0x14);
      if (iVar1 == 0) {
        pfVar7 = (float *)(*(int *)(in_ECX + 0x1c) + 4);
      }
      else {
        pfVar7 = (float *)(iVar1 + 0x30);
      }
      fVar2 = *(float *)(in_ECX + 0x30) - *pfVar7;
      fVar4 = *(float *)(in_ECX + 0x34) - pfVar7[1];
      fVar3 = *(float *)(in_ECX + 0x38) - pfVar7[2];
      if ((fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3 <= 0.0625) &&
         (0.9 <= *(float *)(in_ECX + 0x3c) * *(float *)(iVar6 + 0x10) +
                 *(float *)(iVar6 + 0x14) * *(float *)(in_ECX + 0x40) +
                 *(float *)(iVar6 + 0x18) * *(float *)(in_ECX + 0x44))) {
        fVar9 = (float10)FUN_0040fdb0(in_ECX + 0x48,iVar6);
        if ((float10)0.9 <= fVar9) goto LAB_0065773c;
      }
    }
  }
LAB_00657718:
  cVar5 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
  if (cVar5 != '\0') {
    uVar8 = FUN_00655290(0xcb,param_1);
    return uVar8;
  }
LAB_0065773c:
  return *(undefined4 *)(in_ECX + 8);
}

