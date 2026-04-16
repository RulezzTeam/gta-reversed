/*
 * Decompiled function
 * Entry address: 0x4eeaa0
 * Signature: undefined FUN_004eeaa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: undefined3 | undefined3
 * TYPE: uint3 | uint3
 * TYPE: undefined2 | undefined2
 */

int FUN_004eeaa0(int *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 in_EAX;
  uint3 uVar5;
  uint3 extraout_var;
  undefined2 extraout_var_01;
  int *piVar3;
  int iVar4;
  undefined3 uVar6;
  undefined3 extraout_var_00;
  int in_ECX;
  int iVar7;
  int unaff_EBX;
  byte unaff_BP;
  int iVar8;
  undefined4 unaff_EDI;
  char cVar9;
  char cVar10;
  int unaff_retaddr;
  byte bStack_10;
  int *piStack_c;
  float fStack_8;
  short sStack_4;
  
  cVar9 = (char)((uint)unaff_EDI >> 0x18);
  uVar5 = (uint3)((uint)in_EAX >> 8);
  if ((*(char *)(in_ECX + 0x808) != '\0') && (*(char *)(in_ECX + 0x814) == '\0')) {
    (**(code **)(*param_1 + 0x24))(param_1,&fStack_8);
    uVar5 = extraout_var;
    if ((bStack_10 & 1) != 0) {
      (**(code **)(*param_1 + 0x18))(param_1,&piStack_c);
      fVar1 = (float)unaff_EBX * 0.01;
      iVar4 = CONCAT22(extraout_var_01,
                       (ushort)(fVar1 < fStack_8) << 8 | (ushort)(NAN(fVar1) || NAN(fStack_8)) << 10
                       | (ushort)(fVar1 == fStack_8) << 0xe);
      cVar10 = (char)unaff_retaddr;
      if (fVar1 != fStack_8) {
        fVar2 = ABS(fVar1 - fStack_8);
        iVar4 = CONCAT22(extraout_var_01,
                         (ushort)(fVar2 < 0.01) << 8 | (ushort)NAN(fVar2) << 10 |
                         (ushort)(fVar2 == 0.01) << 0xe);
        if (fVar2 >= 0.01) {
          iVar7 = 0;
          if (0 < *(int *)(in_ECX + 0x818)) {
            piVar3 = (int *)(in_ECX + 0x20);
            do {
              if (*piVar3 == 0) {
                if ((char)((uint)unaff_EDI >> 0x18) == '\0') {
                  unaff_EDI = 0x1000000;
                  unaff_retaddr = iVar7;
                }
              }
              else if (((*piVar3 == 1) && ((int *)piVar3[-6] == param_1)) &&
                      (param_1 = piStack_c,
                      1 < (uint)((piVar3[1] - *(int *)(in_ECX + 0x810)) + (int)sStack_4))) {
                cVar9 = '\x01';
                goto LAB_004eeb90;
              }
              cVar9 = (char)((uint)unaff_EDI >> 0x18);
              iVar7 = iVar7 + 1;
              piVar3 = piVar3 + 8;
            } while (iVar7 < *(int *)(in_ECX + 0x818));
            iVar4 = CONCAT31((int3)((uint)piVar3 >> 8),cVar9);
            iVar7 = unaff_retaddr;
            if (cVar9 != '\0') {
LAB_004eeb90:
              iVar8 = iVar7 * 0x20 + in_ECX;
              if (*(int *)(iVar7 * 0x20 + 0x20 + in_ECX) == 1) {
                if (*(char *)(iVar8 + 0x1c) != '\0') {
                  return 1;
                }
              }
              else {
                DAT_00b5f898 = DAT_00b5f898 + 1;
                (**(code **)(*param_1 + 4))(param_1);
                *(int **)(iVar8 + 8) = param_1;
              }
              *(float *)(iVar8 + 0x10) = fStack_8;
              iVar4 = (int)sStack_4;
              *(float *)(iVar8 + 0x18) = fVar1;
              *(float *)(iVar8 + 0xc) = fVar1;
              *(float *)(iVar8 + 0x14) = fStack_8 - fVar1;
              *(char *)(iVar8 + 0x1c) = cVar10;
              if (iVar4 == -2) {
                iVar4 = (-(uint)((unaff_BP & 8) != 8) & 8) + 0x14;
                sStack_4 = (short)iVar4;
              }
              else if (iVar4 == -1) {
                sStack_4 = (-(ushort)((unaff_BP & 8) != 8) & 10) + 0x14;
              }
              *(short *)(iVar8 + 0x1e) = sStack_4;
              *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(in_ECX + 0x810);
              *(undefined4 *)(iVar8 + 0x20) = 1;
            }
          }
          return CONCAT31((int3)((uint)iVar4 >> 8),cVar9);
        }
      }
      uVar6 = (undefined3)((uint)iVar4 >> 8);
      if (cVar10 != '\0') {
        (**(code **)(*param_1 + 0x48))(param_1);
        uVar6 = extraout_var_00;
      }
      return CONCAT31(uVar6,1);
    }
  }
  return (uint)uVar5 << 8;
}

