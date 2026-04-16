/*
 * Decompiled function
 * Entry address: 0x4e2350
 * Signature: undefined FUN_004e2350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_004e2350(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 unaff_EBP;
  int iVar6;
  undefined4 uVar7;
  int iStack_4;
  
  cVar4 = FUN_004d88c0(0x8f,5);
  iVar6 = DAT_00b7cb84;
  if (cVar4 == '\0') {
    cVar4 = FUN_00506d90();
    if (cVar4 != '\0') {
      return;
    }
    FUN_004d88a0(0x8f,5);
    return;
  }
  fVar2 = (float)(int)*(char *)(DAT_00bd00f8 + iStack_4);
  switch(iStack_4) {
  case 0x45:
    uVar7 = 0x3a;
    unaff_EBP = FUN_004d9c10(0x28,0x2b);
    iVar6 = iVar6 + 500;
    break;
  case 0x46:
    uVar7 = 0x32;
    unaff_EBP = FUN_004d9c10(0x24,0x27);
    iVar6 = iVar6 + 0x3a5;
    break;
  case 0x47:
    unaff_EBP = FUN_004d9c10(0x28,0x2b);
    iVar6 = iVar6 + 900;
    goto LAB_004e252b;
  case 0x48:
    uVar7 = 0x3a;
    unaff_EBP = FUN_004d9c10(0x28,0x2b);
    iVar6 = iVar6 + 0x21;
    break;
  case 0x49:
    unaff_EBP = FUN_004d9c10(0x24,0x27);
    iVar6 = iVar6 + 0x10a;
    goto LAB_004e252b;
  default:
    goto switchD_004e23ca_default;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
  if (iVar1 == 0) {
    puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
  }
  else {
    puVar5 = (undefined4 *)(iVar1 + 0x30);
  }
  FUN_004efe50(5,uVar7,in_ECX,*puVar5,puVar5[1],puVar5[2],fVar2,0x40000000,0,0x3f800000,0,0x84,0,0);
  FUN_004ef820(*(undefined4 *)(in_ECX + 0x94));
  fVar3 = (float)iVar6;
  *(int *)(in_ECX + 0x14) = iStack_4;
  if (iVar6 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x18) = fVar3;
  FUN_004efb10(in_ECX + 8);
LAB_004e252b:
  if (-1 < (short)unaff_EBP) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
    if (iVar1 == 0) {
      puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
    }
    else {
      puVar5 = (undefined4 *)(iVar1 + 0x30);
    }
    FUN_004efe50(5,unaff_EBP,in_ECX,*puVar5,puVar5[1],puVar5[2],fVar2,0x40000000,0,0x3f800000,0,0x84
                 ,0,0);
    FUN_004ef820(*(undefined4 *)(in_ECX + 0x94));
    fVar3 = (float)iVar6;
    *(int *)(in_ECX + 0x14) = iStack_4;
    if (iVar6 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x18) = fVar3;
    FUN_004efb10(in_ECX + 8);
  }
switchD_004e23ca_default:
  cVar4 = FUN_004d88c0(0,0x29);
  if (cVar4 == '\0') {
    FUN_004d88a0(0,0x29);
    return;
  }
  iVar6 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
  if (iVar6 == 0) {
    puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
  }
  else {
    puVar5 = (undefined4 *)(iVar6 + 0x30);
  }
  FUN_004efe50(0x29,0,in_ECX,*puVar5,puVar5[1],puVar5[2],unaff_EBP,0x40000000,0,0x3f800000,0,0x84,0,
               0);
  FUN_004ef820(*(undefined4 *)(in_ECX + 0x94));
  fVar3 = (float)(int)fVar2;
  *(int *)(in_ECX + 0x14) = iStack_4;
  if ((int)fVar2 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x18) = fVar3;
  FUN_004efb10(in_ECX + 8);
  return;
}

