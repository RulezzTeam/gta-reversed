/*
 * Decompiled function
 * Entry address: 0x79aa6f
 * Signature: undefined FUN_0079aa6f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00782249 @ 0x782249 | (global)
 * CALLEE: FUN_00792684 @ 0x792684 | (global)
 * CALLEE: FUN_00782633 @ 0x782633 | (global)
 * CALLEE: FUN_007922d1 @ 0x7922d1 | (global)
 * CALLEE: FUN_007951e4 @ 0x7951e4 | (global)
 * CALLEE: FUN_00782662 @ 0x782662 | (global)
 * CALLEE: FUN_00798ec7 @ 0x798ec7 | (global)
 * CALLEE: FUN_00781f69 @ 0x781f69 | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_0079665b @ 0x79665b | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: FUN_00793e03 @ 0x793e03 | (global)
 * CALLEE: FUN_00799203 @ 0x799203 | (global)
 * CALLEE: FUN_007990d6 @ 0x7990d6 | (global)
 * CALLEE: FUN_0079915b @ 0x79915b | (global)
 * CALLEE: FUN_0078283c @ 0x78283c | (global)
 * CALLEE: FUN_00799085 @ 0x799085 | (global)
 * CALLEE: FUN_007836df @ 0x7836df | (global)
 * CALLEE: FUN_007999f2 @ 0x7999f2 | (global)
 * CALLEE: FUN_00792362 @ 0x792362 | (global)
 * CALLEE: FUN_0079897f @ 0x79897f | (global)
 * CALLEE: FUN_007925c9 @ 0x7925c9 | (global)
 * CALLEE: FUN_0078249a @ 0x78249a | (global)
 * CALLEE: FUN_00792302 @ 0x792302 | (global)
 * CALLEE: FUN_007834a5 @ 0x7834a5 | (global)
 * CALLEE: FUN_00793237 @ 0x793237 | (global)
 * CALLEE: FUN_0079992c @ 0x79992c | (global)
 * CALLEE: FUN_0079329e @ 0x79329e | (global)
 * CALLEE: FUN_00797d66 @ 0x797d66 | (global)
 * CALLEE: FUN_00794389 @ 0x794389 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: ulonglong | ulonglong
 * TYPE: undefined8 | undefined8
 * TYPE: char * | char
 * TYPE: undefined4 *[16] | undefined4 *[16
 */

void FUN_0079aa6f(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *apuStack_68 [16];
  undefined1 auStack_28 [24];
  undefined4 uStack_10;
  uint uStack_c;
  undefined4 *puStack_8;
  
  puVar7 = (undefined4 *)0x0;
  puStack_8 = (undefined4 *)0x0;
  if (*(int *)(in_ECX + 0x44) != 0) {
    return;
  }
  uStack_c = param_2;
  puVar3 = apuStack_68[1];
  puVar2 = apuStack_68[0];
  while (apuStack_68[0] = puVar2, apuStack_68[1] = puVar3, uStack_c != 0) {
    puVar2 = *(undefined4 **)(in_ECX + 8);
    uStack_c = uStack_c - 1;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0079ba09;
    apuStack_68[uStack_c] = (undefined4 *)puVar2[2];
    *(undefined4 *)(in_ECX + 8) = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 0;
    (**(code **)*puVar2)(1);
    puVar3 = apuStack_68[1];
    puVar2 = apuStack_68[0];
  }
  switch(param_1) {
  case 0:
    pvVar5 = operator_new(0x20);
    if (pvVar5 == (void *)0x0) break;
    puVar7 = (undefined4 *)FUN_00782249(0,0,0,0);
    goto LAB_0079b9a2;
  case 1:
    pvVar5 = operator_new(0x20);
    if (pvVar5 == (void *)0x0) goto LAB_0079b8db;
    puVar2 = (undefined4 *)
             FUN_00782249(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),
                          *(undefined4 *)(in_ECX + 0x58),apuStack_68[0]);
    goto LAB_0079ae38;
  case 2:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x11:
  case 0x13:
  case 0x20:
  case 0x23:
  case 0x24:
  case 0x27:
  case 0x29:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x4c:
  case 0x4f:
  case 0x54:
  case 0x57:
  case 0x5d:
  case 0x5f:
  case 0x62:
  case 99:
  case 100:
  case 0x66:
  case 0x69:
  case 0x6c:
  case 0x77:
  case 0x7e:
  case 0x84:
  case 0x8a:
  case 0x91:
  case 0x95:
  case 0x9c:
  case 0x9e:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa8:
  case 0xab:
  case 0xb3:
  case 0xb5:
  case 0xb7:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xc5:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd8:
  case 0xde:
  case 0xe0:
  case 0xe4:
  case 0xe7:
  case 0xec:
  case 0xef:
  case 0xf1:
  case 0xf3:
  case 0xfa:
  case 0xff:
  case 0x101:
  case 0x102:
  case 0x103:
  case 0x105:
  case 0x106:
  case 0x108:
  case 0x10a:
  case 0x10c:
  case 0x10e:
  case 0x115:
  case 0x116:
    goto LAB_0079b97c;
  case 3:
  case 0x50:
  case 0x60:
  case 0x6a:
  case 0x78:
  case 0x8b:
  case 0x92:
  case 0x9d:
  case 0x104:
    goto LAB_0079b8e5;
  case 10:
  case 0x14:
  case 0x7f:
    FUN_00792684();
    goto LAB_0079b97c;
  case 0xb:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 == (void *)0x0) break;
    uVar9 = 2;
LAB_0079b35f:
    puVar7 = (undefined4 *)FUN_00782633(uVar9,0);
    goto LAB_0079b9a2;
  case 0xc:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 0x40;
      goto LAB_0079b35f;
    }
    break;
  case 0xd:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 1;
      goto LAB_0079b35f;
    }
    break;
  case 0xe:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 4;
      goto LAB_0079b35f;
    }
    break;
  case 0xf:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 0x100;
      goto LAB_0079b35f;
    }
    break;
  case 0x10:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 8;
      goto LAB_0079b35f;
    }
    break;
  case 0x12:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 == (void *)0x0) goto LAB_0079b8db;
    puVar2 = (undefined4 *)FUN_00782633(0,apuStack_68[0],0);
    goto LAB_0079ae38;
  case 0x15:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 0x200;
      goto LAB_0079b35f;
    }
    break;
  case 0x16:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 0x400;
      goto LAB_0079b35f;
    }
    break;
  case 0x17:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 0x800;
      goto LAB_0079b35f;
    }
    break;
  case 0x18:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 0;
      goto LAB_0079b2d2;
    }
LAB_0079ac5f:
    puVar2 = (undefined4 *)0x0;
    goto LAB_0079ac61;
  case 0x19:
    puVar2[6] = puVar3;
    apuStack_68[1] = (undefined4 *)0x0;
    goto LAB_0079ac71;
  default:
    FUN_0079227b();
    goto LAB_0079ad86;
  case 0x1c:
    FUN_00782633(0,0,*(undefined4 *)(puVar2[2] + 0x18));
    FUN_007951e4(auStack_28);
    uStack_10 = 0;
    apuStack_68[0] = (undefined4 *)0x0;
    FUN_00782662();
    puVar7 = puVar2;
    goto LAB_0079ad86;
  case 0x1d:
    puVar2[6] = *(undefined4 *)(puVar3[2] + 0x18);
    FUN_007951e4(puVar2);
    puVar2[6] = 0;
    goto switchD_0079aacd_caseD_49;
  case 0x1e:
    puVar7 = (undefined4 *)FUN_00798ec7();
    goto LAB_0079b9a2;
  case 0x1f:
    puStack_8 = (undefined4 *)FUN_00798ec7();
    FUN_007922d1(puStack_8);
    puVar2 = (undefined4 *)FUN_00781f69();
    goto LAB_0079b97c;
  case 0x21:
    pvVar5 = operator_new(0x14);
    if (pvVar5 == (void *)0x0) goto LAB_0079b8db;
    pcVar12 = "TypeDefs";
LAB_0079ad2f:
    puVar2 = (undefined4 *)FUN_00781fab(apuStack_68[0],0,pcVar12);
    goto LAB_0079ae38;
  case 0x22:
    pvVar5 = operator_new(0x14);
    if (pvVar5 == (void *)0x0) goto LAB_0079ad55;
    pcVar12 = "TypeDefs";
LAB_0079b5de:
    puVar7 = (undefined4 *)FUN_00781fab(apuStack_68[0],apuStack_68[1],pcVar12);
    goto LAB_0079ad57;
  case 0x25:
    FUN_0079665b(0,puVar2 + 4,0,0,*(undefined4 *)(in_ECX + 0xc),1,&puStack_8,0);
    puVar7 = puStack_8;
    goto LAB_0079ad86;
  case 0x26:
    iVar6 = FUN_0079665b(0,puVar2 + 4,0,0,*(undefined4 *)(in_ECX + 0xc),1,&puStack_8,0);
    puVar7 = puStack_8;
    if (((iVar6 == 0) && (puStack_8 != (undefined4 *)0x0)) && (puStack_8[1] != 1)) {
      FUN_007921dc();
    }
    goto LAB_0079ad86;
  case 0x28:
    FUN_00793e03();
    goto LAB_0079b8f2;
  case 0x2a:
    puVar2 = (undefined4 *)FUN_00799203();
    goto LAB_0079ae38;
  case 0x2b:
  case 0x48:
  case 0x56:
  case 0x5a:
  case 0x5c:
  case 0x65:
  case 0x72:
  case 0x73:
  case 0x76:
  case 0x86:
  case 0x8d:
  case 0x94:
  case 0x98:
  case 0xa2:
  case 0xb1:
  case 0xb4:
  case 0xb6:
  case 0xca:
  case 0xfe:
  case 0x114:
    goto switchD_0079aacd_caseD_2b;
  case 0x30:
    pvVar5 = operator_new(0x24);
    if (pvVar5 == (void *)0x0) break;
    uVar14 = 0;
LAB_0079ae63:
    uVar9 = 0x100000001;
    uVar13 = 0;
LAB_0079b0c2:
    puVar7 = (undefined4 *)FUN_0078283c(uVar13,uVar14,uVar9,0);
    goto LAB_0079b9a2;
  case 0x31:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 4;
      goto LAB_0079ae63;
    }
    break;
  case 0x32:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 10;
      goto LAB_0079ae63;
    }
    break;
  case 0x33:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0xb;
      goto LAB_0079ae63;
    }
    break;
  case 0x34:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0xc;
      goto LAB_0079ae63;
    }
    break;
  case 0x35:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 0x400000001;
      uVar14 = 0xb;
      uVar13 = 1;
      goto LAB_0079b0c2;
    }
    break;
  case 0x36:
    puVar7 = (undefined4 *)FUN_007990d6();
    goto LAB_0079b9a2;
  case 0x37:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 0x400000004;
      uVar14 = 0xb;
      uVar13 = 2;
      goto LAB_0079b0c2;
    }
    break;
  case 0x38:
    puVar7 = (undefined4 *)FUN_0079915b(puVar2,puVar3,apuStack_68[2]);
    goto LAB_0079b9a2;
  case 0x39:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0xe;
LAB_0079b0c0:
      uVar9 = 0x100000001;
      uVar13 = 3;
      goto LAB_0079b0c2;
    }
    break;
  case 0x3a:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0xf;
      goto LAB_0079b0c0;
    }
    break;
  case 0x3b:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0x10;
      goto LAB_0079b0c0;
    }
    break;
  case 0x3c:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0x11;
      goto LAB_0079b0c0;
    }
    break;
  case 0x3d:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0x12;
      goto LAB_0079b0c0;
    }
    break;
  case 0x3e:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0x13;
      goto LAB_0079b0c0;
    }
    break;
  case 0x3f:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0x14;
      goto LAB_0079b0c0;
    }
    break;
  case 0x40:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0x15;
      goto LAB_0079b0c0;
    }
    break;
  case 0x41:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0x16;
      goto LAB_0079b0c0;
    }
    break;
  case 0x42:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0x17;
      goto LAB_0079b0c0;
    }
    break;
  case 0x43:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0x18;
      goto LAB_0079b0c0;
    }
    break;
  case 0x44:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0x19;
      goto LAB_0079b0c0;
    }
    break;
  case 0x45:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0x1a;
      goto LAB_0079b0c0;
    }
    break;
  case 0x46:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0x1b;
      goto LAB_0079b0c0;
    }
    break;
  case 0x47:
    pvVar5 = operator_new(0x24);
    if (pvVar5 != (void *)0x0) {
      uVar14 = 0x1c;
      goto LAB_0079b0c0;
    }
    break;
  case 0x49:
  case 0x5b:
  case 0x74:
  case 0x87:
  case 0x8e:
  case 0x99:
    goto switchD_0079aacd_caseD_49;
  case 0x4a:
    goto LAB_0079b0da;
  case 0x4b:
LAB_0079b0da:
    puVar7 = (undefined4 *)FUN_00799085();
    goto LAB_0079b9a2;
  case 0x4d:
    FUN_00793e03();
    goto switchD_0079aacd_caseD_49;
  case 0x4e:
    goto LAB_0079b5a1;
  case 0x51:
  case 0x61:
  case 0x89:
  case 0x9b:
    goto switchD_0079aacd_caseD_51;
  case 0x52:
  case 0x53:
    pvVar5 = operator_new(0x14);
    if (pvVar5 != (void *)0x0) {
      pcVar12 = "Semantics";
      goto LAB_0079ad2f;
    }
    goto LAB_0079b8db;
  case 0x55:
    puVar7 = (undefined4 *)FUN_00781f69();
    goto LAB_0079ad57;
  case 0x58:
    pvVar5 = operator_new(0x18);
    if (pvVar5 == (void *)0x0) goto LAB_0079b8db;
    puVar2 = (undefined4 *)FUN_007836df();
    goto LAB_0079ae38;
  case 0x59:
    pvVar5 = operator_new(0x18);
    if (pvVar5 == (void *)0x0) goto LAB_0079ad55;
    puVar7 = (undefined4 *)FUN_007836df();
    goto LAB_0079ad57;
  case 0x5e:
    goto LAB_0079b5a1;
  case 0x67:
  case 0x79:
    goto LAB_0079b2ad;
  case 0x68:
    puVar3 = (undefined4 *)FUN_00781f69();
    apuStack_68[0] = (undefined4 *)0x0;
LAB_0079b2ad:
    apuStack_68[1] = (undefined4 *)0x0;
LAB_0079b2b0:
    FUN_007925c9();
    puVar7 = puVar3;
    goto LAB_0079ad86;
  case 0x6b:
    puVar7 = (undefined4 *)FUN_007999f2(puVar2,puVar3,apuStack_68[2],apuStack_68[3]);
    goto LAB_0079b9a2;
  case 0x6d:
    pvVar5 = operator_new(0x14);
    if (pvVar5 != (void *)0x0) {
      pcVar12 = "VariableDim";
      goto LAB_0079ad2f;
    }
    goto LAB_0079b8db;
  case 0x6e:
    pvVar5 = operator_new(0x14);
    if (pvVar5 != (void *)0x0) {
      pcVar12 = "VariableDim";
      goto LAB_0079b5de;
    }
    goto LAB_0079ad55;
  case 0x6f:
    goto switchD_0079aacd_caseD_6f;
  case 0x70:
    if ((puVar2 != (undefined4 *)0x0) && (iVar6 = puVar2[2], iVar6 != 0)) {
      iVar4 = *(int *)(iVar6 + 0x18);
      *(undefined4 **)(iVar6 + 0x1c) = puVar3;
      *(undefined4 **)(iVar4 + 0x28) = apuStack_68[2];
      *(undefined4 *)(iVar4 + 0x3c) = 1;
      iVar4 = *(int *)(in_ECX + 0xc);
      apuStack_68[1] = (undefined4 *)0x0;
      apuStack_68[2] = (undefined4 *)0x0;
      for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x1c)) {
        for (iVar8 = *(int *)(iVar4 + 0x18); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0xc)) {
          iVar1 = *(int *)(iVar8 + 8);
          if (((iVar1 != 0) && (*(int *)(iVar1 + 4) == 5)) &&
             (*(int *)(iVar1 + 0x24) == *(int *)(iVar6 + 0x24))) {
            if (*(int *)(*(int *)(*(int *)(iVar8 + 8) + 0x18) + 0x3c) != 0) {
              FUN_007921dc();
            }
            *(undefined4 *)(*(int *)(*(int *)(iVar8 + 8) + 0x18) + 0x3c) = 1;
            goto switchD_0079aacd_caseD_6f;
          }
        }
      }
    }
switchD_0079aacd_caseD_6f:
    puVar7 = apuStack_68[0];
    apuStack_68[0] = (undefined4 *)0x0;
    FUN_00792362();
    *(undefined4 *)(in_ECX + 0x14) = 0;
    goto LAB_0079ad86;
  case 0x71:
    puVar3 = (undefined4 *)FUN_0079897f(puVar3,apuStack_68[2],apuStack_68[3]);
    FUN_007922d1(puVar3);
    goto LAB_0079b2b0;
  case 0x75:
    goto LAB_0079b5a1;
  case 0x7a:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 == (void *)0x0) goto LAB_0079ac5f;
    uVar9 = 0x10;
LAB_0079b2d2:
    puVar2 = (undefined4 *)FUN_00782633(uVar9,apuStack_68[0]);
LAB_0079ac61:
    iVar6 = FUN_007922d1(puVar2);
    if (iVar6 != 0) {
LAB_0079ac71:
      apuStack_68[0] = (undefined4 *)0x0;
    }
LAB_0079b2fc:
    FUN_007951e4(puVar2);
    puVar7 = puVar2;
    goto LAB_0079ad86;
  case 0x7b:
    puVar2[6] = puVar3;
    apuStack_68[1] = (undefined4 *)0x0;
    apuStack_68[0] = (undefined4 *)0x0;
    if ((puVar2[4] & 0x70) == 0) {
      puVar2[4] = puVar2[4] | 0x10;
    }
    goto LAB_0079b2fc;
  case 0x80:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 0x10;
      goto LAB_0079b35f;
    }
    break;
  case 0x81:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 0x20;
      goto LAB_0079b35f;
    }
    break;
  case 0x82:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 0x30;
      goto LAB_0079b35f;
    }
    break;
  case 0x83:
    pvVar5 = operator_new(0x1c);
    if (pvVar5 != (void *)0x0) {
      uVar9 = 0x50;
      goto LAB_0079b35f;
    }
    break;
  case 0x85:
    pvVar5 = operator_new(0x14);
    if (pvVar5 == (void *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)FUN_00781fab(0,0,"Stmts");
    }
    iVar6 = FUN_007922d1(puVar7);
    if (iVar6 != 0) {
      pvVar5 = operator_new(0x30);
      if (pvVar5 == (void *)0x0) {
        uVar14 = 0;
      }
      else {
        uVar14 = FUN_0078249a(3,apuStack_68[0],apuStack_68[2],apuStack_68[1]);
      }
      puVar7[2] = uVar14;
      iVar6 = FUN_007922d1(uVar14);
      if (iVar6 != 0) {
        apuStack_68[0] = (undefined4 *)0x0;
        apuStack_68[1] = (undefined4 *)0x0;
        apuStack_68[2] = (undefined4 *)0x0;
      }
    }
    *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + 1;
    goto LAB_0079ad86;
  case 0x88:
    FUN_00792302();
    goto switchD_0079aacd_caseD_2b;
  case 0x8c:
    pvVar5 = operator_new(0x14);
    if (pvVar5 == (void *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)FUN_00781fab(0,0,"Passes");
    }
    iVar6 = FUN_007922d1(puVar7);
    if (iVar6 != 0) {
      pvVar5 = operator_new(0x30);
      if (pvVar5 == (void *)0x0) {
        uVar14 = 0;
      }
      else {
        uVar14 = FUN_0078249a(4,apuStack_68[0],apuStack_68[2],apuStack_68[1]);
      }
      puVar7[2] = uVar14;
      iVar6 = FUN_007922d1(uVar14);
      if (iVar6 != 0) {
        apuStack_68[0] = (undefined4 *)0x0;
        apuStack_68[1] = (undefined4 *)0x0;
        apuStack_68[2] = (undefined4 *)0x0;
      }
    }
    goto LAB_0079ad86;
  case 0x8f:
    FUN_00792302();
    *(undefined4 *)(in_ECX + 0x48) = 0;
switchD_0079aacd_caseD_2b:
    puVar7 = (undefined4 *)0x0;
    goto LAB_0079ad86;
  case 0x90:
    *(undefined4 *)(in_ECX + 0x48) = 1;
switchD_0079aacd_caseD_51:
    puVar7 = (undefined4 *)0x0;
LAB_0079b57a:
    FUN_00792362();
    goto LAB_0079ad86;
  case 0x93:
    pvVar5 = operator_new(0x14);
    if (pvVar5 == (void *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)FUN_00781fab(0,0,"States");
    }
    iVar6 = FUN_007922d1(puVar7);
    if (iVar6 != 0) {
      pvVar5 = operator_new(0x1c);
      if (pvVar5 == (void *)0x0) {
        uVar14 = 0;
      }
      else {
        uVar14 = FUN_007834a5(apuStack_68[0],apuStack_68[1],apuStack_68[3]);
      }
      puVar7[2] = uVar14;
      iVar6 = FUN_007922d1(uVar14);
      if (iVar6 != 0) {
        apuStack_68[0] = (undefined4 *)0x0;
        apuStack_68[1] = (undefined4 *)0x0;
        apuStack_68[3] = (undefined4 *)0x0;
      }
    }
    goto LAB_0079ad86;
  case 0x96:
    *(undefined4 *)(in_ECX + 0x48) = 1;
    goto LAB_0079ad86;
  case 0x97:
    *(undefined4 *)(in_ECX + 0x48) = 0;
    goto LAB_0079ad86;
  case 0x9a:
    goto LAB_0079b5a1;
  case 0xa3:
  case 0xb2:
    puVar7 = (undefined4 *)FUN_00793237(puVar2);
    goto LAB_0079ad86;
  case 0xa4:
    puVar2 = (undefined4 *)0x0;
    goto LAB_0079b51a;
  case 0xa5:
LAB_0079b51a:
    puVar7 = (undefined4 *)FUN_0079992c(puVar2);
    goto LAB_0079ad86;
  case 0xa6:
    puVar7 = puVar2;
    puVar11 = puVar2;
    puVar2 = puVar3;
    goto LAB_0079b535;
  case 0xa7:
    pvVar5 = operator_new(0x14);
    if (pvVar5 != (void *)0x0) {
      pcVar12 = "Stmts";
      goto LAB_0079ad2f;
    }
    goto LAB_0079b8db;
  case 0xa9:
  case 0xac:
    puVar7 = (undefined4 *)0x0;
    puVar11 = puVar3;
LAB_0079b535:
    puVar7 = (undefined4 *)FUN_0079329e(puVar7,puVar2,puVar11);
    goto LAB_0079ad86;
  case 0xaa:
  case 0xad:
    puVar7 = (undefined4 *)FUN_0079329e(puVar3,apuStack_68[2],apuStack_68[3],apuStack_68[4]);
    goto LAB_0079b57a;
  case 0xae:
    uVar14 = 0;
    goto LAB_0079b587;
  case 0xaf:
    uVar14 = apuStack_68[2];
LAB_0079b587:
    puVar7 = (undefined4 *)FUN_00797d66(puVar2,puVar3,uVar14);
    goto LAB_0079ad86;
  case 0xb0:
LAB_0079b5a1:
    FUN_00792302();
    puVar7 = (undefined4 *)0x0;
    goto LAB_0079ad86;
  case 0xb8:
    pvVar5 = operator_new(0x14);
    if (pvVar5 != (void *)0x0) {
      pcVar12 = "DwordExpr";
      goto LAB_0079ad2f;
    }
    goto LAB_0079b8db;
  case 0xb9:
    pvVar5 = operator_new(0x14);
    if (pvVar5 != (void *)0x0) {
      pcVar12 = "DwordExpr";
      goto LAB_0079b5de;
    }
LAB_0079ad55:
    puVar7 = (undefined4 *)0x0;
LAB_0079ad57:
    iVar6 = FUN_007922d1(puVar7);
    if (iVar6 != 0) {
LAB_0079b8ef:
      apuStack_68[0] = (undefined4 *)0x0;
      puVar3 = puVar7;
LAB_0079b8f2:
      apuStack_68[1] = (undefined4 *)0x0;
      puVar7 = puVar3;
    }
    goto LAB_0079ad86;
  case 0xbf:
    uVar9 = 0x3ff0000000000000;
    uVar14 = 1;
    goto LAB_0079b60d;
  case 0xc0:
    uVar9 = 0;
    uVar14 = 0;
LAB_0079b60d:
    puVar7 = (undefined4 *)FUN_00794389(0,uVar14,uVar9,in_ECX + 0x20);
    goto LAB_0079b9a2;
  case 0xc1:
  case 0xc2:
    puVar7 = (undefined4 *)FUN_007944ad(puVar2);
    goto LAB_0079b9a2;
  case 0xc3:
    puVar7 = (undefined4 *)FUN_0079452c(puVar2);
    goto LAB_0079b9a2;
  case 0xc4:
    puVar7 = (undefined4 *)FUN_00796dfa();
    goto LAB_0079b9a2;
  case 0xc6:
  case 199:
    uVar14 = 1;
    goto LAB_0079b736;
  case 200:
    puVar7 = (undefined4 *)FUN_0079a3c0(puVar2,puVar3,0);
    goto LAB_0079b9a2;
  case 0xc9:
    puVar2 = (undefined4 *)FUN_00792e85(puVar2);
    puVar3 = puVar2;
    goto LAB_0079ae42;
  case 0xcb:
    puVar2 = puVar3;
    goto LAB_0079b67f;
  case 0xcc:
  case 0xcd:
LAB_0079b67f:
    puVar7 = (undefined4 *)FUN_00794c10(puVar2);
    goto LAB_0079b9a2;
  case 0xce:
    uVar14 = 0;
    goto LAB_0079b68c;
  case 0xcf:
    puVar7 = (undefined4 *)FUN_00794d48(puVar2);
    goto LAB_0079b9a2;
  case 0xd0:
    uVar14 = 1;
LAB_0079b68c:
    puVar7 = (undefined4 *)FUN_0079a88b(puVar2,puVar3,apuStack_68[2],uVar14);
    goto LAB_0079ad86;
  case 0xd4:
    puVar7 = (undefined4 *)FUN_0079927b();
    goto LAB_0079b9a2;
  case 0xd5:
    puVar7 = (undefined4 *)FUN_0079476f();
    goto LAB_0079b9a2;
  case 0xd6:
    uVar13 = 1;
    uVar10 = ZEXT48(puVar2);
    uVar14 = 0x21;
    goto LAB_0079b932;
  case 0xd7:
    uVar13 = 1;
    uVar10 = ZEXT48(puVar2);
    uVar14 = 0x22;
    goto LAB_0079b932;
  case 0xd9:
    uVar13 = 1;
    uVar10 = ZEXT48(puVar2);
    uVar14 = 2;
    goto LAB_0079b932;
  case 0xda:
    uVar13 = 1;
    uVar10 = ZEXT48(puVar2);
    uVar14 = 3;
    goto LAB_0079b932;
  case 0xdb:
    uVar13 = 1;
    uVar10 = ZEXT48(puVar2);
    uVar14 = 4;
    goto LAB_0079b932;
  case 0xdc:
    uVar13 = 1;
    uVar10 = ZEXT48(puVar2);
    uVar14 = 5;
    goto LAB_0079b932;
  case 0xdd:
    uVar13 = 1;
    uVar10 = ZEXT48(puVar2);
    uVar14 = 6;
    goto LAB_0079b932;
  case 0xdf:
    uVar14 = 0;
LAB_0079b736:
    puVar7 = (undefined4 *)FUN_00796f1a(puVar2,puVar3,uVar14,1);
    goto LAB_0079b9a2;
  case 0xe1:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 7;
    goto LAB_0079b932;
  case 0xe2:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 8;
    goto LAB_0079b932;
  case 0xe3:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 9;
    goto LAB_0079b932;
  case 0xe5:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 10;
    goto LAB_0079b932;
  case 0xe6:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0xb;
    goto LAB_0079b932;
  case 0xe8:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0xc;
    goto LAB_0079b932;
  case 0xe9:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0xd;
    goto LAB_0079b932;
  case 0xea:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0xe;
    goto LAB_0079b932;
  case 0xeb:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0xf;
    goto LAB_0079b932;
  case 0xed:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0x10;
    goto LAB_0079b932;
  case 0xee:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0x11;
    goto LAB_0079b932;
  case 0xf0:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0x12;
    goto LAB_0079b932;
  case 0xf2:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0x13;
    goto LAB_0079b932;
  case 0xf4:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0x15;
    goto LAB_0079b932;
  case 0xf5:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0x1c;
    goto LAB_0079b932;
  case 0xf6:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0x1d;
    goto LAB_0079b932;
  case 0xf7:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0x1e;
    goto LAB_0079b932;
  case 0xf8:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0x1f;
    goto LAB_0079b932;
  case 0xf9:
    uVar13 = 1;
    uVar10 = CONCAT44(puVar3,puVar2);
    uVar14 = 0x20;
    goto LAB_0079b932;
  case 0xfb:
    puVar7 = (undefined4 *)FUN_00797168(puVar2,puVar3,apuStack_68[2]);
    goto LAB_0079b9a2;
  case 0xfc:
    pvVar5 = operator_new(0x14);
    if (pvVar5 != (void *)0x0) {
      pcVar12 = "Arguments";
      goto LAB_0079ad2f;
    }
    goto LAB_0079b8db;
  case 0xfd:
    pvVar5 = operator_new(0x14);
    if (pvVar5 == (void *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)FUN_00781fab(apuStack_68[1],0,"Arguments");
    }
    iVar6 = FUN_007922d1(puVar7);
    if (iVar6 == 0) goto LAB_0079ad86;
LAB_0079b8e5:
    puVar7 = (undefined4 *)FUN_00781f69();
    goto LAB_0079b8ef;
  case 0x100:
    pvVar5 = operator_new(0x14);
    if (pvVar5 != (void *)0x0) {
      pcVar12 = "Value";
      goto LAB_0079ad2f;
    }
LAB_0079b8db:
    puVar2 = (undefined4 *)0x0;
LAB_0079ae38:
    puVar3 = (undefined4 *)FUN_007922d1(puVar2);
LAB_0079ae42:
    puVar7 = puVar2;
    if (puVar3 != (undefined4 *)0x0) {
LAB_0079b97c:
      apuStack_68[0] = (undefined4 *)0x0;
      puVar7 = puVar2;
    }
    goto LAB_0079ad86;
  case 0x107:
    if ((*(int *)(in_ECX + 0xc) != 0) && (*(int *)(*(int *)(in_ECX + 0xc) + 0x10) == 7)) {
      FUN_00792230();
    }
    uVar13 = 0;
    uVar10 = CONCAT44(apuStack_68[0],apuStack_68[1]);
    uVar14 = 1;
LAB_0079b932:
    puVar7 = (undefined4 *)FUN_007994a6(uVar14,uVar10,uVar13);
    goto LAB_0079b9a2;
  case 0x109:
    puVar2[6] = -puVar2[6];
    apuStack_68[0] = (undefined4 *)0x0;
    puVar7 = puVar2;
    goto LAB_0079ad86;
  case 0x10b:
    apuStack_68[0] = (undefined4 *)0x0;
    *(double *)(puVar2 + 6) = -*(double *)(puVar2 + 6);
    puVar7 = puVar2;
    goto LAB_0079ad86;
  case 0x10d:
    puVar7 = (undefined4 *)FUN_00793448();
    goto LAB_0079ad86;
  case 0x10f:
  case 0x110:
  case 0x111:
  case 0x117:
  case 0x118:
  case 0x119:
  case 0x11a:
  case 0x11b:
  case 0x11c:
  case 0x11d:
  case 0x11e:
  case 0x11f:
  case 0x120:
    pvVar5 = operator_new(0x30);
    if (pvVar5 == (void *)0x0) break;
    puVar7 = (undefined4 *)FUN_0078219e(in_ECX + 0x20);
    goto LAB_0079b9a2;
  case 0x112:
  case 0x113:
    *(undefined4 *)(in_ECX + 0x18) = puVar2[6];
    goto LAB_0079b97c;
  case 0x121:
    puVar7 = (undefined4 *)FUN_0079338e();
    goto LAB_0079ad86;
  case 0x122:
    uVar14 = 0;
    goto LAB_0079b9bd;
  case 0x123:
    uVar14 = 1;
LAB_0079b9bd:
    puVar7 = (undefined4 *)FUN_007933a7(uVar14);
    goto LAB_0079ad86;
  }
  puVar7 = (undefined4 *)0x0;
LAB_0079b9a2:
  FUN_007922d1(puVar7);
LAB_0079ad86:
  param_1 = 0;
  if (param_2 != 0) {
    do {
      if (apuStack_68[param_1] != (undefined4 *)0x0) {
        (**(code **)*apuStack_68[param_1])(1);
      }
      param_1 = param_1 + 1;
    } while (param_1 < param_2);
  }
  if (*(int *)(in_ECX + 0x44) == 0) {
    pvVar5 = operator_new(0x14);
    if (pvVar5 == (void *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_00781fab(puVar7,*(undefined4 *)(in_ECX + 8),"Stack");
    }
    if (iVar6 == 0) {
LAB_0079ba09:
      FUN_0079227b();
    }
    else {
      *(int *)(in_ECX + 8) = iVar6;
    }
  }
  else if (puVar7 != (undefined4 *)0x0) {
    (**(code **)*puVar7)(1);
  }
  return;
switchD_0079aacd_caseD_49:
  puVar3 = apuStack_68[1];
  goto LAB_0079b8f2;
}

