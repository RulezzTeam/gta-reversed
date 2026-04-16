/*
 * Decompiled function
 * Entry address: 0x4eccf0
 * Signature: undefined FUN_004eccf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f4ee0 @ 0x4f4ee0 | (global)
 * CALLEE: FUN_004ef5d0 @ 0x4ef5d0 | (global)
 * CALLEE: FUN_004ec550 @ 0x4ec550 | (global)
 * CALLEE: FUN_004f4ef0 @ 0x4f4ef0 | (global)
 * CALLEE: FUN_004efb90 @ 0x4efb90 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004ec6d0 @ 0x4ec6d0 | (global)
 * CALLEE: FUN_004ef570 @ 0x4ef570 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004ef520 @ 0x4ef520 | (global)
 * CALLEE: FUN_004efc60 @ 0x4efc60 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efbf0 @ 0x4efbf0 | (global)
 * CALLEE: FUN_004d6d50 @ 0x4d6d50 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_004dc860 @ 0x4dc860 | (global)
 * CALLEE: FUN_00506f40 @ 0x506f40 | (global)
 * CALLEE: FUN_004dcbe0 @ 0x4dcbe0 | (global)
 * CALLEE: FUN_0056d230 @ 0x56d230 | (global)
 * CALLEE: FUN_004e2bb0 @ 0x4e2bb0 | (global)
 * CALLEE: FUN_00506f00 @ 0x506f00 | (global)
 * CALLEE: FUN_00506f10 @ 0x506f10 | (global)
 * CALLEE: FUN_004d6d60 @ 0x4d6d60 | (global)
 * CALLEE: FUN_00405ba1 @ 0x405ba1 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: char | char
 */

void FUN_004eccf0(uint param_1,undefined4 *param_2,int param_3,float param_4,undefined4 param_5)

{
  char cVar1;
  short sVar2;
  int in_ECX;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = param_1 & 0xffff;
  if (uVar3 < 0x44d) {
    if (uVar3 == 0x44c) {
      if (*(char *)(in_ECX + 0x7e) == '\0') {
        uVar6 = 0x3e;
        uVar4 = 0x46;
      }
      else {
        uVar6 = 0x3f;
        uVar4 = 0x45;
      }
      FUN_004ec550(2,0x27,uVar4,param_1,param_2,param_3,0,0x3f800000,uVar6,0x3f800000);
      uVar3 = (int)*(char *)(in_ECX + 0x7e) + 1U & 0x80000001;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
      }
      *(char *)(in_ECX + 0x7e) = (char)uVar3;
      return;
    }
    if (uVar3 < 0x41c) {
      if (uVar3 == 0x41b) {
        FUN_004ec6d0(param_1,param_2,param_3,10,3,1,0,0x40000000,0x3f800000);
        return;
      }
      if (uVar3 < 0x403) {
        if (uVar3 == 0x402) {
          FUN_004ec6d0(param_1,param_2,param_3,0,3,0,0,0x40000000,0x3f800000);
          return;
        }
        if (uVar3 < 0x3f4) {
          if (uVar3 == 0x3f3) goto switchD_004ed523_caseD_425;
          if (0x3ee < uVar3) {
            switch(uVar3) {
            case 0x3ef:
              goto switchD_004ece9c_caseD_3ef;
            case 0x3f0:
              FUN_004efb90(0x3ef,in_ECX);
              return;
            case 0x3f1:
              goto switchD_004ece9c_caseD_3f1;
            case 0x3f2:
              uVar11 = 0x3f800000;
              uVar9 = 0x40000000;
              uVar10 = 0;
              uVar8 = 0;
              uVar6 = 3;
              uVar4 = FUN_004d9c10(0,2,3,0,0,0x40000000,0x3f800000);
              FUN_004ec6d0(param_1,param_2,param_3,uVar4,uVar6,uVar8,uVar10,uVar9,uVar11);
              return;
            default:
              return;
            }
          }
          if (uVar3 == 0x3ee) {
            FUN_004efb90(0x3ed,in_ECX);
            return;
          }
          if (uVar3 < 0x3ea) {
            if (uVar3 == 0x3e9) {
              FUN_004f4ef0();
              return;
            }
            if (uVar3 == 0x68) {
              if (*(char *)(in_ECX + 0x7d) != '\0') {
                sVar2 = FUN_004ef5d0(param_1,in_ECX,param_3);
                if (sVar2 == 0) {
                  FUN_004ec550(0x28,0x2c,1,param_1,param_2,param_3,param_4,param_5,0,0x40200000);
                }
                cVar1 = *(char *)(DAT_00bd00f8 + 0x68);
                *(undefined4 *)(in_ECX + 0x88) = param_5;
                *(float *)(in_ECX + 0x84) = (float)(int)cVar1 + param_4;
                *(undefined4 *)(in_ECX + 0x80) = DAT_00b7cb84;
                return;
              }
              return;
            }
            if (uVar3 == 1000) {
              FUN_004f4ee0();
              return;
            }
            return;
          }
          if (uVar3 == 0x3ea) {
            FUN_004ec550(2,0x27,0x40,param_1,param_2,param_3,0,0x3f4a3d71,0x23,0x3f800000);
            return;
          }
          if (uVar3 != 0x3ed) {
            return;
          }
          uVar10 = 0x3f800000;
          uVar8 = 0;
          uVar6 = 2;
          uVar4 = 1;
          goto LAB_004ed3a7;
        }
        switch(uVar3) {
        case 0x3f4:
          sVar2 = FUN_004ef570(param_1,in_ECX);
          if (sVar2 != 0) {
            return;
          }
          uVar10 = 0x3f800000;
          uVar8 = 0;
          uVar6 = 3;
          uVar4 = 4;
          goto LAB_004ed3a7;
        default:
          return;
        case 0x3f6:
          FUN_004ec6d0(param_1,param_2,param_3,10,3,0,0,0x40000000,0x3f800000);
          return;
        case 0x3f8:
          goto switchD_004ecf05_caseD_3f8;
        case 0x3f9:
          uVar11 = 0x3f800000;
          uVar9 = 0x40000000;
          uVar10 = 0;
          uVar8 = 0;
          uVar6 = 3;
          uVar4 = FUN_004d9c10(3,5,3,0,0,0x40000000,0x3f800000);
          FUN_004ec6d0(param_1,param_2,param_3,uVar4,uVar6,uVar8,uVar10,uVar9,uVar11);
          return;
        case 0x3fa:
          goto switchD_004ecf05_caseD_3fa;
        case 0x3fb:
          cVar1 = FUN_004d88c0(0x2c,0x28);
          if (cVar1 == '\0') {
            sVar2 = FUN_004ef520(0x28);
            if (sVar2 != 0) {
              FUN_004efc60(0x28,0);
            }
            FUN_004d88a0(0x2c,0x28);
          }
          *(uint *)(in_ECX + 0x110) = param_1;
          *(undefined1 *)(in_ECX + 0x7d) = 1;
          return;
        case 0x3fc:
          if (*(char *)(in_ECX + 0x7d) == '\0') {
            return;
          }
          sVar2 = FUN_004ef5d0(param_1,in_ECX,param_3);
          if (sVar2 == 0) {
            FUN_004ec550(0x28,0x2c,1,param_1,param_2,param_3,0,0x3f800000,0,0x40200000);
            return;
          }
          return;
        case 0x3fd:
          if (*(char *)(in_ECX + 0x7d) != '\0') {
            if (param_3 == 0) {
              FUN_004efb90(0x3fc,in_ECX);
            }
            else {
              FUN_004efbf0(0x3fc,in_ECX,param_3);
            }
            FUN_004ec550(0x28,0x2c,2,param_1,param_2,param_3,0,0x3f800000,0,0x40200000);
            return;
          }
          return;
        case 0x3fe:
          if (*(char *)(in_ECX + 0x7d) != '\0') {
            FUN_004efc60(0x28,1);
            FUN_004ec550(0x28,0x2c,3,param_1,param_2,param_3,0,0x3f800000,0,0x40200000);
            *(undefined4 *)(in_ECX + 0x110) = 0;
            *(undefined1 *)(in_ECX + 0x7d) = 0;
            return;
          }
          return;
        case 0x401:
          FUN_004ec6d0(param_1,param_2,param_3,1,3,0,0,0x40000000,0x3f800000);
          return;
        }
      }
      switch(uVar3) {
      case 0x403:
        FUN_004ec550(2,0x27,0x13,param_1,param_2,param_3,0,0x3f800000,0x46,0x3f800000);
        return;
      case 0x404:
        cVar1 = FUN_004d88c0(0xf2,0x1c);
        if (cVar1 == '\0') {
          cVar1 = FUN_004d88c0(0x159,0x1c);
          if (cVar1 == '\0') {
            return;
          }
          goto LAB_004ed3d7;
        }
switchD_004ece9c_caseD_3ef:
        uVar6 = 2;
        break;
      case 0x405:
        goto switchD_004ed194_caseD_4ee400;
      case 0x406:
        goto switchD_004ed194_caseD_4ed405;
      case 0x407:
        uVar11 = 0x3f800000;
        uVar9 = 0x40000000;
        uVar10 = 0;
        uVar8 = 0;
        uVar6 = 3;
        uVar4 = FUN_004d9c10(2,6,3,0,0,0x40000000,0x3f800000);
        FUN_004ec6d0(param_1,param_2,param_3,uVar4,uVar6,uVar8,uVar10,uVar9,uVar11);
        return;
      case 0x408:
        uVar10 = 0x40000000;
        uVar8 = 0;
        uVar6 = 3;
        uVar4 = 1;
        goto LAB_004ed3e9;
      case 0x409:
        FUN_004ec6d0(param_1,param_2,param_3,0,3,0,0,0x40000000,0x3f800000);
        return;
      case 0x40a:
        if (param_3 != 0) {
          FUN_004efbf0(0x409,in_ECX,param_3);
          return;
        }
        FUN_004efb90(0x409,in_ECX);
        return;
      case 0x40b:
        goto switchD_004ed194_caseD_4edbea;
      case 0x40c:
        goto switchD_004ed194_caseD_4edc39;
      default:
        goto switchD_004ece9c_default;
      case 0x40f:
        uVar10 = 0x3f800000;
        uVar8 = 0;
        uVar6 = 0x3f800000;
        uVar4 = 0;
        goto LAB_004ee64d;
      case 0x411:
switchD_004ecf05_caseD_3f8:
        uVar10 = 0x3f800000;
        uVar8 = 0;
        uVar6 = 3;
        uVar4 = 8;
        goto LAB_004ed3a7;
      case 0x412:
        FUN_004ec6d0(param_1,param_2,param_3,0,3,1,0,0x40000000,0x3f800000);
        *(undefined4 *)(in_ECX + 0x80) = DAT_00b7cb84;
        return;
      case 0x413:
        goto switchD_004ed194_caseD_4ed1d5;
      case 0x414:
        FUN_004ec6d0(param_1,param_2,param_3,1,3,1,0,0x40000000,0x3f800000);
        return;
      case 0x415:
        goto switchD_004ed194_caseD_4ed231;
      case 0x416:
        goto switchD_004ed194_caseD_4ed248;
      case 0x417:
        FUN_004ec6d0(param_1,param_2,param_3,3,3,1,0,0x40000000,0x3f800000);
        return;
      case 0x418:
        uVar10 = 0x3f800000;
        uVar8 = 1;
        uVar6 = 3;
        uVar4 = 7;
        goto LAB_004ed3a7;
      case 0x419:
        FUN_004ec6d0(param_1,param_2,param_3,6,3,1,0,0x40000000,0x3f800000);
        return;
      case 0x41a:
        FUN_004ec6d0(param_1,param_2,param_3,9,3,1,0,0x40000000,0x3f800000);
        return;
      }
LAB_004ed3a0:
      uVar10 = 0x3f800000;
      uVar8 = 0;
      uVar4 = 0;
      goto LAB_004ed3a7;
    }
    switch(uVar3) {
    case 0x41c:
    case 0x41e:
      FUN_00506ea0(0x28,0,0x3f800000);
      return;
    case 0x41d:
    case 0x41f:
      FUN_00506ea0(0xe,0,0x3f800000);
      return;
    case 0x420:
      FUN_00506ea0(0x2c,0,0x3f800000);
      return;
    case 0x421:
      FUN_00506ea0(0x2d,0,0x3f800000);
      return;
    case 0x422:
      goto switchD_004ed523_caseD_422;
    case 0x423:
      uVar10 = 0x3f800000;
      goto LAB_004ed548;
    case 0x424:
      uVar10 = 0x3f800000;
      uVar8 = 0;
      uVar6 = 3;
      uVar4 = 2;
      break;
    case 0x425:
    case 0x43f:
      goto switchD_004ed523_caseD_425;
    case 0x426:
      FUN_004d6d50(0x99);
      return;
    case 0x427:
    case 0x42d:
    case 0x435:
    case 0x44a:
      goto switchD_004ed523_caseD_427;
    case 0x428:
      goto switchD_004ed523_caseD_428;
    case 0x429:
      uVar6 = 3;
      goto LAB_004ed3a0;
    case 0x42a:
    case 0x432:
      FUN_004ec6d0(param_1,param_2,param_3,1,3,0,0,0x40000000,0x3f800000);
      return;
    case 0x42b:
      FUN_004ec6d0(param_1,param_2,param_3,4,3,1,0,0x40000000,0x3f800000);
      return;
    case 0x42c:
      FUN_004d6d50(0x96);
      return;
    case 0x42e:
      uVar10 = 0x3f800000;
      uVar8 = 0;
      uVar6 = 3;
      uVar4 = 6;
      break;
    case 0x42f:
      goto switchD_004ed194_caseD_4ed248;
    case 0x430:
      FUN_004ec6d0(param_1,param_2,param_3,2,3,0,0,0x40000000,0x3f800000);
      return;
    case 0x431:
switchD_004ed194_caseD_4ed231:
      uVar10 = 0x3f800000;
      uVar8 = 0;
      uVar6 = 3;
      uVar4 = 5;
      break;
    case 0x433:
      FUN_004ec6d0(param_1,param_2,param_3,1,3,0,0,0x40000000,0x3f4a3d71);
      return;
    case 0x434:
      FUN_004d6d50(0x8d);
      return;
    case 0x436:
      goto switchD_004ed523_caseD_436;
    case 0x437:
      FUN_004ec6d0(param_1,param_2,param_3,2,2,1,0,0x40400000,0x3f800000);
      return;
    case 0x438:
      uVar10 = 0x40400000;
      uVar8 = 1;
      uVar6 = 2;
      uVar4 = 1;
      goto LAB_004ed3e9;
    case 0x439:
      FUN_004ec6d0(param_1,param_2,param_3,3,2,1,0,0x40400000,0x3f800000);
      FUN_004ec6d0(param_1,param_2,param_3,0,2,0,0,0x40400000,0x3f800000);
      return;
    case 0x43a:
      FUN_004efb90(0x439,in_ECX);
      FUN_004ec6d0(param_1,param_2,param_3,4,2,1,0,0x40400000,0x3f800000);
      return;
    case 0x43b:
      FUN_00506ea0(1,0,0x3f800000);
      return;
    case 0x43c:
      FUN_00506ea0(2,0,0x3f800000);
      return;
    case 0x43d:
      FUN_00506ea0(4,0,0x3f800000);
      return;
    case 0x43e:
      FUN_004ec6d0(param_1,param_2,param_3,0,3,0,0,0x40000000,0x3f800000);
      *(undefined4 *)(in_ECX + 0x80) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x7c) = 0;
      return;
    case 0x440:
      if (param_3 == 0) {
        FUN_004efb90(0x441,in_ECX);
      }
      else {
        FUN_004efbf0(0x441,in_ECX,param_3);
      }
      FUN_004ec6d0(param_1,param_2,param_3,2,3,0,0,0x40000000,0x3f800000);
      return;
    case 0x441:
      uVar10 = 0x3f800000;
      uVar8 = 0;
      uVar6 = 3;
      uVar4 = 0;
      goto LAB_004ed555;
    case 0x442:
      uVar10 = 0x3f800000;
      uVar8 = 0;
      uVar6 = 3;
      uVar4 = 1;
      goto LAB_004ed555;
    default:
      goto switchD_004ece9c_default;
    case 0x447:
      FUN_004ec550(2,0x27,0x41,param_1,param_2,param_3,0,0x3f800000,0x10,0x3f800000);
      return;
    case 0x449:
      FUN_004d6d50(0x91);
      return;
    }
    goto LAB_004ed3a7;
  }
  switch(uVar3) {
  case 0x44d:
    if (*(char *)(in_ECX + 0x7e) == '\0') {
      uVar8 = 0x19;
      uVar6 = 0x3f800000;
      uVar4 = 0x46;
    }
    else {
      uVar8 = 0x21;
      uVar6 = 0x3f70a3d7;
      uVar4 = 0x45;
    }
    FUN_004ec550(2,0x27,uVar4,param_1,param_2,param_3,0,uVar6,uVar8,0x3f800000);
    uVar3 = (int)*(char *)(in_ECX + 0x7e) + 1U & 0x80000001;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    *(char *)(in_ECX + 0x7e) = (char)uVar3;
    return;
  case 0x44e:
    FUN_004ec6d0(param_1,param_2,param_3,0,2,0,0,0x40000000,0x3f800000);
    return;
  case 0x44f:
    uVar10 = 0x40000000;
    uVar8 = 0;
    uVar6 = 2;
    uVar4 = 1;
    goto LAB_004ed3e9;
  case 0x450:
  case 0x47f:
    FUN_004ec6d0(param_1,param_2,param_3,1,2,0,0,0x40000000,0x3f800000);
    return;
  case 0x451:
    uVar10 = 0x3f800000;
    uVar8 = 0;
    uVar6 = 2;
    uVar4 = 2;
    break;
  default:
switchD_004ece9c_default:
    return;
  case 0x453:
    cVar1 = FUN_004d88c0(0xa7,0x1c);
    if (cVar1 == '\0') {
      cVar1 = FUN_004d88c0(0x159,0x1c);
      if (cVar1 == '\0') {
        return;
      }
      uVar10 = 0x3f800000;
      uVar8 = 0;
      uVar6 = 2;
      uVar4 = 4;
      goto LAB_004ed555;
    }
LAB_004ed3d7:
    uVar10 = 0x40000000;
    uVar8 = 0;
    uVar6 = 2;
    uVar4 = 3;
    goto LAB_004ed3e9;
  case 0x454:
    uVar4 = 1;
    goto LAB_004edec0;
  case 0x455:
    FUN_004efb90(0x454,in_ECX);
    uVar10 = 0x3f800000;
    uVar8 = 0;
    uVar6 = 2;
    uVar4 = 2;
    goto LAB_004ed555;
  case 0x456:
  case 0x480:
  case 0x483:
    uVar10 = 0x40000000;
    uVar8 = 0;
    uVar6 = 2;
    uVar4 = 0;
    goto LAB_004ed3e9;
  case 0x457:
  case 0x484:
switchD_004ed194_caseD_4ed405:
    FUN_004ec6d0(param_1,param_2,param_3,1,2,0,0,0x40000000,0x3f800000);
    return;
  case 0x459:
    uVar4 = 0;
    goto LAB_004ee22a;
  case 0x45a:
  case 0x45f:
    *(undefined4 *)(in_ECX + 0x8c) = 0x40000000;
    return;
  case 0x45b:
  case 0x494:
    FUN_004ec6d0(param_1,param_2,param_3,2,3,0,0,0x40000000,0x3f800000);
    return;
  case 0x45c:
    uVar10 = 0x3f800000;
    uVar8 = 0;
    uVar6 = 3;
    uVar4 = 3;
    goto LAB_004ed555;
  case 0x45d:
    uVar10 = 0x3f800000;
    uVar8 = 0;
    uVar6 = 3;
    uVar4 = 7;
    break;
  case 0x45e:
    uVar4 = 1;
LAB_004ee22a:
    FUN_004ec6d0(param_1,param_2,param_3,uVar4,3,1,0xc1900000,0x40000000,0x3f800000);
    *(undefined4 *)(in_ECX + 0x8c) = 0x3f800000;
    return;
  case 0x460:
    FUN_004ec6d0(param_1,param_2,param_3,0,3,0,0,0x40000000,0x3f800000);
    return;
  case 0x461:
  case 0x493:
    uVar10 = 0x3f800000;
    uVar8 = 0;
    uVar6 = 3;
    uVar4 = 1;
    break;
  case 0x462:
switchD_004ed194_caseD_4ed1d5:
    FUN_004ec6d0(param_1,param_2,param_3,2,3,1,0,0x40000000,0x3f800000);
    return;
  case 0x463:
    FUN_004ec6d0(param_1,param_2,param_3,4,3,0,0,0x40000000,0x3f800000);
    return;
  case 0x464:
    uVar10 = 0x3f800000;
    uVar8 = 1;
    uVar6 = 3;
    uVar4 = 5;
    break;
  case 0x465:
    FUN_004ec6d0(param_1,param_2,param_3,0,2,0,0,0x40000000,0x3f800000);
    return;
  case 0x466:
    FUN_004ec6d0(param_1,param_2,param_3,1,2,0,0,0x40000000,0x3f800000);
    FUN_004ec6d0(param_1,param_2,param_3,0,2,0,0,0x40000000,0x3f800000);
    return;
  case 0x467:
    FUN_004efb90(0x466,in_ECX);
switchD_004ed194_caseD_4ee400:
    FUN_004ec6d0(param_1,param_2,param_3,2,2,0,0,0x40000000,0x3f800000);
    return;
  case 0x468:
    uVar4 = 2;
LAB_004edec0:
    FUN_004ec6d0(param_1,param_2,param_3,uVar4,2,0,0,0x40000000,0x3f800000);
    FUN_004ec6d0(param_1,param_2,param_3,0,2,0,0,0x40000000,0x3f800000);
    return;
  case 0x469:
    if (param_3 == 0) {
      FUN_004efb90(0x468,in_ECX);
    }
    else {
      FUN_004efbf0(0x468,in_ECX,param_3);
    }
    uVar10 = 0x3f800000;
    uVar8 = 0;
    uVar6 = 2;
    uVar4 = 3;
    break;
  case 0x46a:
    uVar6 = 0;
    uVar4 = 0x3a;
    goto LAB_004ede18;
  case 0x46b:
    FUN_004ec550(2,0x27,0x21,param_1,param_2,param_3,0,0x3f800000,0,0x3f800000);
    FUN_004ec550(2,0x27,0x32,param_1,param_2,param_3,0,0x3f4a3d71,0x16,0x3f800000);
    return;
  case 0x46c:
    if (param_3 != 0) {
      FUN_00506f40(0x91,0x2b,param_3);
      return;
    }
    uVar10 = 0x3f800000;
    uVar8 = 0;
    uVar6 = 0x3f800000;
    uVar4 = 0;
    param_3 = 0;
    goto LAB_004ee64d;
  case 0x46d:
    FUN_00506ea0(0x2e,0,0x3f800000);
    return;
  case 0x46e:
    FUN_00506ea0(0x10,0,0x3f800000);
    return;
  case 0x46f:
    uVar6 = 0x40a00000;
    uVar4 = 0x22;
LAB_004ede18:
    FUN_004ec550(5,0x8f,uVar4,param_1,param_2,param_3,uVar6,0x3f800000,0,0x3f800000);
    uVar10 = 0x3f800000;
    uVar8 = 0;
    uVar6 = 0x3f800000;
    uVar4 = 0;
    goto LAB_004ee64d;
  case 0x470:
    uVar10 = 0x3f800000;
    uVar8 = 0;
    uVar6 = 0x3f800000;
    uVar4 = 0xc0400000;
    goto LAB_004ee64d;
  case 0x471:
    FUN_00506ea0(0x2b,0,0x3f8f5c29);
    return;
  case 0x472:
  case 0x47d:
switchD_004ed523_caseD_422:
    FUN_00506ea0(0x2b,0,0x3f800000);
    return;
  case 0x473:
    FUN_00506ea0(0x2b,0,0x3fa147ae);
    return;
  case 0x474:
  case 0x47c:
switchD_004ece9c_caseD_3f1:
    uVar9 = 0x3f800000;
    uVar10 = 0;
    uVar8 = 0x3f800000;
    uVar6 = 0;
    uVar4 = FUN_004d9c10(0x14,0x1c,param_1,param_2,param_3,0,0x3f800000,0,0x3f800000);
    FUN_004ec550(2,0x27,uVar4,param_1,param_2,param_3,uVar6,uVar8,uVar10,uVar9);
    return;
  case 0x475:
    uVar9 = 0x3f800000;
    uVar10 = 0;
    uVar8 = 0x3f800000;
    uVar6 = 0;
    uVar3 = param_1;
    puVar5 = param_2;
    iVar7 = param_3;
    uVar4 = FUN_004d9c10(0x14,0x1c,param_1,param_2,param_3,0,0x3f800000,0,0x3f800000);
    FUN_004ec550(2,0x27,uVar4,uVar3,puVar5,iVar7,uVar6,uVar8,uVar10,uVar9);
    FUN_004ec550(2,0x27,0x41,param_1,param_2,param_3,0,0x3f800000,0,0x3f800000);
    return;
  case 0x476:
    FUN_004d6d50(0xa0);
    return;
  case 0x477:
  case 0x49e:
  case 0x4a0:
  case 0x4a2:
  case 0x4a4:
switchD_004ed523_caseD_427:
    FUN_004d6d60();
    return;
  case 0x478:
    if (param_3 != 0) {
      FUN_00506f00(param_3,0xc0c00000,0);
      return;
    }
    FUN_00506f10(*param_2,param_2[1],param_2[2],0xc0c00000);
    return;
  case 0x479:
    FUN_004ec550(2,0x27,0x13,param_1,param_2,param_3,0,0x3f800000,0x41,0x3f800000);
    return;
  case 0x47b:
    sVar2 = FUN_004ef570(param_1,in_ECX);
    if (sVar2 == 0) {
      FUN_004ec550(0x11,0x4a,7,param_1,param_2,param_3,0,0x3f800000,0,0x3f800000);
      *(undefined4 *)(in_ECX + 0x80) = DAT_00b7cb84;
      return;
    }
    return;
  case 0x47e:
    FUN_00506ea0(7,0,0x3f800000);
    return;
  case 0x481:
switchD_004ed194_caseD_4edbea:
    if (param_3 == 0) {
      FUN_004dc860(0x9f,param_2,0,0x3f800000);
      return;
    }
    if (*(int *)(param_3 + 0x14) == 0) {
      param_3 = param_3 + 4;
      uVar4 = 0x3f800000;
    }
    else {
      param_3 = *(int *)(param_3 + 0x14) + 0x30;
      uVar4 = 0x3f800000;
    }
LAB_004ee102:
    FUN_004dc860(0x9f,param_3,0,uVar4);
    return;
  case 0x482:
switchD_004ed194_caseD_4edc39:
joined_r0x004ee14b:
    if (param_3 != 0) {
      if (*(int *)(param_3 + 0x14) == 0) {
        param_2 = (undefined4 *)(param_3 + 4);
      }
      else {
        param_2 = (undefined4 *)(*(int *)(param_3 + 0x14) + 0x30);
      }
    }
    FUN_004dc860(0xa0,param_2,0,0x3f800000);
    return;
  case 0x485:
    if (param_3 != 0) {
      FUN_00506f40(0x91,0x1f,param_3);
      return;
    }
    return;
  case 0x486:
switchD_004ed523_caseD_425:
    FUN_004ec6d0(param_1,param_2,param_3,3,3,0,0,0x40000000,0x3f800000);
    return;
  case 0x487:
    if (param_3 != 0) {
      if (*(int *)(param_3 + 0x14) == 0) {
        param_2 = (undefined4 *)(param_3 + 4);
      }
      else {
        param_2 = (undefined4 *)(*(int *)(param_3 + 0x14) + 0x30);
      }
    }
    FUN_004dcbe0(0x81,param_2,0);
    return;
  case 0x489:
    FUN_004ec6d0(param_1,param_2,param_3,1,2,0,0,0x40000000,0x3f800000);
    return;
  case 0x48a:
    if (param_3 != 0) {
      FUN_004efbf0(0x489,in_ECX,param_3);
      return;
    }
    FUN_004efb90(0x489,in_ECX);
    return;
  case 0x48b:
    FUN_004ec550(0x29,0,0,param_1,param_2,param_3,0,0x3f800000,0,0x3f800000);
    return;
  case 0x48c:
    uStack_c = 0xbf800000;
    uStack_18 = 0xbf800000;
    uStack_8 = 0;
    uStack_4 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    FUN_004ec6d0(param_1,&uStack_18,0,0,3,0,0,0x40000000,0x3f800000);
    uStack_c = 0x3f800000;
    uStack_18 = 0x3f800000;
    uStack_4 = 0;
    uStack_8 = 0;
    uStack_10 = 0;
    uStack_14 = 0;
    FUN_004ec6d0(param_1,&uStack_18,0,1,3,0,0,0x40000000,0x3f800000);
    return;
  case 0x48d:
    if (param_3 == 0) {
      FUN_004dc860(0x9f,param_2,0,0x3f4a3d71);
      return;
    }
    if (*(int *)(param_3 + 0x14) == 0) {
      param_3 = param_3 + 4;
    }
    else {
      param_3 = *(int *)(param_3 + 0x14) + 0x30;
    }
    uVar4 = 0x3f4a3d71;
    goto LAB_004ee102;
  case 0x48e:
    goto joined_r0x004ee14b;
  case 0x48f:
    FUN_004ec6d0(param_1,param_2,param_3,0,3,1,0,0x40000000,0x3f800000);
    *(undefined4 *)(in_ECX + 0x80) = DAT_00b7cb84;
    return;
  case 0x490:
    uVar10 = 0x40000000;
    uVar8 = 0;
    uVar6 = 3;
    uVar4 = 0;
LAB_004ed3e9:
    FUN_004ec6d0(param_1,param_2,param_3,uVar4,uVar6,uVar8,0,uVar10,0x3f800000);
    return;
  case 0x491:
    FUN_004ec6d0(param_1,param_2,param_3,1,3,0,0,0x40000000,0x3f800000);
    return;
  case 0x492:
switchD_004ed523_caseD_428:
    FUN_004ec6d0(param_1,param_2,param_3,6,3,0,0,0x40000000,0x3f800000);
    return;
  case 0x495:
    uVar10 = 0x3f2b851f;
LAB_004ed548:
    uVar8 = 0;
    uVar6 = 3;
    uVar4 = 5;
    goto LAB_004ed555;
  case 0x496:
    uVar10 = 0x3f4a3d71;
    uVar8 = 0;
    uVar6 = 3;
    uVar4 = 5;
    break;
  case 0x497:
    FUN_004ec6d0(param_1,param_2,param_3,5,3,0,0,0x40000000,0x3f800000);
    return;
  case 0x498:
    uVar10 = 0x3ec28f5c;
    uVar8 = 1;
    uVar6 = 3;
    uVar4 = 8;
LAB_004ed555:
    FUN_004ec6d0(param_1,param_2,param_3,uVar4,uVar6,uVar8,0,0x40000000,uVar10);
    return;
  case 0x499:
    FUN_004ec6d0(param_1,param_2,param_3,0,3,1,0,0x40000000,0x3f800000);
    *(undefined4 *)(in_ECX + 0x80) = DAT_00b7cb84;
    return;
  case 0x49a:
switchD_004ed523_caseD_436:
    uVar10 = 0x3f800000;
    uVar8 = 1;
    uVar6 = 3;
    uVar4 = 3;
    break;
  case 0x49b:
switchD_004ed194_caseD_4ed248:
    FUN_004ec6d0(param_1,param_2,param_3,4,3,0,0,0x40000000,0x3f800000);
    return;
  case 0x49c:
switchD_004ecf05_caseD_3fa:
    FUN_004ec6d0(param_1,param_2,param_3,7,3,0,0,0x40000000,0x3f800000);
    return;
  case 0x49d:
    FUN_004d6d50(0xac);
    return;
  case 0x49f:
    FUN_004d6d50(0x95);
    return;
  case 0x4a1:
    FUN_004d6d50(0x8e);
    return;
  case 0x4a3:
    FUN_004d6d50(0xa1);
    return;
  case 0x4a5:
    cVar1 = FUN_0056d230();
    if (cVar1 == '\0') {
      return;
    }
    if (param_3 == 0) {
      return;
    }
    if ((*(byte *)(param_3 + 0x36) & 7) != 3) {
      return;
    }
    FUN_004e2bb0(0x77,0,0x3f800000,param_3,0,0,0);
    return;
  case 0x4a6:
    uVar10 = 0x3f800000;
    uVar8 = 0;
    uVar6 = 0x3f800000;
    uVar4 = 0;
    FUN_004d9c10(0x4e,0x50,param_1,param_2,param_3,0,0x3f800000,0,0x3f800000);
LAB_004ee64d:
    FUN_00405ba1(param_1,param_2,param_3,uVar4,uVar6,uVar8,uVar10);
    return;
  }
LAB_004ed3a7:
  FUN_004ec6d0(param_1,param_2,param_3,uVar4,uVar6,uVar8,0,0x40000000,uVar10);
  return;
}

