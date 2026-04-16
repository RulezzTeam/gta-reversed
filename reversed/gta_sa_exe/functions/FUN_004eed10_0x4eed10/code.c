/*
 * Decompiled function
 * Entry address: 0x4eed10
 * Signature: undefined FUN_004eed10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9e80 @ 0x4d9e80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

void FUN_004eed10(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  float fVar5;
  float10 fVar6;
  float10 fVar7;
  int iStack_14;
  float fStack_10;
  int iStack_c;
  int iStack_8;
  float fStack_4;
  
  iStack_14 = 0;
  iStack_8 = in_ECX;
  uVar3 = FUN_004d9e80();
  *(undefined4 *)(in_ECX + 0x810) = uVar3;
  piVar4 = (int *)(in_ECX + 8);
  iStack_c = 0x40;
  do {
    if ((piVar4[6] == 1) && (piVar1 = (int *)*piVar4, piVar1 != (int *)0x0)) {
      if ((uint)piVar4[7] <= *(uint *)(in_ECX + 0x810)) {
        fVar5 = (float)(*(uint *)(in_ECX + 0x810) - piVar4[7]);
        fStack_10 = (float)(uint)*(ushort *)((int)piVar4 + 0x16);
        if ((uint)fStack_10 <= (uint)fVar5) {
          (**(code **)(*piVar1 + 0x18))(piVar1,&iStack_14);
          fStack_10 = (float)iStack_14 * 0.01;
          if ((((char)piVar4[5] != '\0') || (fStack_10 == (float)piVar4[4])) ||
             (ABS(fStack_10 - (float)piVar4[4]) < 0.01)) {
            piVar1 = (int *)*piVar4;
            iVar2 = *piVar1;
            uVar3 = FUN_00821b40();
            (**(code **)(iVar2 + 0x3c))(piVar1,uVar3);
            if ((char)piVar4[5] != '\0') {
              (**(code **)(*(int *)*piVar4 + 0x48))((int *)*piVar4);
            }
          }
          DAT_00b5f898 = DAT_00b5f898 + -1;
          piVar1 = (int *)*piVar4;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
          }
          goto LAB_004eee66;
        }
        fVar6 = (float10)FUN_00822130();
        fVar7 = (float10)(int)fVar5;
        if ((int)fVar5 < 0) {
          fVar7 = fVar7 + (float10)4.2949673e+09;
        }
        piVar4[4] = (int)(float)((float10)0.3010299956639812 *
                                 ((fVar7 / (float10)(int)fStack_10) * (fVar6 - (float10)1.0) +
                                 (float10)1.0) * (float10)20.0 + (float10)(float)piVar4[1]);
        iVar2 = *piVar1;
        fStack_4 = fVar5;
        uVar3 = FUN_00821b40();
        (**(code **)(iVar2 + 0x3c))(piVar1,uVar3);
      }
    }
    else if (piVar4[6] == 2) {
      DAT_00b5f898 = DAT_00b5f898 + -1;
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
LAB_004eee66:
      *piVar4 = 0;
      piVar4[6] = 0;
    }
    piVar4 = piVar4 + 8;
    iStack_c = iStack_c + -1;
    in_ECX = iStack_8;
    if (iStack_c == 0) {
      return;
    }
  } while( true );
}

