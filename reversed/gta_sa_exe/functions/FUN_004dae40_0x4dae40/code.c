/*
 * Decompiled function
 * Entry address: 0x4dae40
 * Signature: undefined FUN_004dae40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef5d0 @ 0x4ef5d0 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: float10 | float10
 */

/* WARNING: Removing unreachable block (ram,0x004db124) */

void FUN_004dae40(float param_1,float param_2,char param_3)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined4 unaff_ESI;
  float10 fVar7;
  float unaff_retaddr;
  undefined4 uStack_4;
  
  iVar1 = (int)param_1;
  if ((*(float *)((int)param_1 + 0x4c) <= -0.1) || (param_2 != -100.0)) {
    if (param_3 == '\0') {
      sVar4 = FUN_004ef5d0(1,in_ECX,param_1);
      if (sVar4 != 0) {
        return;
      }
      sVar4 = FUN_004ef5d0(2,in_ECX,param_1);
      if (sVar4 != 0) {
        return;
      }
      sVar4 = FUN_004ef5d0(3,in_ECX,param_1);
      if (sVar4 != 0) {
        return;
      }
    }
  }
  else if (param_3 == '\0') {
    return;
  }
  cVar2 = FUN_004d88c0(0x27,2);
  if (cVar2 == '\0') {
    cVar2 = FUN_00506d90();
    if (cVar2 != '\0') {
      return;
    }
    FUN_004d88a0(0x27,2);
    return;
  }
  bVar3 = *(byte *)((int)param_1 + 0x36) & 7;
  param_1 = (float)(int)*(char *)(DAT_00bd00f8 + 0x76);
  if (bVar3 == 3) {
    if (param_3 == '\0') {
      return;
    }
    iVar5 = FUN_00601070();
    if (iVar5 != 0) {
      return;
    }
    param_1 = param_1 - 6.0;
  }
  else {
    if (bVar3 == 2) {
      uStack_4 = 0x3f70a3d7;
      iVar5 = 3;
      goto LAB_004daf90;
    }
    param_1 = param_1 - 12.0;
  }
  uStack_4 = 0x3fa147ae;
  iVar5 = 2;
LAB_004daf90:
  if (unaff_retaddr <= -100.0) {
    if (0.6 <= SQRT(*(float *)(iVar1 + 0x4c) * *(float *)(iVar1 + 0x4c) +
                    *(float *)(iVar1 + 0x48) * *(float *)(iVar1 + 0x48) +
                    *(float *)(iVar1 + 0x44) * *(float *)(iVar1 + 0x44))) {
      fVar7 = (float10)0.6;
    }
    else {
      fVar7 = (float10)FUN_004082c0();
    }
    if ((float10)0.3010299956639812 * fVar7 * (float10)1.6666666 * (float10)20.0 <= (float10)-18.0)
    {
      fVar7 = (float10)-18.0;
    }
    else {
      fVar7 = (float10)FUN_004082c0();
      if ((float10)0.6 <= fVar7) {
        fVar7 = (float10)0.6;
      }
      else {
        fVar7 = (float10)FUN_004082c0();
      }
      fVar7 = (float10)0.3010299956639812 * fVar7 * (float10)1.6666666 * (float10)20.0;
    }
    fVar7 = fVar7 + (float10)param_1;
  }
  else {
    fVar7 = (float10)param_1 + (float10)unaff_retaddr;
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    puVar6 = (undefined4 *)(iVar1 + 4);
  }
  else {
    puVar6 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  FUN_004efe50(2,0x43,in_ECX,*puVar6,puVar6[1],puVar6[2],(float)fVar7,0x40200000,uStack_4,0x3f800000
               ,0,0x84,0,0);
  FUN_004ef820(iVar1);
  *(undefined4 *)(in_ECX + 0x14) = 1;
  FUN_004efb10(in_ECX + 8);
  if (*(int *)(iVar1 + 0x14) == 0) {
    puVar6 = (undefined4 *)(iVar1 + 4);
  }
  else {
    puVar6 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  FUN_004efe50(2,0x42,in_ECX,*puVar6,puVar6[1],puVar6[2],(float)fVar7,0x40200000,0,0x3f800000,0,0x84
               ,0,0);
  FUN_004ef820(iVar1);
  *(undefined4 *)(in_ECX + 0x14) = unaff_ESI;
  *(float *)(in_ECX + 0x18) = (float)iVar5;
  FUN_004efb10(in_ECX + 8);
  return;
}

