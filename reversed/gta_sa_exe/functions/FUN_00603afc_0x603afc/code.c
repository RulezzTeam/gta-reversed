/*
 * Decompiled function
 * Entry address: 0x603afc
 * Signature: undefined FUN_00603afc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00601c90 @ 0x601c90 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_005fe9c0 @ 0x5fe9c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint | uint
 */

uint FUN_00603afc(void)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBX;
  int unaff_EBP;
  int in_stack_00000010;
  
  if (((unaff_EBP != 6) && (unaff_EBP != 0x12)) && (unaff_EBP != 0x13)) {
    in_EAX = FUN_005df8f0();
    if (((char)in_EAX == '\0') && (*(char *)(unaff_EBX + 0x484) != '\x02')) {
      cVar1 = FUN_005df8f0();
      if (cVar1 != '\0') {
        cVar1 = FUN_00601c90(in_stack_00000010);
        return (uint)(cVar1 == '\0');
      }
      iVar2 = FUN_005f7e80(in_stack_00000010);
      if (iVar2 != 0) {
        iVar2 = FUN_005f69a0();
        if (iVar2 != 0) {
          FUN_005f69a0();
          cVar1 = FUN_005df8f0();
          if (cVar1 != '\0') {
            uVar3 = FUN_005f69a0();
            cVar1 = FUN_00601c90(uVar3);
            return (uint)(cVar1 == '\0');
          }
        }
      }
      cVar1 = FUN_005fe9c0();
      if (cVar1 != '\0') {
        iVar2 = *(int *)(in_stack_00000010 + 0x598);
        cVar1 = FUN_005fe9c0(iVar2);
        if ((cVar1 != '\0') && (unaff_EBP == iVar2)) {
          return 0;
        }
      }
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}

