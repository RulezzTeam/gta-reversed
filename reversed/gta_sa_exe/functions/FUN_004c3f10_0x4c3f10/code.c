/*
 * Decompiled function
 * Entry address: 0x4c3f10
 * Signature: undefined FUN_004c3f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab7c0 @ 0x4ab7c0 | (global)
 * CALLEE: FUN_004ab6d0 @ 0x4ab6d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004ab5a0 @ 0x4ab5a0 | (global)
 * CALLEE: FUN_004ab760 @ 0x4ab760 | (global)
 * CALLEE: FUN_004ab700 @ 0x4ab700 | (global)
 * CALLEE: FUN_004bc550 @ 0x4bc550 | (global)
 * CALLEE: FUN_004bc580 @ 0x4bc580 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: FUN_006819a0 @ 0x6819a0 | (global)
 * CALLEE: thunk_FUN_00401976 @ 0x4c3870 | (global)
 * CALLEE: FUN_004bc4b0 @ 0x4bc4b0 | (global)
 * CALLEE: FUN_004bc600 @ 0x4bc600 | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: uint * | uint
 * TYPE: int | int
 */

void FUN_004c3f10(void)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *in_ECX;
  uint uStack_18;
  uint uStack_10;
  
  puVar1 = (uint *)(in_ECX + 1);
  if ((in_ECX[4] != 0) && (in_ECX[3] == 0)) {
    in_ECX[2] = in_ECX[4];
    in_ECX[4] = 0;
  }
  iVar6 = *(int *)(*in_ECX + 0x47c);
  uVar2 = *puVar1;
  uStack_10 = *(uint *)(iVar6 + 4);
  uStack_18 = uStack_10;
  if ((uStack_10 == 0) && (uStack_18 = *(uint *)(iVar6 + 8), uStack_18 == 0)) {
    uStack_18 = *(uint *)(iVar6 + 0xc);
  }
  iVar7 = *(int *)(iVar6 + 8);
  if (uStack_10 == 0) {
    uStack_10 = *(uint *)(iVar6 + 0xc);
  }
  piVar5 = (int *)FUN_004ab7c0();
  FUN_004ab6d0();
  if (uVar2 != 0) {
    if (uStack_18 == 0) {
      *puVar1 = 0;
    }
    else {
      *puVar1 = (uVar2 != uStack_18) - 1 & uStack_18;
    }
  }
  if (iVar7 == 0) {
    if (uStack_10 == 0) {
      *puVar1 = 0;
    }
    if ((undefined4 *)in_ECX[3] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[3])(1);
    }
    in_ECX[3] = 0;
  }
  if (uStack_10 == 0) {
    if ((undefined4 *)in_ECX[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[2])(1);
    }
    in_ECX[2] = 0;
  }
  if (piVar5 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar5 + 4))();
    if (iVar6 == 9) {
      (**(code **)(*(int *)*in_ECX + 0x10))(0);
    }
    if ((in_ECX[3] != 0) || (in_ECX[2] != 0)) {
      piVar8 = (int *)in_ECX[3];
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)in_ECX[2];
      }
      cVar4 = (**(code **)(*piVar8 + 0x3c))();
      if (cVar4 == '\0') {
        piVar8 = (int *)in_ECX[3];
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)in_ECX[2];
        }
        iVar6 = (**(code **)(*piVar5 + 4))();
        iVar7 = (**(code **)(*piVar8 + 4))();
        if (iVar7 == iVar6) {
          FUN_004ab5a0(piVar5);
          FUN_004ab760(0);
          FUN_004ab700();
          if (uStack_18 != 0) {
            return;
          }
          *puVar1 = 0;
          FUN_004bc550();
          return;
        }
      }
    }
    cVar4 = FUN_004bc580(piVar5);
    if (cVar4 != '\0') {
      piVar8 = (int *)FUN_00681720();
      if ((piVar8 == (int *)0x0) ||
         (cVar4 = (**(code **)(*piVar8 + 0x18))(*in_ECX,1,piVar5), cVar4 != '\0')) {
        FUN_006819a0(piVar5);
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (uStack_18 == 0) {
        if (uVar2 == 0) {
          if (bVar3) {
            thunk_FUN_00401976(piVar5,0);
            if (in_ECX[9] != 0) {
              FUN_004bc4b0(*in_ECX,piVar5);
            }
            FUN_004bc600(piVar5);
            FUN_004ab5a0(piVar5);
          }
          else {
            piVar5[1] = piVar5[1] + -1;
          }
        }
        else {
          thunk_FUN_00401976(piVar5,uVar2);
          *puVar1 = 0;
          if (in_ECX[9] != 0) {
            FUN_004bc4b0(*in_ECX,piVar5);
          }
          FUN_004bc600(piVar5);
          FUN_004ab5a0(piVar5);
        }
      }
      else if (bVar3) {
        thunk_FUN_00401976(piVar5,uVar2);
        *puVar1 = 0;
        if (in_ECX[9] != 0) {
          FUN_004bc4b0(*in_ECX,piVar5);
        }
        FUN_004bc600(piVar5);
        FUN_004ab5a0(piVar5);
      }
      else {
        piVar5[1] = piVar5[1] + -1;
        (**(code **)(*piVar8 + 0x18))(*in_ECX,0,piVar5);
        *puVar1 = uStack_18;
      }
    }
    FUN_004ab760(0);
    FUN_004ab700();
    return;
  }
  if (uStack_18 == 0) {
    *puVar1 = 0;
    if ((undefined4 *)in_ECX[3] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[3])(1);
    }
    in_ECX[3] = 0;
    if ((undefined4 *)in_ECX[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[2])(1);
    }
    in_ECX[2] = 0;
  }
  return;
}

