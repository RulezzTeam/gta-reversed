/*
 * Decompiled function
 * Entry address: 0x503910
 * Signature: undefined FUN_00503910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004ef520 @ 0x4ef520 | (global)
 * CALLEE: FUN_004efc60 @ 0x4efc60 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004ef570 @ 0x4ef570 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_00503910(void)

{
  float fVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  int unaff_EBX;
  int unaff_retaddr;
  
  cVar2 = FUN_004d88c0(0x24,0x28);
  if (cVar2 == '\0') {
    sVar3 = FUN_004ef520(0x28);
    if (sVar3 != 0) {
      FUN_004efc60(0x28,0);
    }
    FUN_004d88a0(0x24);
    return;
  }
  iVar4 = unaff_retaddr + -0x99;
  fVar1 = (float)(int)*(char *)(DAT_00bd00f8 + 0x99 + iVar4);
  if (iVar4 == 0) {
    if ((*(char *)(in_ECX + 0x80) == '\x04') || (*(char *)(in_ECX + 0x80) == '\0')) {
      sVar3 = FUN_004ef570(9,in_ECX);
      if (sVar3 == 0) {
        if (*(int *)(unaff_EBX + 0x14) == 0) {
          puVar5 = (undefined4 *)(unaff_EBX + 4);
        }
        else {
          puVar5 = (undefined4 *)(*(int *)(unaff_EBX + 0x14) + 0x30);
        }
        FUN_004efe50(0x28,1,in_ECX,*puVar5,puVar5[1],puVar5[2],fVar1,0x3f28f5c3,0x3f800000,0,0,0x84,
                     0,0);
        FUN_004ef820(unaff_EBX);
        *(undefined4 *)(in_ECX + 0x14) = 9;
        FUN_004efb10(in_ECX + 8);
      }
      *(undefined1 *)(in_ECX + 0x80) = 0;
      *(undefined4 *)(in_ECX + 0x94) = DAT_00b7cb84;
    }
  }
  else if (unaff_retaddr == 0x9a) {
    cVar2 = *(char *)(in_ECX + 0x80);
    if (((cVar2 == '\x03') || (cVar2 == '\0')) || (cVar2 == '\x01')) {
      sVar3 = FUN_004ef570(10,in_ECX);
      if (sVar3 == 0) {
        if (*(int *)(unaff_EBX + 0x14) == 0) {
          puVar5 = (undefined4 *)(unaff_EBX + 4);
        }
        else {
          puVar5 = (undefined4 *)(*(int *)(unaff_EBX + 0x14) + 0x30);
        }
        FUN_004efe50(0x28,0,in_ECX,*puVar5,puVar5[1],puVar5[2],fVar1,0x3fa00000,0x3f800000,0,0,0x84,
                     0,0);
        FUN_004ef820(unaff_EBX);
        *(undefined4 *)(in_ECX + 0x14) = 10;
        FUN_004efb10(in_ECX + 8);
      }
      *(undefined1 *)(in_ECX + 0x80) = 1;
      *(undefined4 *)(in_ECX + 0x94) = DAT_00b7cb84;
      return;
    }
  }
  else if ((iVar4 == 2) &&
          ((*(char *)(in_ECX + 0x80) == '\x01' || (*(char *)(in_ECX + 0x80) == '\x02')))) {
    *(undefined1 *)(in_ECX + 0x80) = 2;
    *(undefined4 *)(in_ECX + 0x94) = DAT_00b7cb84;
    return;
  }
  return;
}

