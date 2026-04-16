/*
 * Decompiled function
 * Entry address: 0x4a8470
 * Signature: undefined FUN_004a8470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: ushort * | ushort
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: float10 | float10
 */

void FUN_004a8470(int param_1,float param_2)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  ushort *puVar8;
  float10 extraout_ST0;
  
  cVar2 = *(char *)(in_ECX + 5);
  if (cVar2 == '\x01') {
    iVar6 = 0;
    if ('\0' < *(char *)(in_ECX + 6)) {
      do {
        *(undefined4 *)(param_1 + iVar6 * 4) = **(undefined4 **)(*(int *)(in_ECX + 0xc) + iVar6 * 4)
        ;
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(char *)(in_ECX + 6));
      return;
    }
  }
  else {
    if (*(char *)(in_ECX + 4) != '\0') {
      iVar6 = FUN_00821b40();
      param_2 = (float)((float10)param_2 - (float10)iVar6 * extraout_ST0);
    }
    iVar6 = 1;
    if (1 < cVar2) {
      puVar8 = *(ushort **)(in_ECX + 8);
      do {
        puVar8 = puVar8 + 1;
        uVar3 = *puVar8;
        if (param_2 < (float)uVar3 * 0.00390625) {
          iVar7 = 0;
          fVar5 = (float)(*(ushort **)(in_ECX + 8))[iVar6 + -1] * 0.00390625;
          if (*(char *)(in_ECX + 6) < '\x01') {
            return;
          }
          do {
            iVar4 = *(int *)(*(int *)(in_ECX + 0xc) + iVar7 * 4);
            iVar1 = iVar4 + iVar6 * 4;
            iVar7 = iVar7 + 1;
            *(float *)(param_1 + -4 + iVar7 * 4) =
                 (*(float *)(iVar4 + iVar6 * 4) - *(float *)(iVar1 + -4)) *
                 ((param_2 - fVar5) / ((float)uVar3 * 0.00390625 - fVar5)) + *(float *)(iVar1 + -4);
          } while (iVar7 < *(char *)(in_ECX + 6));
          return;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < cVar2);
    }
    iVar6 = 0;
    if ('\0' < *(char *)(in_ECX + 6)) {
      do {
        *(undefined4 *)(param_1 + iVar6 * 4) =
             *(undefined4 *)
              (*(int *)(*(int *)(in_ECX + 0xc) + iVar6 * 4) + -4 + *(char *)(in_ECX + 5) * 4);
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(char *)(in_ECX + 6));
    }
  }
  return;
}

