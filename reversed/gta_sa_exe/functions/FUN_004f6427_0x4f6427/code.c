/*
 * Decompiled function
 * Entry address: 0x4f6427
 * Signature: undefined FUN_004f6427(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004ef570 @ 0x4ef570 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_0040a125 @ 0x40a125 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f6427(undefined4 param_1,float param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined2 uVar7;
  float10 fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined1 auStack_80 [12];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_2a;
  undefined2 uStack_24;
  void *pvStack_c;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  uStack_70 = 0;
  param_1 = 0;
  ExceptionList = &pvStack_4;
  cVar2 = FUN_004d88c0(0x8a,0x13);
  if (((cVar2 == '\0') || (cVar2 = FUN_004d88c0(0x27,2), cVar2 == '\0')) ||
     (cVar2 = FUN_004d88c0(0x1b,3), cVar2 == '\0')) goto switchD_004f64ac_caseD_5d;
  switch(param_1) {
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
    switch(*(undefined1 *)(in_ECX + 0x98)) {
    case 0:
      uVar5 = 0x27;
      break;
    case 1:
      uVar5 = 0x29;
      break;
    default:
      uVar5 = 0x28;
      break;
    case 3:
      uVar5 = 0x2b;
      break;
    case 4:
      uVar5 = 0x2a;
    }
    cVar2 = *(char *)(DAT_00bd00f8 + 0x4e);
    goto LAB_004f6592;
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
    switch(*(undefined1 *)(in_ECX + 0x98)) {
    case 0:
      uVar5 = 0x20;
      break;
    case 1:
      uVar5 = 0x22;
      break;
    default:
      uVar5 = 0x21;
      break;
    case 3:
      uVar5 = 0x24;
      break;
    case 4:
      uVar5 = 0x23;
    }
    cVar2 = *(char *)(DAT_00bd00f8 + 0x54);
LAB_004f6592:
    iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar1 == 0) {
      puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar6 = (undefined4 *)(iVar1 + 0x30);
    }
    FUN_004efe50(0x13,uVar5,in_ECX,*puVar6,puVar6[1],puVar6[2],(float)(int)cVar2,0x3f800000,
                 0x3f800000,0x3f800000,0,0,0,0);
    uStack_60 = 0x3ca3d70a;
LAB_004f748a:
    FUN_0040a125();
    return;
  case 0x5a:
    cVar2 = *(char *)(DAT_00bd00f8 + 0x5a);
    iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar1 == 0) {
      puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar6 = (undefined4 *)(iVar1 + 0x30);
    }
    uVar5 = 0;
    uVar9 = 3;
    goto LAB_004f668e;
  case 0x5b:
    cVar2 = *(char *)(DAT_00bd00f8 + 0x5b);
    iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar1 == 0) {
      puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar6 = (undefined4 *)(iVar1 + 0x30);
    }
    uVar5 = 0x44;
    goto LAB_004f668c;
  case 0x5c:
    cVar2 = *(char *)(DAT_00bd00f8 + 0x5c);
    iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar1 == 0) {
      puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar6 = (undefined4 *)(iVar1 + 0x30);
    }
    uVar5 = 0x35;
LAB_004f668c:
    uVar9 = 2;
LAB_004f668e:
    FUN_004efe50(uVar9,uVar5,in_ECX,*puVar6,puVar6[1],puVar6[2],(float)(int)cVar2,0x3f800000,
                 0x3f800000,0x3f800000,0,0,0,0);
    goto LAB_004f748a;
  case 99:
    cVar2 = *(char *)(DAT_00bd00f8 + 99);
    if ((((uint)(*(int *)(in_ECX + 0xcc) + DAT_008cbd7c) <= DAT_00b7cb84) &&
        (_DAT_008cbd74 <= param_2)) &&
       ((param_2 = param_2 / _DAT_008cbd78, 1.0 <= param_2 || (0.0 <= param_2)))) {
      if (param_2 < 1.0) {
        if (param_2 <= 1e-05) break;
      }
      else {
        param_2 = 1.0;
      }
      if (DAT_00c8132c < 0.5) {
        fVar8 = (float10)FUN_004d9e50(param_2);
        iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
        if (iVar1 == 0) {
          puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
        }
        else {
          puVar6 = (undefined4 *)(iVar1 + 0x30);
        }
        FUN_004efe50(2,0x42,in_ECX,*puVar6,puVar6[1],puVar6[2],
                     (float)(fVar8 * (float10)20.0 + (float10)_DAT_00b6b9c8 + (float10)(int)cVar2),
                     0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
        FUN_004efb10(auStack_80);
        *(uint *)(in_ECX + 0xcc) = DAT_00b7cb84;
      }
    }
    break;
  case 100:
    cVar2 = *(char *)(DAT_00bd00f8 + 100);
    if ((*(short *)(in_ECX + 0xe0) != -1) &&
       (cVar3 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),*(short *)(in_ECX + 0xe0)),
       cVar3 != '\0')) {
      uVar5 = FUN_004d9c10(3,5);
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(*(undefined2 *)(in_ECX + 0xe0),uVar5,in_ECX,*puVar6,puVar6[1],puVar6[2],
                   (float)(int)cVar2,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
      uStack_64 = 0x3f800000;
      uStack_60 = 0x3dcccccd;
      uStack_68 = 0x40000000;
      goto LAB_004f748a;
    }
    goto LAB_004f749f;
  case 0x66:
    cVar2 = FUN_004d88c0(0x8f,5);
    if (cVar2 != '\0') {
      cVar2 = *(char *)(DAT_00bd00f8 + 0x66);
      sVar4 = FUN_004ef570(0x66,in_ECX);
      if (sVar4 == 0) {
        iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
        if (iVar1 == 0) {
          puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
        }
        else {
          puVar6 = (undefined4 *)(iVar1 + 0x30);
        }
        FUN_004efe50(5,0x53,in_ECX,*puVar6,puVar6[1],puVar6[2],(float)(int)cVar2,0x3f800000,
                     0x3f800000,0x3f800000,0,0,0,0);
        uStack_64 = 0x3f63d70a;
        uStack_60 = 0x3cf5c28f;
        uStack_68 = 0x40000000;
        uStack_2a = 0x80;
        FUN_004ef820(*(undefined4 *)(in_ECX + 4));
        uStack_74 = 0x66;
        goto LAB_004f748a;
      }
    }
    break;
  case 0x67:
    iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar1 == 0) {
      puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar6 = (undefined4 *)(iVar1 + 0x30);
    }
    FUN_004efe50(0x13,0x25,in_ECX,*puVar6,puVar6[1],puVar6[2],
                 (float)(int)*(char *)(DAT_00bd00f8 + 0x67),0x3f800000,0x3f800000,0x3f800000,0,0,0,0
                );
    uStack_60 = 0x3d4ccccd;
    uStack_68 = 0x40000000;
    uStack_74 = 0x67;
    goto LAB_004f748a;
  case 0x6b:
    fVar10 = (float)(int)*(char *)(DAT_00bd00f8 + 0x6b) + _DAT_008cc1b8;
    sVar4 = FUN_004ef570(0x6b,in_ECX);
    if (sVar4 == 0) {
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(0x13,0x26,in_ECX,*puVar6,puVar6[1],puVar6[2],fVar10,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      uStack_60 = 0x3d4ccccd;
      uStack_68 = 0x40000000;
      uStack_74 = 0x6b;
      goto LAB_004f748a;
    }
    break;
  case 0x6c:
    fVar10 = (float)(int)*(char *)(DAT_00bd00f8 + 0x6c) + _DAT_008cc1bc;
    sVar4 = FUN_004ef570(0x6c,in_ECX);
    if (sVar4 == 0) {
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(0x13,0x1f,in_ECX,*puVar6,puVar6[1],puVar6[2],fVar10,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      uStack_60 = 0x3d4ccccd;
      uStack_68 = 0x40000000;
      uStack_74 = 0x6c;
      goto LAB_004f748a;
    }
    break;
  case 0x6d:
    fVar10 = (float)(int)*(char *)(DAT_00bd00f8 + 0x6d) + _DAT_00b6bac4;
    sVar4 = FUN_004ef570(0x6d,in_ECX);
    if (sVar4 == 0) {
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(0x13,0x2c,in_ECX,*puVar6,puVar6[1],puVar6[2],fVar10,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      uStack_2a = 0x20;
      uStack_24 = 0;
      uStack_60 = 0x3d4ccccd;
      uStack_68 = 0x40000000;
      uStack_74 = 0x6d;
      goto LAB_004f748a;
    }
    break;
  case 0x6e:
    fVar10 = (float)(int)*(char *)(DAT_00bd00f8 + 0x6e) + _DAT_00b6bac0;
    sVar4 = FUN_004ef570(0x6e,in_ECX);
    if (sVar4 == 0) {
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(0x13,0x2c,in_ECX,*puVar6,puVar6[1],puVar6[2],fVar10,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      uStack_2a = 0x20;
      uStack_24 = 0;
      uStack_60 = 0x3d4ccccd;
      uStack_68 = 0x40000000;
      uStack_74 = 0x6e;
      goto LAB_004f748a;
    }
    break;
  case 0x6f:
    fVar10 = (float)(int)*(char *)(DAT_00bd00f8 + 0x6f) + _DAT_008cc1b4;
    sVar4 = FUN_004ef570(0x6f,in_ECX);
    if (sVar4 == 0) {
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(0x13,0x26,in_ECX,*puVar6,puVar6[1],puVar6[2],fVar10,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      uStack_60 = 0x3d4ccccd;
      uStack_68 = 0x40000000;
      uStack_74 = 0x6f;
      goto LAB_004f748a;
    }
    break;
  case 0x71:
    cVar2 = *(char *)(DAT_00bd00f8 + 0x71);
    sVar4 = FUN_004ef570(0x71,in_ECX);
    if (((sVar4 == 0) && (sVar4 = FUN_004ef570(0x72,in_ECX), sVar4 == 0)) &&
       (cVar3 = FUN_004d88c0(0x8f,5), cVar3 != '\0')) {
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(5,0x46,in_ECX,*puVar6,puVar6[1],puVar6[2],(float)(int)cVar2,0x3f800000,0x3f800000
                   ,0x3f800000,0,0,0,0);
      uStack_64 = 0x3f0f5c29;
      uStack_60 = 0x3d4ccccd;
      uStack_68 = 0x40000000;
      uStack_2a = 0x80;
      FUN_004ef820(*(undefined4 *)(in_ECX + 4));
      uStack_74 = 0x71;
      goto LAB_004f748a;
    }
    break;
  case 0x72:
    cVar2 = *(char *)(DAT_00bd00f8 + 0x72);
    sVar4 = FUN_004ef570(0x71,in_ECX);
    if (((sVar4 == 0) && (sVar4 = FUN_004ef570(0x72,in_ECX), sVar4 == 0)) &&
       (cVar3 = FUN_004d88c0(0x8f,5), cVar3 != '\0')) {
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(5,0x46,in_ECX,*puVar6,puVar6[1],puVar6[2],(float)(int)cVar2,0x3f800000,0x3f800000
                   ,0x3f800000,0,0,0,0);
      uStack_64 = 0x3f000000;
      uStack_60 = 0x3d4ccccd;
      uStack_68 = 0x40000000;
      uStack_2a = 0x80;
      FUN_004ef820(*(undefined4 *)(in_ECX + 4));
      uStack_74 = 0x72;
      goto LAB_004f748a;
    }
    break;
  case 0x73:
    cVar2 = *(char *)(DAT_00bd00f8 + 0x73);
    sVar4 = FUN_004ef570(0x73,in_ECX);
    if ((sVar4 == 0) && (cVar3 = FUN_004d88c0(0x45,0x28), cVar3 != '\0')) {
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(0x28,4,in_ECX,*puVar6,puVar6[1],puVar6[2],(float)(int)cVar2,0x3f800000,0x3f800000
                   ,0x3f800000,0,0,0,0);
      uStack_60 = 0x3d4ccccd;
      uStack_68 = 0x40000000;
      uStack_2a = 0x80;
      FUN_004ef820(*(undefined4 *)(in_ECX + 4));
      uStack_74 = 0x73;
      goto LAB_004f748a;
    }
    break;
  case 0x77:
    fVar10 = (float)(int)*(char *)(DAT_00bd00f8 + 0x77);
    if (*(char *)(in_ECX + 0x80) == '\x01') {
      fVar10 = fVar10 - 3.0;
    }
    else if (*(char *)(in_ECX + 0x80) == '\x02') {
      fVar10 = fVar10 - 6.0;
    }
    cVar2 = FUN_004d88c0(0x27,2);
    if (cVar2 != '\0') {
      sVar4 = FUN_004ef570(0x77,in_ECX);
      if (sVar4 == 0) {
        uVar7 = 0;
        uVar5 = 0x3f70a3d7;
      }
      else {
        uVar7 = 0x28;
        uVar5 = 0x3f4ccccd;
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(2,0x1d,in_ECX,*puVar6,puVar6[1],puVar6[2],fVar10,0x3f800000,0x3f800000,0x3f800000
                   ,0,0,0,0);
      uStack_60 = 0x3d75c290;
      uStack_68 = 0x3fc00000;
      uStack_2a = 0x20;
      uStack_74 = 0x77;
      uStack_64 = uVar5;
      uStack_24 = uVar7;
      goto LAB_004f748a;
    }
    break;
  case 0x78:
    fVar10 = (float)(int)*(char *)(DAT_00bd00f8 + 0x78);
    if (*(char *)(in_ECX + 0x80) == '\x01') {
      fVar10 = fVar10 - 3.0;
    }
    else if (*(char *)(in_ECX + 0x80) == '\x02') {
      fVar10 = fVar10 - 6.0;
    }
    cVar2 = FUN_004d88c0(0x27,2);
    if (cVar2 != '\0') {
      uVar5 = FUN_004d9c10(0x2f,0x31);
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(2,uVar5,in_ECX,*puVar6,puVar6[1],puVar6[2],fVar10,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      uStack_64 = 0x3f800000;
      uStack_60 = 0x3d75c290;
      uStack_68 = 0x3fc00000;
      uStack_2a = 0x20;
      uStack_24 = 0;
      uStack_74 = 0x79;
      goto LAB_004f748a;
    }
    break;
  case 0x79:
    fVar10 = (float)(int)*(char *)(DAT_00bd00f8 + 0x79);
    if (*(char *)(in_ECX + 0x80) == '\x01') {
      fVar10 = fVar10 - 3.0;
    }
    else if (*(char *)(in_ECX + 0x80) == '\x02') {
      fVar10 = fVar10 - 6.0;
    }
    cVar2 = FUN_004d88c0(0x27,2);
    if (cVar2 != '\0') {
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(2,0x21,in_ECX,*puVar6,puVar6[1],puVar6[2],fVar10 - _FUN_00858ca0,0x3f800000,
                   0x3f800000,0x3f800000,0,0,0,0);
      uStack_64 = 0x3f800000;
      uStack_60 = 0x3d75c290;
      uStack_68 = 0x3fc00000;
      uStack_2a = 0x20;
      uStack_24 = 0;
      uStack_74 = 0x79;
      FUN_004efb10(auStack_80);
      uVar5 = FUN_004d9c10(0x14,0x1c);
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(2,uVar5,in_ECX,*puVar6,puVar6[1],puVar6[2],fVar10,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      uStack_64 = 0x3f800000;
      uStack_60 = 0x3d75c290;
      uStack_68 = 0x3fc00000;
      uStack_2a = 0x20;
      uStack_24 = 0x37;
      uStack_74 = 0x79;
      goto LAB_004f748a;
    }
    break;
  case 0x7a:
    fVar10 = (float)(int)*(char *)(DAT_00bd00f8 + 0x7a);
    if (*(char *)(in_ECX + 0x80) == '\x01') {
      fVar10 = fVar10 - 3.0;
    }
    else if (*(char *)(in_ECX + 0x80) == '\x02') {
      fVar10 = fVar10 - 6.0;
    }
    cVar2 = FUN_004d88c0(0x27,2);
    if (cVar2 != '\0') {
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(2,0x1f,in_ECX,*puVar6,puVar6[1],puVar6[2],fVar10 - _FUN_00858ca0,0x3f800000,
                   0x3f800000,0x3f800000,0,0,0,0);
      uStack_64 = 0x3f800000;
      uStack_60 = 0x3d75c290;
      uStack_68 = 0x3fc00000;
      uStack_2a = 0x20;
      uStack_24 = 0;
      uStack_74 = 0x7a;
      FUN_004efb10(auStack_80);
      uVar5 = FUN_004d9c10(0x14,0x1c);
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(2,uVar5,in_ECX,*puVar6,puVar6[1],puVar6[2],fVar10,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      uStack_64 = 0x3f800000;
      uStack_60 = 0x3d75c290;
      uStack_68 = 0x3fc00000;
      uStack_2a = 0x20;
      uStack_24 = 0x19;
      uStack_74 = 0x7a;
      goto LAB_004f748a;
    }
  }
switchD_004f64ac_caseD_5d:
LAB_004f749f:
  pvStack_4 = (void *)0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

