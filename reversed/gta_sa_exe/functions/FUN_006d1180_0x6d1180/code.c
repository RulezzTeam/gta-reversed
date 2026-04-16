/*
 * Decompiled function
 * Entry address: 0x6d1180
 * Signature: undefined FUN_006d1180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined3 | undefined3
 * TYPE: uint | uint
 */

uint FUN_006d1180(void)

{
  undefined4 in_EAX;
  undefined3 uVar2;
  uint uVar1;
  int in_ECX;
  ushort uVar3;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  uVar1 = CONCAT31(uVar2,*(char *)(in_ECX + 0x485));
  if (((*(char *)(in_ECX + 0x485) == '\0') &&
      (uVar1 = CONCAT31(uVar2,*(char *)(in_ECX + 0x487)), *(char *)(in_ECX + 0x487) == '\0')) &&
     ((uVar1 = *(uint *)(in_ECX + 0x460), uVar1 == 0 ||
      ((*(char *)(uVar1 + 0x484) != '\x02' &&
       ((uVar1 = *(uint *)(uVar1 + 0x530), uVar1 == 0x32 || (uVar1 == 0x37)))))))) {
    uVar3 = 0;
    while ((uVar1 = *(uint *)(in_ECX + 0x464 + (uint)uVar3 * 4), uVar1 == 0 ||
           (((*(char *)(uVar1 + 0x484) != '\x02' &&
             ((*(int *)(uVar1 + 0x530) == 0x32 || (*(int *)(uVar1 + 0x530) == 0x37)))) &&
            ((uVar1 == 0 || ((uVar1 = *(uint *)(uVar1 + 0x530), uVar1 == 0x32 || (uVar1 == 0x37)))))
            )))) {
      uVar3 = uVar3 + 1;
      if (7 < uVar3) {
        uVar1 = *(byte *)(in_ECX + 0x4a4) - 1;
        switch(uVar1) {
        default:
          return CONCAT31((int3)(uVar1 >> 8),1);
        case 1:
        case 3:
          goto switchD_006d120f_caseD_1;
        }
      }
    }
switchD_006d120f_caseD_1:
    return uVar1 & 0xffffff00;
  }
  return uVar1 & 0xffffff00;
}

