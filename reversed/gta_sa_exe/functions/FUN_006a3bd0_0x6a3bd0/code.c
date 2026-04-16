/*
 * Decompiled function
 * Entry address: 0x6a3bd0
 * Signature: undefined FUN_006a3bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa910 @ 0x4aa910 | (global)
 * CALLEE: FUN_004aa6c0 @ 0x4aa6c0 | (global)
 * CALLEE: FUN_004aa900 @ 0x4aa900 | (global)
 * CALLEE: FUN_004aa390 @ 0x4aa390 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_006a3bd0(float param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  float fStack_28;
  float fStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  iVar5 = *(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c);
  fStack_24 = *(float *)(iVar5 + 0x48);
  uStack_20 = *(undefined4 *)(iVar5 + 0x4c);
  uStack_1c = *(undefined4 *)(iVar5 + 0x50);
  bVar1 = false;
  bVar2 = false;
  if ((*(uint *)(in_ECX + 0x40) & 0x8000000) != 0) {
    FUN_0059c890(&uStack_c,*(undefined4 *)(in_ECX + 0x14),&fStack_24);
    cVar3 = FUN_006eb690(uStack_c,uStack_8,fStack_4,&fStack_28,1,0);
    if ((cVar3 != '\0') && (fStack_4 <= fStack_28)) {
      bVar1 = true;
    }
  }
  if ((*(uint *)(*(int *)(in_ECX + 900) + 0xcc) & 0x2000) != 0) {
    fStack_18 = fStack_24 * -1.0;
    uStack_10 = uStack_1c;
    uStack_14 = uStack_20;
    if ((*(uint *)(in_ECX + 0x40) & 0x8000000) != 0) {
      FUN_0059c890(&uStack_c,*(undefined4 *)(in_ECX + 0x14),&fStack_18);
      cVar3 = FUN_006eb690(uStack_c,uStack_8,fStack_4,&fStack_28,1,0);
      if ((cVar3 != '\0') && (fStack_4 <= fStack_28)) {
        bVar2 = true;
      }
    }
  }
  if (*(int *)(in_ECX + 0x18) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
  }
  if (*(int *)(in_ECX + 0x978) == 0) {
    if ((bVar1) || (iVar5 == 0)) goto LAB_006a3d81;
    iVar4 = FUN_004a9be0("nitro",&fStack_24,iVar5,1);
    *(int *)(in_ECX + 0x978) = iVar4;
    if (iVar4 == 0) goto LAB_006a3d81;
    FUN_004aa910(1);
  }
  else {
    FUN_004aa6c0(1,ABS(param_1));
    iVar4 = FUN_004aa900();
    if ((iVar4 == 0) && (bVar1)) {
      FUN_004aa390();
      goto LAB_006a3d81;
    }
    iVar4 = FUN_004aa900();
    if ((iVar4 != 1) || (bVar1)) goto LAB_006a3d81;
  }
  FUN_004aa2f0();
LAB_006a3d81:
  if ((*(uint *)(*(int *)(in_ECX + 900) + 0xcc) & 0x2000) != 0) {
    if (*(int *)(in_ECX + 0x97c) == 0) {
      if ((!bVar1) && (iVar5 != 0)) {
        iVar5 = FUN_004a9be0("nitro",&fStack_18,iVar5,1);
        *(int *)(in_ECX + 0x97c) = iVar5;
        if (iVar5 != 0) {
          FUN_004aa910(1);
          FUN_004aa2f0();
          return;
        }
      }
    }
    else {
      FUN_004aa6c0(1,ABS(param_1));
      iVar5 = FUN_004aa900();
      if ((iVar5 == 0) && (bVar2)) {
        FUN_004aa390();
        return;
      }
      iVar5 = FUN_004aa900();
      if ((iVar5 == 1) && (!bVar2)) {
        FUN_004aa2f0();
      }
    }
  }
  return;
}

