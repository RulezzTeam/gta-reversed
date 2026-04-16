/*
 * Decompiled function
 * Entry address: 0x4ea2d0
 * Signature: undefined FUN_004ea2d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * CALLEE: FUN_004e95e0 @ 0x4e95e0 | (global)
 * CALLEE: FUN_004d9c80 @ 0x4d9c80 | (global)
 * CALLEE: FUN_0072a590 @ 0x72a590 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

int FUN_004ea2d0(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  
  iVar5 = -1;
  if (DAT_00b62c73 == '\0') {
    iVar5 = *(int *)(&DAT_008c8bf0 + (char)param_1 * 8);
LAB_004ea34f:
    if (iVar5 == 0x782) {
LAB_004ea357:
      iVar5 = -1;
    }
    else {
      if (-1 < iVar5) {
        iVar4 = 0;
        piVar3 = &DAT_00b61d78 + (char)param_1 * 0xf;
        do {
          if (iVar5 == *piVar3) goto LAB_004ea357;
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < 0xf);
      }
LAB_004ea37d:
      if (iVar5 != -1) {
        return iVar5;
      }
    }
  }
  else {
    if (DAT_00b62c73 != '\x01') {
      if (DAT_00b62c73 == '\x02') {
        iVar5 = *(int *)(&DAT_008cb280 + ((char)param_1 * 0x16 + (int)DAT_00b62c72) * 4);
        goto LAB_004ea34f;
      }
      goto LAB_004ea37d;
    }
    if ((DAT_00b62c72 == '\0') ||
       ((DAT_00b62c72 == '\x01' &&
        (*(int *)(&DAT_008c8c50 + (char)param_1 * 8) != *(int *)(&DAT_008c8c54 + (char)param_1 * 8))
        ))) {
      iVar5 = *(int *)(&DAT_008c8c50 + ((int)DAT_00b62c72 + (char)param_1 * 2) * 4);
      goto LAB_004ea34f;
    }
  }
  if ((char)param_1 == '\0') {
    cVar2 = FUN_00441c10();
    if (cVar2 != '\0') {
      iVar5 = FUN_004e95e0(0,&DAT_008c8e30);
      return iVar5;
    }
    iVar5 = FUN_004e95e0(0,&DAT_008c8cb0);
    return iVar5;
  }
  cVar2 = FUN_004d9c80(0x3f19999a);
  bVar1 = DAT_00b70153;
  if (cVar2 == '\0') {
    return iVar5;
  }
  if (DAT_00b72914 != 0) {
    return iVar5;
  }
  cVar2 = FUN_0072a590(0x10,3);
  if ((cVar2 == '\0') && (cVar2 = FUN_0072a590(8,3), cVar2 == '\0')) {
    cVar2 = FUN_0072a590(0,3);
    if (((((cVar2 == '\0') && (cVar2 = FUN_0072a590(2,3), cVar2 == '\0')) &&
         (cVar2 = FUN_0072a590(0xd,3), cVar2 == '\0')) &&
        (((cVar2 = FUN_0072a590(6,3), cVar2 == '\0' && (cVar2 = FUN_0072a590(0xb,3), cVar2 == '\0'))
         && (cVar2 = FUN_0072a590(0x11,3), cVar2 == '\0')))) || ((bVar1 < 8 || (5 < bVar1)))) {
      cVar2 = FUN_0072a590(9,3);
      if ((cVar2 != '\0') && (cVar2 = FUN_004d9c80(0x3f000000), cVar2 != '\0')) {
        puVar6 = &DAT_008c8f50;
        goto LAB_004ea4dc;
      }
    }
    else {
      cVar2 = FUN_004d9c80(0x3f000000);
      if (cVar2 != '\0') {
        puVar6 = &DAT_008c8ef0;
LAB_004ea4dc:
        iVar5 = FUN_004e95e0(param_1,puVar6);
        if (iVar5 != -1) {
          return iVar5;
        }
      }
    }
  }
  else {
    cVar2 = FUN_004d9c80(0x3f000000);
    if (cVar2 != '\0') {
      puVar6 = &DAT_008c8e90;
      goto LAB_004ea4dc;
    }
  }
  if ((bVar1 < 6) || (8 < bVar1)) {
    if ((bVar1 < 0x12) || (0x14 < bVar1)) {
      if (((bVar1 < 0x16) && (2 < bVar1)) || (cVar2 = FUN_004d9c80(0x3e99999a), cVar2 == '\0'))
      goto LAB_004ea56b;
      puVar6 = &DAT_008c8e30;
    }
    else {
      cVar2 = FUN_004d9c80(0x3e99999a);
      if (cVar2 == '\0') goto LAB_004ea56b;
      puVar6 = &DAT_008c8d70;
    }
  }
  else {
    cVar2 = FUN_004d9c80(0x3e99999a);
    if (cVar2 == '\0') goto LAB_004ea56b;
    puVar6 = &DAT_008c8dd0;
  }
  iVar5 = FUN_004e95e0(param_1,puVar6);
  if (iVar5 != -1) {
    return iVar5;
  }
LAB_004ea56b:
  iVar5 = FUN_004e95e0(param_1,&DAT_008c8cb0);
  return iVar5;
}

