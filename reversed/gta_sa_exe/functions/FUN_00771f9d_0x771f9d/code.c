/*
 * Decompiled function
 * Entry address: 0x771f9d
 * Signature: undefined FUN_00771f9d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: FUN_00781f69 @ 0x781f69 | (global)
 * CALLEE: FUN_00770859 @ 0x770859 | (global)
 * CALLEE: FUN_007705fa @ 0x7705fa | (global)
 * CALLEE: FUN_007706ad @ 0x7706ad | (global)
 * CALLEE: FUN_00771a47 @ 0x771a47 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00784a6d @ 0x784a6d | (global)
 * CALLEE: FUN_0076fc31 @ 0x76fc31 | (global)
 * CALLEE: FUN_0078219e @ 0x78219e | (global)
 * CALLEE: FUN_007848de @ 0x7848de | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * TYPE: undefined4 *[16] | undefined4 *[16
 * TYPE: uint | uint
 * TYPE: double | double
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_00771f9d(uint param_1,uint param_2)

{
  double dVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *in_ECX;
  undefined4 uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 *apuStack_48 [16];
  uint uStack_8;
  
  if (in_ECX[0x14] != 0) {
    return;
  }
  uStack_8 = param_2;
  puVar9 = apuStack_48[1];
  puVar4 = apuStack_48[0];
  while (apuStack_48[0] = puVar4, apuStack_48[1] = puVar9, uStack_8 != 0) {
    puVar9 = (undefined4 *)in_ECX[0xd];
    uStack_8 = uStack_8 - 1;
    if (puVar9 == (undefined4 *)0x0) {
      FUN_0076eb84(*in_ECX,in_ECX + 4,0,"internal error: stack underflow");
      in_ECX[0x13] = 1;
      return;
    }
    apuStack_48[uStack_8] = (undefined4 *)puVar9[2];
    in_ECX[0xd] = puVar9[3];
    puVar9[2] = 0;
    puVar9[3] = 0;
    (**(code **)*puVar9)(1);
    puVar9 = apuStack_48[1];
    puVar4 = apuStack_48[0];
  }
  puVar5 = (undefined4 *)0x0;
  puVar2 = in_ECX;
  switch(param_1) {
  case 0:
  case 6:
    goto switchD_00771ffd_caseD_0;
  case 1:
  case 2:
  case 4:
  case 5:
  case 10:
  case 0x17:
  case 0x19:
  case 0x1d:
  case 0x23:
  case 0x29:
  case 0x2a:
  case 0x2f:
  case 0x30:
    goto LAB_007720bd;
  case 3:
    puVar5 = (undefined4 *)FUN_00781f69(puVar9,puVar4);
    apuStack_48[0] = (undefined4 *)0x0;
    apuStack_48[1] = (undefined4 *)0x0;
    break;
  case 7:
    if (in_ECX[0x1d] == 0) {
      in_ECX[0x1d] = puVar4[6];
    }
    goto switchD_00771ffd_caseD_0;
  case 8:
    goto LAB_0077207b;
  case 9:
    apuStack_48[0] = (undefined4 *)0x0;
    if (((int)in_ECX[0xe] < 6) || (9 < (int)in_ECX[0xe])) {
      pcVar10 = "instruction coissue is not supported in this shader version";
      uVar8 = 0x7eb;
      puVar5 = puVar4;
      puVar2 = puVar4;
      goto LAB_0077227f;
    }
    puVar4[0x15] = 1;
LAB_0077207b:
    apuStack_48[0] = (undefined4 *)0x0;
    FUN_00770859(puVar4);
    puVar5 = puVar4;
    break;
  case 0xb:
    iVar7 = in_ECX[0xe];
    apuStack_48[1] = (undefined4 *)0x0;
    if (((iVar7 < 2) || (5 < iVar7)) && ((iVar7 < 0xb || (0xe < iVar7)))) {
      pcVar10 = "instruction predication is not supported in this shader version";
      uVar8 = 0x7ec;
      puVar5 = puVar9;
      puVar2 = puVar9;
      goto LAB_0077227f;
    }
    puVar9[0x10] = puVar4;
    puVar4 = puVar9;
    goto LAB_007720bd;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
    apuStack_48[0] = (undefined4 *)0x0;
    if (1 < param_2) {
      puVar4[0xf] = puVar9;
      apuStack_48[1] = (undefined4 *)0x0;
    }
    uStack_8 = 2;
    puVar5 = puVar4;
    if (2 < param_2) {
      puVar9 = puVar4 + 0x11;
      do {
        uVar3 = uStack_8;
        uStack_8 = uStack_8 + 1;
        puVar2 = apuStack_48[uVar3];
        apuStack_48[uVar3] = (undefined4 *)0x0;
        *puVar9 = puVar2;
        puVar9 = puVar9 + 1;
      } while (uStack_8 < param_2);
    }
    break;
  case 0x15:
  case 0x16:
    apuStack_48[0] = (undefined4 *)0x0;
    uStack_8 = 1;
    puVar5 = puVar4;
    if (1 < param_2) {
      puVar9 = puVar4 + 0x11;
      do {
        uVar3 = uStack_8;
        uStack_8 = uStack_8 + 1;
        puVar2 = apuStack_48[uVar3];
        apuStack_48[uVar3] = (undefined4 *)0x0;
        *puVar9 = puVar2;
        puVar9 = puVar9 + 1;
      } while (uStack_8 < param_2);
    }
    break;
  case 0x18:
    apuStack_48[0] = (undefined4 *)0x0;
    if (puVar4[7] == 0) {
      uVar8 = FUN_007705fa(puVar9 + 4);
      puVar4[8] = uVar8;
      puVar5 = puVar4;
    }
    else {
      FUN_0076eb84(*in_ECX,in_ECX + 4,0x7e6,"scalar registers cannot be masked");
      in_ECX[0x13] = 1;
      puVar4[8] = 0xf0000;
      puVar5 = puVar4;
    }
    break;
  case 0x1a:
    apuStack_48[0] = (undefined4 *)0x0;
    if (puVar4[5] == 0) {
      puVar4[5] = 0xd000000;
      puVar5 = puVar4;
      break;
    }
    pcVar10 = "not cannot be used with other modifiers";
    uVar8 = 0x7e2;
    puVar5 = puVar4;
    goto LAB_0077227f;
  case 0x1b:
    iVar7 = puVar4[5];
    apuStack_48[0] = (undefined4 *)0x0;
    if (iVar7 == 0) {
      puVar4[5] = 0x1000000;
      puVar5 = puVar4;
      break;
    }
    if (iVar7 == 0x2000000) {
      puVar4[5] = 0x3000000;
      puVar5 = puVar4;
      break;
    }
    if (iVar7 == 0x4000000) {
      puVar4[5] = 0x5000000;
      puVar5 = puVar4;
      break;
    }
    if (iVar7 == 0x7000000) {
      puVar4[5] = 0x8000000;
      puVar5 = puVar4;
      break;
    }
    if ((iVar7 != 0x9000000) && (iVar7 != 0xa000000)) {
      puVar5 = puVar4;
      if (iVar7 == 0xb000000) {
        puVar4[5] = 0xc000000;
      }
      break;
    }
    pcVar10 = "negate and divide modifiers cannot be combined";
    uVar8 = 0x7db;
    puVar5 = puVar4;
    goto LAB_0077227f;
  case 0x1c:
    apuStack_48[1] = (undefined4 *)0x0;
    if (puVar4[6] == 1) {
      if (((int)in_ECX[0xe] < 6) || (9 < (int)in_ECX[0xe])) {
        pcVar10 = "complement is not supported in this shader version";
        uVar8 = 0x7ed;
        puVar5 = puVar9;
      }
      else {
        if (puVar9[5] == 0) {
          puVar9[5] = 0x6000000;
          puVar5 = puVar9;
          break;
        }
        pcVar10 = "complement cannot be used with other modifiers";
        uVar8 = 0x7dc;
        puVar5 = puVar9;
      }
    }
    else {
      pcVar10 = "invalid complement expression";
      uVar8 = 0x7da;
      puVar5 = puVar9;
    }
    goto LAB_0077227f;
  case 0x1e:
    apuStack_48[0] = (undefined4 *)0x0;
    if (puVar4[7] == 0) {
      uVar8 = FUN_007706ad(puVar9 + 4);
      puVar4[9] = uVar8;
      puVar5 = puVar4;
    }
    else {
      FUN_0076eb84(*in_ECX,in_ECX + 4,0x7e6,"scalar registers cannot be swizzled");
      in_ECX[0x13] = 1;
      puVar4[9] = &DAT_00e40000;
      puVar5 = puVar4;
    }
    break;
  case 0x21:
    puVar9 = (undefined4 *)0x0;
    goto LAB_007722fb;
  case 0x22:
LAB_007722fb:
    puVar5 = (undefined4 *)FUN_00771a47(puVar4 + 4,puVar9);
    goto LAB_007724a7;
  case 0x24:
    puVar4[6] = puVar4[6] + puVar9[6];
    apuStack_48[0] = (undefined4 *)0x0;
    if (puVar4[10] == 0) {
      puVar4[10] = puVar9[10];
      puVar9[10] = 0;
      puVar5 = puVar4;
      break;
    }
    puVar5 = puVar4;
    if (puVar9[10] == 0) break;
    pcVar10 = "only one address register reference allowed in a relative address expression";
    uVar8 = 0x7d9;
LAB_0077227f:
    FUN_0076eb84(*in_ECX,puVar2 + 4,uVar8,pcVar10);
    in_ECX[0x13] = 1;
    break;
  case 0x25:
    pvVar6 = operator_new(0x2c);
    if (pvVar6 == (void *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00784a6d(0,0,0,0,apuStack_48[0]);
    }
    FUN_0076fc31(puVar4);
LAB_007720bd:
    apuStack_48[0] = (undefined4 *)0x0;
    puVar5 = puVar4;
    break;
  case 0x26:
    pvVar6 = operator_new(0x2c);
    if (pvVar6 == (void *)0x0) {
LAB_007724a5:
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_00784a6d(0,0,apuStack_48[0][6],0,0);
    }
    goto LAB_007724a7;
  case 0x27:
    pvVar6 = operator_new(0x30);
    if (pvVar6 == (void *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_0078219e(in_ECX + 4);
    }
    FUN_0076fc31(puVar5);
    puVar5[4] = 2;
    puVar5[6] = 1;
    break;
  case 0x28:
    pvVar6 = operator_new(0x30);
    if (pvVar6 == (void *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_0078219e(in_ECX + 4);
    }
    FUN_0076fc31(puVar5);
    puVar5[4] = 2;
    puVar5[6] = 0;
    break;
  case 0x2b:
    puVar4[6] = -puVar4[6];
    apuStack_48[0] = (undefined4 *)0x0;
    puVar5 = puVar4;
    break;
  case 0x2c:
  case 0x2d:
    dVar1 = (double)(int)puVar4[6];
    apuStack_48[0] = (undefined4 *)0x0;
    puVar4[4] = 5;
    if ((int)puVar4[6] < 0) {
      dVar1 = dVar1 + 4294967296.0;
    }
    goto LAB_00772463;
  case 0x2e:
    dVar1 = (double)(int)puVar4[6];
    apuStack_48[0] = (undefined4 *)0x0;
    puVar4[4] = 5;
    if ((int)puVar4[6] < 0) {
      dVar1 = dVar1 + 4294967296.0;
    }
    goto LAB_00772461;
  case 0x31:
    dVar1 = *(double *)(puVar4 + 6);
    apuStack_48[0] = (undefined4 *)0x0;
LAB_00772461:
    dVar1 = -dVar1;
LAB_00772463:
    apuStack_48[0] = (undefined4 *)0x0;
    *(double *)(puVar4 + 6) = dVar1;
    puVar5 = puVar4;
    break;
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
    pvVar6 = operator_new(0x60);
    if (pvVar6 == (void *)0x0) goto LAB_007724a5;
    puVar5 = (undefined4 *)FUN_007848de(in_ECX + 4,in_ECX[0x10],in_ECX[0x11],in_ECX[0x12]);
    goto LAB_007724a7;
  case 0x3d:
  case 0x3e:
  case 0x3f:
    pvVar6 = operator_new(0x30);
    if (pvVar6 == (void *)0x0) goto LAB_007724a5;
    puVar5 = (undefined4 *)FUN_0078219e(in_ECX + 4);
LAB_007724a7:
    FUN_0076fc31(puVar5);
  }
switchD_00771ffd_caseD_1f:
  param_1 = 0;
  if (param_2 != 0) {
    do {
      if (apuStack_48[param_1] != (undefined4 *)0x0) {
        (**(code **)*apuStack_48[param_1])(1);
      }
      param_1 = param_1 + 1;
    } while (param_1 < param_2);
  }
  if (in_ECX[0x14] == 0) {
    pvVar6 = operator_new(0x14);
    if (pvVar6 == (void *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_00781fab(puVar5,in_ECX[0xd],"Stack");
    }
    if (iVar7 == 0) {
      FUN_0076eb84(*in_ECX,in_ECX + 4,0,"internal error: out of memory");
      in_ECX[0x14] = 1;
      in_ECX[0x13] = 1;
    }
    else {
      in_ECX[0xd] = iVar7;
    }
  }
  else if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)(1);
  }
  return;
switchD_00771ffd_caseD_0:
  puVar5 = (undefined4 *)0x0;
  goto switchD_00771ffd_caseD_1f;
}

