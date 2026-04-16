/*
 * Decompiled function
 * Entry address: 0x4dd4a0
 * Signature: undefined FUN_004dd4a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004d9c80 @ 0x4d9c80 | (global)
 * CALLEE: FUN_004ef520 @ 0x4ef520 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004ef570 @ 0x4ef570 | (global)
 * CALLEE: FUN_004f28a0 @ 0x4f28a0 | (global)
 * CALLEE: FUN_004f2cb0 @ 0x4f2cb0 | (global)
 * CALLEE: FUN_004f2960 @ 0x4f2960 | (global)
 * CALLEE: FUN_004d8ef0 @ 0x4d8ef0 | (global)
 * CALLEE: FUN_004efb90 @ 0x4efb90 | (global)
 * CALLEE: FUN_00406a86 @ 0x406a86 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: short | short
 */

void FUN_004dd4a0(int param_1,float param_2,undefined4 param_3)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined2 extraout_var;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [8];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined2 uStack_66;
  undefined2 uStack_62;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083bf3b;
  pvStack_c = ExceptionList;
  uStack_bc = 0;
  uStack_18 = 0xbdcccccd;
  uStack_14 = 0xbf800000;
  uStack_10 = 0;
  uStack_3c = 0xbdcccccd;
  uStack_38 = 0x3f800000;
  uStack_34 = 0;
  uStack_24 = 0x3dcccccd;
  uStack_20 = 0xbf800000;
  uStack_1c = 0;
  uStack_30 = 0x3dcccccd;
  uStack_2c = 0x3f800000;
  uStack_28 = 0;
  uStack_b0 = 0;
  iStack_44 = (int)*(char *)(DAT_00bd00f8 + param_1);
  uStack_4 = 0;
  fVar8 = (float)iStack_44 + param_2;
  ExceptionList = &pvStack_c;
  switch(param_1) {
  case 0:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if (cVar1 == '\0') break;
    FUN_004efe50(0,0x19,in_ECX,0xbf800000,0,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
    uStack_9c = param_3;
    uStack_62 = 0x151b;
    FUN_004efb10(auStack_b8);
    uVar15 = 0x1a;
    goto LAB_004de90e;
  case 1:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3c,1);
    if (cVar1 != '\0') {
      FUN_004efe50(1,6,in_ECX,0xbf800000,0,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
      uStack_9c = param_3;
      uStack_62 = 0x151b;
      FUN_004efb10(auStack_b8);
      FUN_004efe50(1,7,in_ECX,0,0x3f800000,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
      fStack_a0 = param_2;
      uStack_66 = 0x151b;
      FUN_004efb10(&uStack_bc);
    }
    break;
  case 2:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3c,1);
    if (cVar1 == '\0') break;
    FUN_004efe50(1,0,in_ECX,0xbf800000,0,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
    uStack_9c = param_3;
    uStack_62 = 0x151b;
    FUN_004efb10(auStack_b8);
    uVar15 = 1;
    uVar6 = 1;
    goto LAB_004de90f;
  case 3:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3c,1);
    if (cVar1 == '\0') break;
    FUN_004efe50(1,4,in_ECX,0xbf800000,0,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
    uVar5 = 0x111b;
    uStack_9c = param_3;
    uStack_62 = 0x111b;
    FUN_004efb10(auStack_b8);
    uVar6 = 5;
    uVar15 = 1;
    goto LAB_004dd928;
  case 4:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3c,1);
    if (cVar1 == '\0') break;
    FUN_004efe50(1,2,in_ECX,0xbf800000,0,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
    uStack_9c = param_3;
    uStack_62 = 0x151b;
    FUN_004efb10(auStack_b8);
    uVar15 = 3;
    uVar6 = 1;
    goto LAB_004de90f;
  case 5:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3c,1);
    if (cVar1 != '\0') {
      FUN_004efe50(1,8,in_ECX,0,0x3f800000,uStack_bc,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0)
      ;
      uStack_9c = param_3;
      uStack_62 = 0x11b;
      FUN_004efb10(auStack_b8);
    }
    break;
  case 6:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x28:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if ((cVar1 == '\0') || (DAT_00b7cb4c < *(int *)(in_ECX + 0x84) + 5U)) break;
    *(uint *)(in_ECX + 0x84) = DAT_00b7cb4c;
    FUN_004efe50(0,0x1b,in_ECX,0xbf800000,0,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
    uStack_9c = param_3;
    uVar5 = 0x111b;
    uStack_62 = 0x111b;
    FUN_004efb10(auStack_b8);
    uVar15 = 0x1c;
    goto LAB_004de833;
  case 7:
  case 8:
  case 9:
  case 10:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if ((cVar1 == '\0') || (DAT_00b7cb4c < *(int *)(in_ECX + 0x84) + 5U)) break;
    *(uint *)(in_ECX + 0x84) = DAT_00b7cb4c;
    FUN_004efe50(0,0x10,in_ECX,0xbf800000,0,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
    uStack_9c = param_3;
    uVar5 = 0x111b;
    uStack_62 = 0x111b;
    FUN_004efb10(auStack_b8);
    uVar15 = 0x11;
    goto LAB_004de833;
  case 0xb:
  case 0x20:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if (cVar1 == '\0') break;
    FUN_004efe50(0,0xe,in_ECX,0xbf800000,0,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
    uVar5 = 0x151b;
    uStack_9c = param_3;
    uStack_62 = 0x151b;
    FUN_004efb10(auStack_b8);
    uVar6 = 0xf;
    uVar15 = 0;
LAB_004dd928:
    FUN_004efe50(uVar15,uVar6,in_ECX,0,0x3f800000,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
    fStack_a0 = param_2;
    uStack_66 = uVar5;
    FUN_004efb10(&uStack_bc);
    break;
  case 0xc:
  case 0xd:
  case 0x2b:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x88) + 5U <= DAT_00b7cb4c)) {
      *(uint *)(in_ECX + 0x88) = DAT_00b7cb4c;
      FUN_004efe50(0,0x12,in_ECX,0xbf800000,0,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
      uStack_9c = param_3;
      uStack_62 = 0x151b;
      FUN_004efb10(auStack_b8);
      FUN_004efe50(0,0x13,in_ECX,0,0x3f800000,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
      fStack_a0 = param_2;
      uStack_66 = 0x151b;
      FUN_004efb10(&uStack_bc);
    }
    break;
  case 0xe:
  case 0xf:
  case 0x11:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x84) + 5U <= DAT_00b7cb4c)) {
      *(uint *)(in_ECX + 0x84) = DAT_00b7cb4c;
      FUN_004efe50(0,0x1b,in_ECX,0xbf800000,0,0,fVar8,0x3f800000,0x3f574bc7,0x3f800000,0,0,0,0);
      uStack_62 = 0x111b;
      FUN_004efb10(auStack_b8);
      FUN_004efe50(0,0x1c,in_ECX,0,0x3f800000,0,fVar8,0x3f800000,0x3f574bc7,0x3f800000,0,0,0,0);
      uStack_66 = 0x111b;
      FUN_004efb10(&uStack_bc);
    }
    break;
  case 0x10:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x8f,5);
    if (cVar1 != '\0') {
      cVar1 = FUN_004d9c80(0x3f000000);
      if (cVar1 == '\0') {
        uStack_40 = 0x3f800000;
        iStack_44 = 0x3f983809;
      }
      else {
        uStack_40 = 0x3f983809;
        iStack_44 = 0x3f800000;
      }
      FUN_004efe50(5,0x1c,in_ECX,0xbf800000,0,0,fVar8,0x3f800000,uStack_40,0x3f800000,0,0,0,0);
      uStack_62 = 0x110f;
      uStack_ac = 0x10;
      FUN_004efb10(auStack_b8);
      FUN_004efe50(5,0x1c,in_ECX,0,0x3f800000,0,fVar8,0x3f800000,uStack_48,0x3f800000,0,0,0,0);
      uStack_66 = 0x110f;
      uStack_b0 = 0x10;
      FUN_004efb10(&uStack_bc);
      *(undefined4 *)(in_ECX + 0x90) = DAT_00b7cb84;
    }
    break;
  case 0x1b:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0x82),0x2a);
    if ((cVar1 == '\0') || (DAT_00b7cb4c < *(int *)(in_ECX + 0x8c) + 5U)) break;
    if (10 < *(short *)(in_ECX + 0x80)) {
LAB_004ddebf:
      sVar2 = FUN_004ef520(0x2a);
      if (sVar2 != 0) break;
      *(short *)(in_ECX + 0x82) = *(short *)(in_ECX + 0x82) + 1;
      if (0x1f < *(short *)(in_ECX + 0x82)) {
        *(undefined2 *)(in_ECX + 0x82) = 0x1c;
      }
      uVar5 = *(undefined2 *)(in_ECX + 0x82);
LAB_004de135:
      FUN_004d88a0(uVar5,0x2a);
      *(undefined2 *)(in_ECX + 0x80) = 0;
      break;
    }
    uVar16 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0x3f800000;
    uVar10 = 0x3f800000;
    uVar9 = 0x3f800000;
    *(uint *)(in_ECX + 0x8c) = DAT_00b7cb4c;
    iVar4 = in_ECX;
    uVar15 = uStack_18;
    uVar6 = uStack_14;
    uVar7 = uStack_10;
    uVar3 = FUN_004d9c10(0,2);
    FUN_004efe50(0x2a,uVar3,iVar4,uVar15,uVar6,uVar7,fVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,
                 uVar16);
    uStack_ac = 0x1b;
    goto LAB_004de1b0;
  case 0x1c:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0x82),0x2a);
    if ((cVar1 == '\0') || (DAT_00b7cb4c < *(int *)(in_ECX + 0x8c) + 5U)) break;
    if (10 < *(short *)(in_ECX + 0x80)) {
LAB_004de0fa:
      sVar2 = FUN_004ef520(0x2a);
      if (sVar2 != 0) break;
      *(short *)(in_ECX + 0x82) = *(short *)(in_ECX + 0x82) + 1;
      if (0x1f < *(short *)(in_ECX + 0x82)) {
        *(undefined2 *)(in_ECX + 0x82) = 0x1c;
      }
      uVar5 = *(undefined2 *)(in_ECX + 0x82);
      goto LAB_004de135;
    }
    uVar16 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0x3f800000;
    uVar10 = 0x3f800000;
    uVar9 = 0x3f800000;
    *(uint *)(in_ECX + 0x8c) = DAT_00b7cb4c;
    iVar4 = in_ECX;
    uVar15 = uStack_3c;
    uVar6 = uStack_38;
    uVar7 = uStack_34;
    uVar3 = FUN_004d9c10(0,2);
    FUN_004efe50(0x2a,uVar3,iVar4,uVar15,uVar6,uVar7,fVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,
                 uVar16);
    uStack_ac = 0x1c;
    goto LAB_004de1b0;
  case 0x1d:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0x82),0x2a);
    if ((cVar1 == '\0') || (DAT_00b7cb4c < *(int *)(in_ECX + 0x8c) + 5U)) break;
    if (10 < *(short *)(in_ECX + 0x80)) goto LAB_004ddebf;
    uVar16 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0x3f800000;
    uVar10 = 0x3f800000;
    uVar9 = 0x3f800000;
    *(uint *)(in_ECX + 0x8c) = DAT_00b7cb4c;
    iVar4 = in_ECX;
    uVar15 = uStack_24;
    uVar6 = uStack_20;
    uVar7 = uStack_1c;
    uVar3 = FUN_004d9c10(0,2);
    FUN_004efe50(0x2a,uVar3,iVar4,uVar15,uVar6,uVar7,fVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,
                 uVar16);
    uStack_ac = 0x1d;
    goto LAB_004de1b0;
  case 0x1e:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0x82),0x2a);
    if ((cVar1 == '\0') || (DAT_00b7cb4c < *(int *)(in_ECX + 0x8c) + 5U)) break;
    if (10 < *(short *)(in_ECX + 0x80)) goto LAB_004de0fa;
    uVar16 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0x3f800000;
    uVar10 = 0x3f800000;
    uVar9 = 0x3f800000;
    *(uint *)(in_ECX + 0x8c) = DAT_00b7cb4c;
    iVar4 = in_ECX;
    uVar15 = uStack_30;
    uVar6 = uStack_2c;
    uVar7 = uStack_28;
    uVar3 = FUN_004d9c10(0,2);
    FUN_004efe50(0x2a,uVar3,iVar4,uVar15,uVar6,uVar7,fVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,
                 uVar16);
    uStack_ac = 0x1e;
LAB_004de1b0:
    uStack_98 = 0x3d000000;
    uStack_62 = 7;
    FUN_004efb10(auStack_b8);
    *(short *)(in_ECX + 0x80) = *(short *)(in_ECX + 0x80) + 1;
    break;
  case 0x1f:
    ExceptionList = &pvStack_c;
    if ((*(char *)(in_ECX + 0x7c) == '\0') &&
       (ExceptionList = &pvStack_c, cVar1 = FUN_004d88c0(0x3b,0), cVar1 != '\0')) {
      FUN_004efe50(0,8,in_ECX,0,0x3f800000,uStack_bc,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0)
      ;
      uStack_9c = param_3;
      uStack_62 = 0x11f;
      iVar4 = FUN_004efb10(auStack_b8);
      *(int *)(in_ECX + 0x98) = iVar4;
      *(bool *)(in_ECX + 0x7c) = iVar4 != 0;
    }
    break;
  case 0x21:
    ExceptionList = &pvStack_c;
    sVar2 = FUN_004ef570(0x21,in_ECX);
    if (sVar2 == 0) {
      cVar1 = FUN_004d88c0(0x3b,0);
      if (cVar1 == '\0') break;
      FUN_004efe50(0,4,in_ECX,0xbf800000,0,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
      uStack_9c = param_3;
      uStack_62 = 0x110f;
      uStack_ac = 0x21;
      FUN_004efb10(auStack_b8);
      FUN_004efe50(0,5,in_ECX,0,0x3f800000,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
      fStack_a0 = param_2;
      uStack_66 = 0x110f;
      uStack_b0 = 0x21;
      FUN_004efb10(&uStack_bc);
    }
    *(undefined4 *)(in_ECX + 0x94) = DAT_00b7cb84;
    break;
  case 0x22:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if (cVar1 != '\0') {
      if ((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) {
        if (*(short *)(in_ECX + 0x124) == 0) {
          FUN_004f28a0(0,2,1,in_ECX,200,0x28a,0xffffffff,0xffffffff);
          FUN_004f2cb0(0,0x3f800000,uStack_bc,fVar8,0x3f800000,0x3f800000,0x3f800000,0x14b);
        }
      }
      else if (*(short *)(in_ECX + 0x1cc) == 0) {
        FUN_004f28a0(0,2,1,in_ECX,200,0x28a,0xffffffff,0xffffffff);
        FUN_004f2cb0(0,0x3f800000,uStack_bc,fVar8,0x3f800000,0x3f800000,0x3f800000,0x15b);
      }
    }
    break;
  case 0x23:
    if ((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) {
      ExceptionList = &pvStack_c;
      if (*(short *)(in_ECX + 0x124) != 0) {
        ExceptionList = &pvStack_c;
        FUN_004f2960();
      }
      break;
    }
  case 0x24:
    ExceptionList = &pvStack_c;
    if (*(short *)(in_ECX + 0x1cc) != 0) {
      ExceptionList = &pvStack_c;
      FUN_004f2960();
    }
    break;
  case 0x25:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if (cVar1 != '\0') {
      FUN_004efe50(0,0x17,in_ECX,0,0x3f800000,uStack_bc,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0
                   ,0);
      uStack_62 = 0x11b;
      FUN_004efb10(auStack_b8);
    }
    break;
  case 0x26:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if (cVar1 != '\0') {
      FUN_004efe50(0,0x17,in_ECX,0,0x3f800000,uStack_bc,fVar8,0x3f800000,0x3f641206,0x3f800000,0,0,0
                   ,0);
      uStack_62 = 0x11b;
      FUN_004efb10(auStack_b8);
    }
    break;
  case 0x29:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if (cVar1 != '\0') {
      FUN_004efe50(0,10,in_ECX,0,0x3f800000,uStack_bc,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0
                  );
      uStack_9c = param_3;
      uStack_62 = 3;
      FUN_004efb10(auStack_b8);
    }
    break;
  case 0x2a:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if (cVar1 != '\0') {
      FUN_004efe50(0,0xb,in_ECX,0,0x3f800000,uStack_bc,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,
                   0);
      uStack_9c = param_3;
      uStack_62 = 3;
      FUN_004efb10(auStack_b8);
    }
    break;
  case 0x2c:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if (cVar1 == '\0') break;
    FUN_004efe50(0,6,in_ECX,0xbf800000,0,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
    uStack_9c = param_3;
    uVar5 = 0x151b;
    uStack_62 = 0x151b;
    FUN_004efb10(auStack_b8);
    uVar15 = 7;
LAB_004de833:
    FUN_004efe50(0,uVar15,in_ECX,0,0x3f800000,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
    fStack_a0 = param_2;
    uStack_66 = uVar5;
    FUN_004efb10(&uStack_bc);
    break;
  case 0x2d:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if (cVar1 == '\0') break;
    FUN_004efe50(0,0xc,in_ECX,0xbf800000,0,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
    uStack_9c = param_3;
    uStack_62 = 0x151b;
    FUN_004efb10(auStack_b8);
    uVar15 = 0xd;
LAB_004de90e:
    uVar6 = 0;
LAB_004de90f:
    FUN_004efe50(uVar6,uVar15,in_ECX,0,0x3f800000,0,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
    fStack_a0 = param_2;
    uStack_66 = 0x151b;
    FUN_004efb10(&uStack_bc);
    break;
  case 0x2e:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if (cVar1 != '\0') {
      FUN_004efe50(0,9,in_ECX,0,0x3f800000,uStack_bc,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0)
      ;
      uStack_62 = 0x11b;
      uStack_98 = 0x3d70d845;
      FUN_004efb10(auStack_b8);
    }
    break;
  case 0x2f:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if ((cVar1 != '\0') && (sVar2 = FUN_004ef570(0x2f,in_ECX), sVar2 == 0)) {
      FUN_004efe50(0,3,in_ECX,0,0x3f800000,uStack_bc,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0)
      ;
      uStack_9c = param_3;
      uStack_62 = 0x103;
      uStack_ac = 0x2f;
      FUN_004efb10(auStack_b8);
    }
    break;
  case 0x30:
    uVar15 = 0x2f;
    goto LAB_004dec67;
  case 0x31:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if ((cVar1 != '\0') && (sVar2 = FUN_004ef570(0x31,in_ECX), sVar2 == 0)) {
      FUN_004efe50(0,0x18,in_ECX,0,0x3f800000,uStack_bc,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0
                   ,0);
      uStack_9c = param_3;
      uStack_62 = 0x103;
      uStack_ac = 0x31;
      FUN_004efb10(auStack_b8);
    }
    break;
  case 0x32:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d8ef0(0x52,(uint)(ushort)(short)*(char *)(in_ECX + 0x7d) << 1,2);
    if (((cVar1 != '\0') &&
        (cVar1 = FUN_004d8ef0(0x52,CONCAT22(extraout_var,(short)*(char *)(in_ECX + 0x7d)) * 2 + 1,5)
        , cVar1 != '\0')) && (sVar2 = FUN_004ef570(0x32,in_ECX), sVar2 == 0)) {
      FUN_004efe50(2,(uint)(ushort)(short)*(char *)(in_ECX + 0x7d) << 1,in_ECX,0xbf800000,0,0,fVar8,
                   0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
      uStack_9c = param_3;
      uStack_62 = 0x111b;
      uStack_ac = 0x32;
      FUN_004efb10(auStack_b8);
      FUN_004efe50(5,CONCAT22(0x3f80,(short)*(char *)(in_ECX + 0x7d)) * 2 + 1,in_ECX,0,0x3f800000,0,
                   fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
      fStack_a0 = param_2;
      uStack_66 = 0x111b;
      uStack_b0 = 0x32;
      FUN_004efb10(&uStack_bc);
    }
    break;
  case 0x33:
    uVar15 = 0x32;
LAB_004dec67:
    ExceptionList = &pvStack_c;
    FUN_004efb90(uVar15,in_ECX);
    break;
  case 0x65:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004d88c0(0x3b,0);
    if ((cVar1 != '\0') && (sVar2 = FUN_004ef570(0x65,in_ECX), sVar2 == 0)) {
      FUN_004efe50(0,0xd,in_ECX,0,0x3f800000,uStack_bc,fVar8,0x3f800000,0x3f800000,0x3f800000,0,0,0,
                   0);
      uStack_9c = param_3;
      uStack_62 = 0x101;
      uStack_ac = 0x65;
      FUN_004efb10(auStack_b8);
    }
  }
  FUN_00406a86();
  return;
}

