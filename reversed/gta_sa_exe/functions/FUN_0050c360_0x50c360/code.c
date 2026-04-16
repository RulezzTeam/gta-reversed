/*
 * Decompiled function
 * Entry address: 0x50c360
 * Signature: undefined FUN_0050c360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006d1e20 @ 0x6d1e20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050c360(void)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  bool bVar8;
  
  iVar4 = *(int *)(in_ECX + 0x958);
  piVar1 = (int *)(in_ECX + 0x958);
  bVar8 = false;
  bVar2 = false;
  *(undefined1 *)(in_ECX + 0x27) = 0;
  if (((iVar4 != 0) && ((*(byte *)(iVar4 + 0x36) & 7) == 2)) &&
     (_DAT_008ccc80 <
      *(float *)(iVar4 + 0x4c) * *(float *)(iVar4 + 0x4c) +
      *(float *)(iVar4 + 0x48) * *(float *)(iVar4 + 0x48) +
      *(float *)(iVar4 + 0x44) * *(float *)(iVar4 + 0x44))) {
    *(undefined1 *)(in_ECX + 0x27) = 1;
  }
  if (*(int *)(in_ECX + 0xb0) == 2) {
    bVar8 = true;
    if ((*(int *)(in_ECX + 0xc34) == 8) || (*(int *)(in_ECX + 0xc34) == 7)) {
      iVar4 = FUN_0056e210(0xffffffff);
      bVar8 = *(int *)(iVar4 + 0x530) == 0x3f;
      iVar4 = FUN_0056e0d0(0xffffffff,0);
      if (iVar4 == 0) {
        if (*piVar1 != 0) {
          FUN_00571a00(piVar1);
        }
        iVar4 = FUN_0056e210(0xffffffff);
        *piVar1 = iVar4;
        FUN_00571b70(piVar1);
      }
    }
  }
  if ((((*(char *)(in_ECX + 0x2b) != '\x01') && (!bVar8)) || (*(char *)(in_ECX + 0x58) != '\0')) &&
     ((*piVar1 != 0 && (*(char *)(in_ECX + 0x34) != '\x01')))) {
    return;
  }
  iVar4 = FUN_0056e0d0(0xffffffff,0);
  if (iVar4 == 0) {
LAB_0050c4b9:
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
    iVar4 = FUN_0056e210(0xffffffff);
    *piVar1 = iVar4;
    FUN_00571b70(piVar1);
    iVar4 = FUN_0056e210(0xffffffff);
    if (((*(int *)(iVar4 + 0x530) == 0x3b) ||
        (iVar4 = FUN_0056e210(0xffffffff), *(int *)(iVar4 + 0x530) == 0x39)) ||
       (iVar4 = FUN_0056e210(0xffffffff), *(int *)(iVar4 + 0x530) == 0x35)) {
      bVar2 = true;
      goto LAB_0050c578;
    }
    iVar6 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
    iVar4 = *(int *)(iVar6 + 0x390 + in_ECX);
    if (*piVar1 == iVar4) goto LAB_0050c578;
    if (iVar4 != 0) {
      FUN_00571a00(iVar6 + 0x390 + in_ECX);
    }
    *(int *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x390 + in_ECX) = *piVar1;
    piVar5 = (int *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x390 + in_ECX);
  }
  else {
    cVar3 = thunk_FUN_0156cf30();
    if (cVar3 == '\0') {
      FUN_0056e210(0xffffffff);
      iVar4 = FUN_006819d0();
      if (iVar4 != 0) {
        FUN_0056e210(0xffffffff);
        piVar5 = (int *)FUN_006819d0();
        iVar4 = (**(code **)(*piVar5 + 0x10))();
        if (iVar4 == 0x3fe) goto LAB_0050c4b9;
      }
    }
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
    iVar4 = FUN_0056e0d0(0xffffffff,0);
    *piVar1 = iVar4;
    piVar5 = piVar1;
  }
  FUN_00571b70(piVar5);
LAB_0050c578:
  bVar8 = true;
  if (((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] != 0) &&
     (*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x58c) != 0)) {
    uVar7 = FUN_0056e210(0xffffffff);
    FUN_0056e210(0xffffffff,uVar7);
    cVar3 = FUN_006d1e20();
    if (cVar3 != '\0') {
      bVar8 = false;
    }
  }
  if (((*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530) == 0x3b) && (!bVar8)) &&
     ((!bVar2 && (*(int *)(in_ECX + 0xb4) != 0)))) {
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = *(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x58c);
    if (*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x58c) == 0) {
      iVar4 = FUN_0056e210(0xffffffff);
      *piVar1 = iVar4;
    }
    FUN_00571b70(piVar1);
  }
  if (((*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530) == 0x39) ||
      (*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530) == 0x35)) && (!bVar8)) {
    if ((!bVar2) && (*(int *)(in_ECX + 0xb4) != 0)) {
      if (*piVar1 != 0) {
        FUN_00571a00(piVar1);
      }
      *piVar1 = *(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x58c);
      FUN_00571b70(piVar1);
    }
    if (*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x58c) == 0) {
      if (*piVar1 != 0) {
        FUN_00571a00(piVar1);
      }
      iVar4 = FUN_0056e210(0xffffffff);
      *piVar1 = iVar4;
      FUN_00571b70(piVar1);
    }
  }
  if (*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530) == 0x3d) {
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
    iVar4 = FUN_0056e210(0xffffffff);
    *piVar1 = iVar4;
    FUN_00571b70(piVar1);
  }
  if (*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530) == 0x3a) {
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
    iVar4 = FUN_0056e210(0xffffffff);
    *piVar1 = iVar4;
    FUN_00571b70(piVar1);
  }
  if ((((*(byte *)(*piVar1 + 0x36) & 7) == 2) && (*(int *)(in_ECX + 0xb4) == 0)) &&
     (iVar4 = FUN_0056e210(0xffffffff), *(int *)(iVar4 + 0x530) == 0x3f)) {
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
    iVar4 = FUN_0056e210(0xffffffff);
    *piVar1 = iVar4;
    FUN_00571b70(piVar1);
  }
  return;
}

