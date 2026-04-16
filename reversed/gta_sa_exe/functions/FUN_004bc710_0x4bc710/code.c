/*
 * Decompiled function
 * Entry address: 0x4bc710
 * Signature: undefined FUN_004bc710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00691fc0 @ 0x691fc0 | (global)
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_004b8920 @ 0x4b8920 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_004bc3e0 @ 0x4bc3e0 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0068be70 @ 0x68be70 | (global)
 * CALLEE: FUN_0066b890 @ 0x66b890 | (global)
 * CALLEE: FUN_00620f70 @ 0x620f70 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_004bc710(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083b0a4;
  pvStack_c = ExceptionList;
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    return;
  }
  iVar2 = (int)*(short *)(param_1 + 0xe);
  if (iVar2 < 0x390) {
    if (iVar2 == 0x38f) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x40);
      uStack_4 = 1;
      if (iVar2 == 0) goto LAB_004bcb38;
      iVar3 = FUN_0065c430(iVar3,1,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
    }
    else if (iVar2 < 0x1ac) {
      if (iVar2 == 0x1ab) {
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x28);
        uStack_4 = 0xb;
        if (iVar3 == 0) goto LAB_004bcb38;
        iVar3 = FUN_00691fc0(0,0x967f,0xffffffff);
      }
      else {
        if (iVar2 == 200) goto LAB_004bca44;
        if (iVar2 != 0x19f) {
          return;
        }
        ExceptionList = &pvStack_c;
        iVar3 = FUN_006010a0(1);
        if (iVar3 != 0) {
          ExceptionList = pvStack_c;
          return;
        }
        iVar3 = FUN_0061a5a0(0x28);
        uStack_4 = 0;
        if (iVar3 == 0) goto LAB_004bcb38;
        iVar3 = FUN_00691fc0(0,3000,0xffffffff);
      }
    }
    else {
      if (iVar2 != 0x2d6) {
        return;
      }
      ExceptionList = &pvStack_c;
      if ((*(int *)(*in_ECX + 0x58c) == 0) ||
         (ExceptionList = &pvStack_c, cVar1 = FUN_006d1c40(*in_ECX), cVar1 == '\0')) {
        iVar3 = FUN_0061a5a0(0x40);
        uStack_4 = 8;
        if (iVar3 == 0) goto LAB_004bcb38;
        iVar3 = FUN_0065c430(*(undefined4 *)(*in_ECX + 0x58c),0,DAT_00c18cec,1000000,1000,
                             DAT_00c18cf0);
      }
      else {
        iVar3 = FUN_0061a5a0(0x2c);
        uStack_4 = 7;
        if (iVar3 == 0) goto LAB_004bcb38;
        iVar3 = FUN_004b8920(*(undefined4 *)(*in_ECX + 0x58c));
      }
    }
  }
  else {
    switch(iVar2) {
    case 0x398:
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x28);
      uStack_4 = 9;
      if (iVar2 == 0) {
LAB_004bcb38:
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0066b890(iVar3,0x3f000000,0x3e4ccccd);
      }
      break;
    default:
      goto switchD_004bc8ef_caseD_399;
    case 1000:
      if ((*(byte *)(iVar3 + 0x36) & 7) != 3) {
        return;
      }
      if (*(int *)(iVar3 + 0x598) == *(int *)(*in_ECX + 0x598)) {
        return;
      }
      ExceptionList = &pvStack_c;
      cVar1 = FUN_004bc3e0(*in_ECX,iVar3,param_1);
      if (cVar1 == '\0') {
        iVar2 = *in_ECX;
        if ((((*(uint *)(iVar2 + 0x46c) & 0x100) == 0) || (*(int *)(iVar2 + 0x58c) == 0)) ||
           (cVar1 = FUN_006d1c40(iVar2), cVar1 == '\0')) {
          if ((((*(uint *)(*in_ECX + 0x46c) & 0x100) != 0) &&
              (iVar2 = *(int *)(*in_ECX + 0x58c), iVar2 != 0)) && (*(int *)(iVar2 + 0x460) != 0))
          goto LAB_004bca44;
          iVar2 = FUN_0061a5a0(0x40);
          uStack_4 = 4;
          if (iVar2 == 0) goto LAB_004bcb38;
          iVar3 = FUN_0065c430(iVar3,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
        }
        else {
          iVar3 = FUN_0061a5a0(0x2c);
          uStack_4 = 3;
          if (iVar3 == 0) goto LAB_004bcb38;
          iVar3 = FUN_004b8920(*(undefined4 *)(*in_ECX + 0x58c));
        }
      }
      else {
        iVar2 = FUN_0061a5a0(0x38);
        uStack_4 = 2;
        if (iVar2 == 0) goto LAB_004bcb38;
        iVar3 = FUN_00620e30(iVar3,0xffffffff,0,0,0,1);
      }
      break;
    case 0x404:
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x48);
      uStack_4 = 10;
      if (iVar2 == 0) goto LAB_004bcb38;
      iVar3 = FUN_00620f70(iVar3);
      break;
    case 0x451:
      if ((*(byte *)(iVar3 + 0x36) & 7) != 3) {
        return;
      }
      if (*(int *)(iVar3 + 0x598) == *(int *)(*in_ECX + 0x598)) {
        return;
      }
      ExceptionList = &pvStack_c;
      cVar1 = FUN_005df8f0();
      if (cVar1 != '\0') {
LAB_004bca44:
        in_ECX[9] = 0;
        ExceptionList = pvStack_c;
        return;
      }
      cVar1 = FUN_004bc3e0(*in_ECX,iVar3,param_1);
      if (cVar1 == '\0') {
        iVar2 = FUN_0061a5a0(0x40);
        uStack_4 = 6;
        if (iVar2 != 0) {
          iVar3 = FUN_0065c430(iVar3,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
          in_ECX[9] = iVar3;
          *(undefined4 *)(iVar3 + 0x30) = 4;
          ExceptionList = pvStack_c;
          return;
        }
        in_ECX[9] = 0;
        uRam00000030 = 4;
        ExceptionList = pvStack_c;
        return;
      }
      iVar2 = FUN_0061a5a0(0x20);
      uStack_4 = 5;
      if (iVar2 == 0) goto LAB_004bcb38;
      iVar3 = FUN_0068be70(iVar3,0);
    }
  }
  in_ECX[9] = iVar3;
switchD_004bc8ef_caseD_399:
  ExceptionList = pvStack_c;
  return;
}

