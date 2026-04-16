/*
 * Decompiled function
 * Entry address: 0x6d1950
 * Signature: undefined FUN_006d1950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00609710 @ 0x609710 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * CALLEE: FUN_005df220 @ 0x5df220 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 */

void FUN_006d1950(char param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  undefined4 uVar6;
  
  *(byte *)(in_ECX + 0x36) = *(byte *)(in_ECX + 0x36) & 7 | 0x20;
  if (param_1 == '\0') {
    if (*(int *)(in_ECX + 0x460) != 0) {
      cVar4 = FUN_005df8f0();
      if (cVar4 != '\0') goto LAB_006d1981;
    }
    *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) & 0xef;
  }
LAB_006d1981:
  iVar3 = *(int *)(in_ECX + 0x460);
  piVar1 = (int *)(in_ECX + 0x460);
  iVar5 = FUN_0056e210(0xffffffff);
  if (iVar3 == iVar5) {
    uVar2 = *(ushort *)(in_ECX + 0x22);
    if (uVar2 == 0x1c9) {
      if (DAT_008e66d4 != '\x01') goto LAB_006d1a36;
      cVar4 = FUN_00609710(2,1);
      if (cVar4 != '\0') {
        FUN_005e6080(2,1,1);
      }
      uVar6 = 0x14d;
    }
    else {
      if (((uVar2 < 0x254) || (599 < uVar2)) || (DAT_008e6814 != '\x01')) goto LAB_006d1a36;
      if (*(char *)(in_ECX + 0x428) < '\0') {
        cVar4 = FUN_00609710(0x19,1);
        if (cVar4 == '\0') {
          FUN_005df220(0x19,5);
        }
        else {
          FUN_005e6080(0x19,5,1);
        }
        *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) & 0x7f;
      }
      uVar6 = 0x15d;
    }
    FUN_00409c10(uVar6);
  }
LAB_006d1a36:
  if (*piVar1 != 0) {
    FUN_00571a00(piVar1);
  }
  *piVar1 = 0;
  return;
}

