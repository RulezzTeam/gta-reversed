/*
 * Decompiled function
 * Entry address: 0x7aa21b
 * Signature: undefined FUN_007aa21b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00825c29 @ 0x825c29 | (global)
 * CALLEE: FUN_00771648 @ 0x771648 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_007b3be1 @ 0x7b3be1 | (global)
 * CALLEE: FUN_007b25ab @ 0x7b25ab | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: uint | uint
 * TYPE: uint[5] | uint[5
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

int FUN_007aa21b(int *param_1,uint *param_2)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  void *_Memory;
  int *in_ECX;
  undefined4 *puVar9;
  uint uVar10;
  undefined1 auStack_34 [16];
  uint auStack_24 [5];
  uint uStack_10;
  int iStack_c;
  uint uStack_8;
  
  piVar5 = param_1;
  uVar3 = *(ushort *)((int)param_1 + 0x52);
  uVar6 = param_1[0x14] & 0xffff;
  if (in_ECX[0x3b] != 0) {
    if (param_1[0x14] == 0xffffffff) {
      return 0;
    }
    if (uVar6 != 0xffff) {
      FUN_00825c29(auStack_34,0x20,"v_%s%d",(&PTR_s_UNKNOWN_008dd090)[uVar6],uVar3);
      auStack_24[3] = auStack_24[3] & 0xffffff;
      iVar7 = FUN_00771648(auStack_34,param_1[2],1);
      if (iVar7 < 0) {
        return iVar7;
      }
      in_ECX[0x52] = in_ECX[0x52] + 1;
      if ((((*(byte *)(in_ECX + 0xd) & 1) != 0) && (iVar7 = param_1[0x11], iVar7 != 0)) &&
         ((*(int *)(iVar7 + 4) == 5 && (iVar7 = *(int *)(iVar7 + 0x14), *(int *)(iVar7 + 4) == 2))))
      {
        pcVar8 = *(char **)(iVar7 + 0x18);
        pcVar1 = pcVar8 + 1;
        do {
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        _Memory = operator_new((uint)(pcVar8 + (3 - (int)pcVar1)));
        if (_Memory != (void *)0x0) {
          FUN_00821bb5(_Memory,&DAT_00881990,*(undefined4 *)(iVar7 + 0x18));
          FUN_00771648(_Memory,param_1[2],1);
                    /* WARNING: Subroutine does not return */
          _free(_Memory);
        }
        return -0x7ff8fff2;
      }
    }
    if (param_2 == (uint *)0x0) {
      return 0;
    }
    uVar6 = param_1[0x14];
    goto LAB_007aa476;
  }
  param_1 = (int *)0xd;
  switch(uVar6) {
  case 1:
    param_1 = (int *)0x0;
    break;
  case 2:
    param_1 = (int *)0x1;
    break;
  case 3:
    param_1 = (int *)0x2;
    break;
  case 4:
    param_1 = (int *)0x3;
    break;
  case 5:
    param_1 = (int *)0x4;
    break;
  case 6:
    param_1 = (int *)0x5;
    break;
  case 7:
    param_1 = (int *)0x6;
    break;
  case 8:
    param_1 = (int *)0x7;
    break;
  case 9:
    param_1 = (int *)0x8;
    if (uVar3 != 0) {
      return -0x7fffbffb;
    }
    goto LAB_007aa355;
  case 10:
    param_1 = (int *)0x9;
    break;
  case 0xb:
    param_1 = (int *)0xa;
    break;
  case 0xc:
    param_1 = (int *)0xb;
    break;
  case 0xd:
    param_1 = (int *)0xc;
    break;
  case 0xe:
    break;
  default:
    goto LAB_007aa4e4;
  }
  if (0xf < uVar3) {
LAB_007aa4e4:
    return -0x7fffbffb;
  }
LAB_007aa355:
  uVar6 = (uint)param_1 | (uint)(uVar3 | 0x8000) << 0x10;
  iVar7 = FUN_007b3be1(0x1f);
  if (iVar7 < 0) {
    return iVar7;
  }
  iVar7 = FUN_007b25ab(uVar6);
  if (iVar7 < 0) {
    return iVar7;
  }
  if ((*(byte *)(in_ECX + 0xd) & 1) != 0) {
    iStack_c = 0;
    uStack_8 = 0;
    auStack_24[0] = 0xffffffff;
    auStack_24[1] = 0xffffffff;
    auStack_24[2] = 0xffffffff;
    auStack_24[3] = 0xffffffff;
    if (in_ECX[2] != 0) {
      iVar7 = *piVar5;
      puVar9 = (undefined4 *)in_ECX[5];
      do {
        piVar4 = (int *)*puVar9;
        if (((iVar7 == *piVar4) && (piVar5[1] == piVar4[1])) && (piVar5[2] == piVar4[2])) {
          auStack_24[piVar4[3]] = uStack_8;
        }
        uStack_8 = uStack_8 + 1;
        puVar9 = puVar9 + 1;
      } while (uStack_8 < (uint)in_ECX[2]);
    }
    uVar10 = 0;
    iVar7 = iStack_c;
    do {
      if (auStack_24[uVar10] != 0xffffffff) {
        auStack_24[iVar7] = auStack_24[uVar10];
        iVar7 = iVar7 + 1;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 4);
    iVar7 = (**(code **)(*in_ECX + 0x60))(auStack_24,iVar7,&iStack_c,1);
    if (iVar7 < 0) {
      return iVar7;
    }
  }
  iVar7 = (**(code **)(*in_ECX + 0x74))(piVar5,auStack_24 + 4,&uStack_10);
  if (iVar7 < 0) {
    return iVar7;
  }
  iVar7 = (**(code **)(*in_ECX + 0x54))
                    (((uStack_10 | 0xfffffff8) << 0x14 | uStack_10 & 0x18) << 8 |
                     auStack_24[4] & 0x7ff,0xf0000);
  if (iVar7 < 0) {
    return iVar7;
  }
  iVar7 = (**(code **)(*in_ECX + 0x50))();
  if (iVar7 < 0) {
    return iVar7;
  }
  iVar7 = FUN_007affb1();
  if (iVar7 < 0) {
    return iVar7;
  }
  if (param_2 == (uint *)0x0) {
    return 0;
  }
LAB_007aa476:
  *param_2 = uVar6;
  return 0;
}

