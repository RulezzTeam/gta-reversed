/*
 * Decompiled function
 * Entry address: 0x68ef69
 * Signature: undefined FUN_0068ef69(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_005e06e0 @ 0x5e06e0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004af890 @ 0x4af890 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006217d0 @ 0x6217d0 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_006402f0 @ 0x6402f0 | (global)
 * CALLEE: FUN_00640340 @ 0x640340 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0063cc30 @ 0x63cc30 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * CALLEE: FUN_00401331 @ 0x401331 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined * * | undefined
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 */

void FUN_0068ef69(void)

{
  char cVar1;
  undefined1 uVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int unaff_EBP;
  int unaff_ESI;
  float10 fVar8;
  int in_stack_00000010;
  undefined **in_stack_00000034;
  short sStack00000042;
  undefined4 uStack00000054;
  uint in_stack_0000005c;
  
  uStack00000054 = 0;
  if (250.0 <= *(float *)(in_EAX + 0x4c0)) {
    sStack00000042 =
         (-(ushort)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX != 0) & 0x77) + 0x38f;
  }
  else {
    sStack00000042 = 0x2c0;
  }
  FUN_004ab420(&stack0x00000034,0);
  FUN_005e06e0();
  iVar7 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0x58c) + 0x460);
  if (((*(int *)(unaff_ESI + 0xc) != iVar7) && (iVar7 != 0)) &&
     (cVar1 = FUN_005df8f0(), cVar1 == '\0')) {
    FUN_004ab420(&stack0x00000034,0);
  }
  in_stack_0000005c = 0;
  if (*(char *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0x58c) + 0x488) != '\0') {
    iVar7 = 0x464;
    do {
      iVar4 = *(int *)(iVar7 + *(int *)(*(int *)(unaff_ESI + 0xc) + 0x58c));
      if (((iVar4 != 0) && (iVar4 != *(int *)(unaff_ESI + 0xc))) &&
         (cVar1 = FUN_005df8f0(), cVar1 == '\0')) {
        FUN_004ab420(&stack0x00000034,0);
        FUN_005e06e0();
      }
      in_stack_0000005c = in_stack_0000005c + 1;
      iVar7 = iVar7 + 4;
    } while ((int)in_stack_0000005c <
             (int)(uint)*(byte *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0x58c) + 0x488));
  }
  uStack00000054 = 0xffffffff;
  in_stack_00000034 = &PTR_FUN_00858e68;
  FUN_004af890();
  if ((*(int *)(unaff_EBP + 0x58c) != 0) && (*(int *)(*(int *)(unaff_EBP + 0x58c) + 0x590) == 9)) {
    iVar7 = (**(code **)(**(int **)(unaff_ESI + 8) + 0x10))();
    if ((iVar7 == 0x2d4) && ((in_stack_00000010 == 200 || (in_stack_00000010 == 0x2d4)))) {
      iVar4 = *(int *)(*(int *)(unaff_EBP + 0x58c) + 0x14);
      iVar7 = iVar4 + 0x30;
      if (iVar4 == 0) {
        iVar7 = *(int *)(unaff_EBP + 0x58c) + 4;
      }
      iVar4 = *(int *)(*(int *)(unaff_ESI + 0xc) + 0x14);
      if (iVar4 == 0) {
        iVar4 = *(int *)(unaff_ESI + 0xc) + 4;
      }
      else {
        iVar4 = iVar4 + 0x30;
      }
      FUN_0040fe60(&stack0x00000028,iVar4,iVar7);
      fVar8 = (float10)FUN_004082c0();
      if ((float10)60.0 <= fVar8) goto LAB_0068f343;
      in_stack_00000010 = 0x3fe;
    }
    else {
LAB_0068f343:
      if ((in_stack_00000010 != 0x3fe) &&
         (iVar7 = (**(code **)(**(int **)(unaff_ESI + 8) + 0x10))(), iVar7 != 0x3fe))
      goto LAB_0068f53c;
    }
    if (((*(uint *)(*(int *)(unaff_ESI + 0xc) + 0x46c) & 0x100) == 0) ||
       (*(int *)(*(int *)(unaff_ESI + 0xc) + 0x58c) == 0)) {
      *(byte *)(*(int *)(unaff_EBP + 0x58c) + 0x36) =
           *(byte *)(*(int *)(unaff_EBP + 0x58c) + 0x36) & 7 | 0x18;
      *(undefined1 *)(*(int *)(unaff_EBP + 0x58c) + 0x3ba) = 0x37;
      *(undefined1 *)(*(int *)(unaff_EBP + 0x58c) + 0x3d0) = 0x14;
      in_stack_0000005c = (uint)*(byte *)(*(int *)(unaff_EBP + 0x58c) + 0x3d0);
      *(float *)(*(int *)(unaff_EBP + 0x58c) + 0x3c8) = (float)in_stack_0000005c;
      *(undefined1 *)(*(int *)(unaff_EBP + 0x58c) + 0x3b9) = 2;
      *(undefined4 *)(*(int *)(unaff_EBP + 0x58c) + 0x41c) = *(undefined4 *)(unaff_ESI + 0xc);
    }
    else {
      *(byte *)(*(int *)(unaff_EBP + 0x58c) + 0x36) =
           *(byte *)(*(int *)(unaff_EBP + 0x58c) + 0x36) & 7 | 0x18;
      *(undefined1 *)(*(int *)(unaff_EBP + 0x58c) + 0x3ba) = 0x35;
      in_stack_0000005c = (uint)*(byte *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0x58c) + 0x3d0);
      uVar2 = FUN_00821b40();
      *(undefined1 *)(*(int *)(unaff_EBP + 0x58c) + 0x3d0) = uVar2;
      in_stack_0000005c = (uint)*(byte *)(*(int *)(unaff_EBP + 0x58c) + 0x3d0);
      *(float *)(*(int *)(unaff_EBP + 0x58c) + 0x3c8) = (float)in_stack_0000005c;
      *(undefined1 *)(*(int *)(unaff_EBP + 0x58c) + 0x3b9) = 2;
      *(undefined4 *)(*(int *)(unaff_EBP + 0x58c) + 0x41c) =
           *(undefined4 *)(*(int *)(unaff_ESI + 0xc) + 0x58c);
    }
  }
LAB_0068f53c:
  iVar7 = *(int *)(unaff_ESI + 0xc);
  if ((((iVar7 != 0) && ((*(uint *)(iVar7 + 0x46c) & 0x100) != 0)) &&
      (iVar4 = *(int *)(iVar7 + 0x58c), iVar4 != 0)) && (*(char *)(iVar4 + 0x484) != '\0')) {
    iVar6 = *(int *)(unaff_EBP + 0x14) + 0x30;
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      iVar6 = unaff_EBP + 4;
    }
    iVar3 = *(int *)(*(int *)(iVar7 + 0x58c) + 0x14);
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar7 + 0x58c) + 4;
    }
    else {
      iVar3 = iVar3 + 0x30;
    }
    FUN_0040fe60(&stack0x00000028,iVar3,iVar6);
    fVar8 = (float10)FUN_004082c0();
    if ((fVar8 < (float10)60.0) && (in_stack_0000005c = 0, *(char *)(iVar4 + 0x488) != '\0')) {
      iVar7 = 0x464;
      do {
        iVar4 = *(int *)(iVar7 + *(int *)(*(int *)(unaff_ESI + 0xc) + 0x58c));
        if (((iVar4 != 0) && ((*(uint *)(iVar4 + 0x46c) & 0x100) != 0)) &&
           (iVar4 = FUN_00600ee0(0x3fe), iVar4 == 0)) {
          iVar4 = FUN_0061a5a0(0x44);
          uStack00000054 = 1;
          if (iVar4 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = FUN_006217d0(unaff_EBP,0,0x428c0000,0x46,8,0);
          }
          uStack00000054 = 0xffffffff;
          FUN_00681af0(uVar5,3,0);
        }
        in_stack_0000005c = in_stack_0000005c + 1;
        iVar7 = iVar7 + 4;
      } while ((int)in_stack_0000005c <
               (int)(uint)*(byte *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0x58c) + 0x488));
    }
  }
  if (((in_stack_00000010 == 200) ||
      (cVar1 = (**(code **)(**(int **)(unaff_ESI + 8) + 0x18))(), cVar1 == '\0')) ||
     ((*(int **)(unaff_ESI + 8) != (int *)0x0 &&
      (iVar7 = (**(code **)(**(int **)(unaff_ESI + 8) + 0x10))(), iVar7 == in_stack_00000010))))
  goto LAB_0068f9b7;
  if (in_stack_00000010 < 0x2d5) {
    if (in_stack_00000010 != 0x2d4) {
      switch(in_stack_00000010) {
      case 700:
        in_stack_0000005c = FUN_0061a5a0(0x50);
        uStack00000054 = 7;
        if (in_stack_0000005c != 0) {
          FUN_00640340(*(undefined4 *)(unaff_EBP + 0x58c),0,0);
        }
        break;
      case 0x2bd:
        in_stack_0000005c = FUN_0061a5a0(0x50);
        uStack00000054 = 6;
        if (in_stack_0000005c != 0) {
          FUN_006402f0(*(undefined4 *)(unaff_EBP + 0x58c));
        }
        break;
      default:
        goto switchD_0068f6f8_caseD_2be;
      case 0x2c0:
        in_stack_0000005c = FUN_0061a5a0(0x34);
        uStack00000054 = 10;
        if (in_stack_0000005c != 0) {
          FUN_0063b8c0(*(undefined4 *)(unaff_EBP + 0x58c),0,0,1,0);
        }
        break;
      case 0x2c5:
        in_stack_0000005c = FUN_0061a5a0(0x60);
        uStack00000054 = 8;
        if (in_stack_0000005c != 0) {
          FUN_0063c340(*(undefined4 *)(unaff_EBP + 0x58c),0,0);
        }
      }
      goto LAB_0068f9b7;
    }
    if (*(int *)(unaff_EBP + 0x58c) != 0) {
      if (((*(uint *)(*(int *)(unaff_ESI + 0xc) + 0x46c) & 0x100) == 0) ||
         (*(int *)(*(int *)(unaff_ESI + 0xc) + 0x58c) == 0)) {
        in_stack_0000005c = FUN_0061a5a0(0x2c);
        uStack00000054 = 4;
        if (in_stack_0000005c != 0) {
          FUN_0063cc30(*(undefined4 *)(unaff_EBP + 0x58c),*(undefined4 *)(unaff_ESI + 0xc),0x37,2,
                       0x41a00000);
        }
      }
      else if (*(int *)(*(int *)(unaff_EBP + 0x58c) + 0x590) == 9) {
        iVar7 = FUN_0061a5a0(0x2c);
        uStack00000054 = 2;
        if (iVar7 != 0) {
          iVar7 = *(int *)(*(int *)(unaff_ESI + 0xc) + 0x58c);
          in_stack_0000005c = (uint)*(byte *)(iVar7 + 0x3d0);
          FUN_0063cc30(*(undefined4 *)(unaff_EBP + 0x58c),iVar7,0x35,2,
                       (float)in_stack_0000005c + 10.0);
        }
      }
      else {
        iVar7 = FUN_0061a5a0(0x2c);
        uStack00000054 = 3;
        if (iVar7 != 0) {
          iVar7 = *(int *)(*(int *)(unaff_ESI + 0xc) + 0x58c);
          in_stack_0000005c = (uint)*(byte *)(iVar7 + 0x3d0);
          FUN_0063cc30(*(undefined4 *)(unaff_EBP + 0x58c),iVar7,0x12,2,
                       (float)in_stack_0000005c + 10.0);
        }
      }
      goto LAB_0068f9b7;
    }
  }
  else {
    if (in_stack_00000010 == 1000) {
      in_stack_0000005c = FUN_0061a5a0(0x38);
      uStack00000054 = 5;
      if (in_stack_0000005c != 0) {
        FUN_00620e30(*(undefined4 *)(unaff_ESI + 0xc),0xffffffff,0,0,0,1);
      }
    }
    else {
      if (in_stack_00000010 != 0x3fe) {
        if (in_stack_00000010 == 0x516) {
          if (*(int *)(unaff_ESI + 0xc) != 0) {
            FUN_005e06e0();
          }
          goto LAB_0068f9b7;
        }
        goto switchD_0068f6f8_caseD_2be;
      }
      in_stack_0000005c = FUN_0061a5a0(0x44);
      uStack00000054 = 9;
      if (in_stack_0000005c != 0) {
        FUN_006217d0(*(undefined4 *)(unaff_ESI + 0xc),0,0x428c0000,0x46,8,0);
      }
    }
    uStack00000054 = 0xffffffff;
    FUN_005e6280(0x16);
  }
switchD_0068f6f8_caseD_2be:
LAB_0068f9b7:
  FUN_00401331();
  return;
}

