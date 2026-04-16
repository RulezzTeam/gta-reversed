/*
 * Decompiled function
 * Entry address: 0x5e4a00
 * Signature: undefined FUN_005e4a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_005dec10 @ 0x5dec10 | (global)
 * CALLEE: FUN_004d6a70 @ 0x4d6a70 | (global)
 * CALLEE: FUN_004d6ad0 @ 0x4d6ad0 | (global)
 * CALLEE: FUN_005def20 @ 0x5def20 | (global)
 * CALLEE: thunk_FUN_004096d5 @ 0x5e1950 | (global)
 * CALLEE: FUN_005f7f10 @ 0x5f7f10 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: char | char
 */

void FUN_005e4a00(void)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (*(int *)(in_ECX + 0x530) == 0x36) {
    return;
  }
  if (*(int *)(in_ECX + 0x530) == 0x37) {
    return;
  }
  if ((*(uint *)(in_ECX + 0x46c) & 0x4000000) != 0) {
    return;
  }
  if (*(int *)(in_ECX + 0xfc) != 0) {
    return;
  }
  iVar4 = *(int *)(in_ECX + 0x534);
  if (*(int *)(in_ECX + 0x538) == iVar4) {
    if (iVar4 < 4) {
      return;
    }
    if ((*(float *)(in_ECX + 0x518) <= 0.01) && (-0.01 <= *(float *)(in_ECX + 0x518))) {
      return;
    }
    uVar3 = 0;
    if (iVar4 == 6) {
      uVar3 = 1;
    }
    else if (iVar4 == 7) {
      uVar3 = 2;
    }
    iVar4 = FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),uVar3);
    if (iVar4 == 0) {
      return;
    }
    if ((*(byte *)(in_ECX + 0x47a) & 1) != 0) {
      return;
    }
    FUN_005dec10(iVar4);
    return;
  }
  if (iVar4 == 0) {
    *(undefined4 *)(in_ECX + 0x538) = 0;
    return;
  }
  uVar3 = *(undefined4 *)(in_ECX + 0x4d4);
  *(int *)(in_ECX + 0x538) = iVar4;
  if (((iVar4 == 4) || (iVar4 == 6)) || (iVar4 == 7)) {
    for (iVar4 = FUN_004d6a70(*(undefined4 *)(in_ECX + 0x18),0x10); iVar4 != 0;
        iVar4 = FUN_004d6ad0(iVar4,0x10)) {
      uVar1 = *(ushort *)(iVar4 + 0x2e);
      if ((((byte)uVar1 >> 3 & 1) == 0) && ((uVar1 >> 10 & 1) == 0)) {
        *(undefined4 *)(iVar4 + 0x1c) = 0xc0000000;
        *(ushort *)(iVar4 + 0x2e) = uVar1 | 4;
      }
    }
    FUN_005def20();
    thunk_FUN_004096d5();
  }
  switch(*(undefined4 *)(in_ECX + 0x534)) {
  case 1:
    uVar5 = *(undefined4 *)(in_ECX + 0x18);
    uVar7 = 0x40800000;
    uVar6 = 3;
    break;
  case 2:
    uVar7 = 0x41800000;
    uVar6 = 0x89;
    uVar3 = 0;
    goto LAB_005e4c0c;
  case 3:
    uVar5 = *(undefined4 *)(in_ECX + 0x18);
    uVar7 = 0x41800000;
    uVar6 = 0x8a;
    uVar3 = 0;
    break;
  case 4:
    uVar5 = *(undefined4 *)(in_ECX + 0x18);
    uVar7 = 0x3f800000;
    uVar6 = 0;
    break;
  default:
    goto LAB_005e4c2e;
  case 6:
    if (*(int *)(in_ECX + 0x530) == 9) {
      uVar7 = 0x40400000;
      uVar6 = 1;
      goto LAB_005e4c0c;
    }
    uVar5 = *(undefined4 *)(in_ECX + 0x18);
    uVar7 = 0x3f800000;
    uVar6 = 1;
    break;
  case 7:
    cVar2 = FUN_005f7f10();
    if (cVar2 != '\0') {
      FUN_005f7e80();
      iVar4 = FUN_005f69a0();
      if (iVar4 != 0) {
        FUN_005f7e80();
        iVar4 = FUN_005f69a0();
        if (5 < *(int *)(iVar4 + 0x534)) {
          uVar5 = *(undefined4 *)(in_ECX + 0x18);
          uVar7 = 0x3f800000;
          uVar6 = 2;
          uVar3 = 0x36;
          break;
        }
      }
    }
    uVar7 = 0x3f800000;
    uVar6 = 2;
LAB_005e4c0c:
    uVar5 = *(undefined4 *)(in_ECX + 0x18);
  }
  iVar4 = FUN_004d4610(uVar5,uVar3,uVar6,uVar7);
  if ((iVar4 != 0) && ((*(byte *)(in_ECX + 0x47a) & 1) == 0)) {
    FUN_005dec10(iVar4);
  }
LAB_005e4c2e:
  return;
}

