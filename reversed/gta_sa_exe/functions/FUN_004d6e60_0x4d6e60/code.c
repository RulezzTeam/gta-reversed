/*
 * Decompiled function
 * Entry address: 0x4d6e60
 * Signature: undefined FUN_004d6e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072ddc0 @ 0x72ddc0 | (global)
 * CALLEE: FUN_0072ddb0 @ 0x72ddb0 | (global)
 * CALLEE: FUN_004d80b0 @ 0x4d80b0 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_004d7f20 @ 0x4d7f20 | (global)
 * CALLEE: FUN_00558fa0 @ 0x558fa0 | (global)
 * CALLEE: FUN_0040154a @ 0x40154a | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d6e60(void)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  undefined1 *in_ECX;
  int iVar4;
  float10 fVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  iVar4 = -1;
  *in_ECX = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0xff;
  if (*(int *)(in_ECX + 0xc) < 0) {
    if (0.0 < _DAT_00c812f4) {
      if (((DAT_00b72914 == 0) && (cVar1 = FUN_0072ddc0(), cVar1 == '\0')) &&
         (cVar1 = FUN_0072ddb0(), cVar1 == '\0')) {
        iVar4 = 0xa7;
      }
      goto LAB_004d6ef3;
    }
  }
  else {
    in_ECX[2] = 1;
    *in_ECX = 1;
    iVar4 = *(int *)(in_ECX + 0xc);
LAB_004d6ef3:
    if (iVar4 != -1) goto switchD_004d6f6c_caseD_6;
  }
  if (DAT_00b6dcc0 < 1) {
    if (DAT_00b6dcbc < 1) goto switchD_004d6f6c_caseD_6;
    sVar3 = *(short *)(&DAT_00b6dcd8 + DAT_00b6dc6c * 0x18);
  }
  else {
    sVar3 = *(short *)(&DAT_00b6ebb0 + DAT_00b6dc94 * 0x1c);
    uStack_18 = (&DAT_00b6ebb4)[DAT_00b6dc94 * 7];
    uStack_14 = (&DAT_00b6ebb8)[DAT_00b6dc94 * 7];
    uStack_10 = (&DAT_00b6ebbc)[DAT_00b6dc94 * 7];
  }
  if (sVar3 < 0) goto switchD_004d6f6c_caseD_6;
  switch(sVar3) {
  case 4:
    break;
  case 5:
    goto LAB_004d7028;
  case 8:
    break;
  case 10:
LAB_004d7028:
    FUN_004d80b0(auStack_c,&uStack_18);
    fVar5 = (float10)FUN_004082c0();
    FUN_004d7f20((float)(fVar5 * (float10)0.2));
    break;
  case 0xc:
    break;
  case 0xd:
    FUN_004d80b0(auStack_c,&uStack_18);
    fVar5 = (float10)FUN_004082c0();
    FUN_004d7f20((float)(fVar5 * (float10)0.2));
    *in_ECX = 1;
    break;
  case 0xf:
    break;
  case 0x11:
    break;
  case 0x13:
    break;
  case 0x14:
    break;
  case 0x15:
    break;
  case 0x17:
    break;
  case 0x18:
    break;
  case 0x19:
    break;
  case 0x1a:
    break;
  case 0x1c:
  case 0x1d:
    break;
  case 0x1e:
    uVar2 = FUN_00558fa0();
    in_ECX[3] = uVar2;
    break;
  case 0x22:
    break;
  case 0x24:
    break;
  case 0x25:
    in_ECX[2] = 1;
    break;
  case 0x27:
    break;
  case 0x29:
    *in_ECX = 1;
    break;
  case 0x2c:
    break;
  case 0x30:
    break;
  case 0x32:
    break;
  case 0x33:
    break;
  case 0x34:
    in_ECX[3] = 1;
    break;
  case 0x35:
    in_ECX[3] = 2;
    break;
  case 0x36:
    in_ECX[3] = 3;
    break;
  case 0x37:
    in_ECX[3] = 4;
    break;
  case 0x38:
    in_ECX[3] = 5;
    break;
  case 0x39:
    in_ECX[3] = 6;
    break;
  case 0x3a:
    in_ECX[3] = 7;
    break;
  case 0x3b:
    in_ECX[3] = 8;
    break;
  case 0x3c:
    in_ECX[3] = 9;
    break;
  case 0x3d:
    in_ECX[3] = 10;
    break;
  case 0x3e:
    in_ECX[3] = 0xb;
    break;
  case 0x40:
    break;
  case 0x42:
    break;
  case 0x43:
  }
switchD_004d6f6c_caseD_6:
  FUN_0040154a();
  return;
}

