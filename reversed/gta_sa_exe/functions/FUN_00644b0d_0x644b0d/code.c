/*
 * Decompiled function
 * Entry address: 0x644b0d
 * Signature: undefined FUN_00644b0d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_006d1bd0 @ 0x6d1bd0 | (global)
 * CALLEE: FUN_00691720 @ 0x691720 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * CALLEE: FUN_0063c500 @ 0x63c500 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: thunk_FUN_0156d5d0 @ 0x420e30 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_0063cb10 @ 0x63cb10 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: float | float
 */

uint FUN_00644b0d(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int in_EAX;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_ECX;
  int unaff_ESI;
  int unaff_EDI;
  void *in_stack_00000044;
  undefined4 in_stack_0000004c;
  int in_stack_00000054;
  undefined4 uVar7;
  
  if (in_EAX == in_ECX) {
    cVar3 = FUN_006181a0();
    if (cVar3 == '\0') {
      iVar4 = FUN_00407180(0,0x3c);
      if (iVar4 == 0xf) {
        iVar4 = FUN_00681740(0x133);
        if (iVar4 != 0) {
          cVar3 = FUN_006d1bd0(unaff_ESI);
          if (cVar3 == '\0') {
            uVar7 = 0xa9;
          }
          else {
            uVar7 = 0xaa;
          }
          FUN_00691720(uVar7,0);
        }
      }
    }
  }
  iVar4 = FUN_004d68b0(*(undefined4 *)(unaff_ESI + 0x18),0xa9);
  if (iVar4 == 0) {
    uVar5 = FUN_0063c500(unaff_ESI);
  }
  else {
    cVar3 = FUN_006181a0();
    if (cVar3 != '\0') {
      FUN_00618280(unaff_ESI,0xfa);
    }
    uVar5 = *(uint *)(unaff_EDI + 0x20);
    if (uVar5 != 0xffffffff) {
      *(undefined4 *)(unaff_EDI + 0x20) = 0xffffffff;
    }
  }
  if (*(char *)(unaff_ESI + 0x484) == '\x01') {
    uVar5 = FUN_005f7e80();
    if (uVar5 == 0) {
      uVar5 = *(uint *)(unaff_EDI + 8);
      if ((*(int *)(uVar5 + 0x460) == 0) && (*(int *)(uVar5 + 0x464) == unaff_ESI)) {
        if (*(char *)(unaff_EDI + 0x1c) == '\0') {
          *(undefined4 *)(unaff_EDI + 0x14) = DAT_00b7cb84;
          *(undefined4 *)(unaff_EDI + 0x18) = 4000;
          *(undefined1 *)(unaff_EDI + 0x1c) = 1;
        }
        uVar5 = thunk_FUN_0156d5d0();
        if ((char)uVar5 != '\0') {
          in_stack_00000054 = FUN_0061a5a0(0x40);
          in_stack_0000004c = 6;
          if (in_stack_00000054 == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = FUN_00632bd0();
          }
          in_stack_0000004c = 0xffffffff;
          in_stack_00000054 = FUN_0061a5a0(0x34);
          in_stack_0000004c = 7;
          if (in_stack_00000054 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_0063b8c0(*(undefined4 *)(unaff_EDI + 8),0,0,1,0);
          }
          in_stack_0000004c = 0xffffffff;
          FUN_00632d10(uVar6);
          in_stack_00000054 = FUN_0061a5a0(0x24);
          in_stack_0000004c = 8;
          if (in_stack_00000054 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_0063cb10(*(undefined4 *)(unaff_EDI + 8),0,0x41200000);
          }
          in_stack_0000004c = 0xffffffff;
          FUN_00632d10(uVar6);
          FUN_004b0a00(3,uVar7,0);
          in_stack_0000004c = 9;
          FUN_004ab420(&stack0x0000002c,0);
          in_stack_0000004c = 0xffffffff;
          uVar5 = FUN_004b0a50();
        }
      }
      else {
        *(undefined1 *)(unaff_EDI + 0x1c) = 0;
      }
    }
  }
  if (((uint)*(ushort *)(unaff_ESI + 0x20) + DAT_00b7cb4c & 0x3fff) == 0) {
    uVar5 = *(uint *)(unaff_EDI + 8);
    if ((*(int *)(uVar5 + 0x460) != 0) && (*(int *)(uVar5 + 0x460) != unaff_ESI)) {
      uVar5 = FUN_005df8f0();
      if ((char)uVar5 != '\0') {
        fVar1 = *(float *)(*(int *)(unaff_EDI + 8) + 0x48);
        fVar2 = *(float *)(*(int *)(unaff_EDI + 8) + 0x44);
        if (0.7 < SQRT(fVar1 * fVar1 + fVar2 * fVar2)) {
          FUN_005effe0(0x20,0,0x3f800000,0,0,0);
        }
        fVar1 = *(float *)(*(int *)(unaff_EDI + 8) + 0x48);
        fVar2 = *(float *)(*(int *)(unaff_EDI + 8) + 0x44);
        if (SQRT(fVar1 * fVar1 + fVar2 * fVar2) < 0.1) {
          FUN_005effe0(0x27,0,0x3f800000,0,0,0);
        }
        uVar5 = FUN_005effe0(0x29,0,0x3f800000,0,0,0);
      }
    }
  }
  ExceptionList = in_stack_00000044;
  return uVar5 & 0xffffff00;
}

