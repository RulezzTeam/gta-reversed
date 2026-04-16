/*
 * Decompiled function
 * Entry address: 0x533410
 * Signature: undefined FUN_00533410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4c70 @ 0x4c4c70 | (global)
 * CALLEE: FUN_005ee190 @ 0x5ee190 | (global)
 * CALLEE: FUN_005ebb00 @ 0x5ebb00 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

int FUN_00533410(uint param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int aiStack_80 [32];
  
  iVar3 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  iVar4 = 0;
  iVar5 = 0;
  if (*(char *)(iVar3 + 0xd) != '\0') {
    do {
      iVar2 = FUN_004c4c70(iVar5);
      if (*(byte *)(iVar2 + 0xc) == param_1) {
        if (param_2 != '\0') {
          iVar6 = iVar2;
          iVar7 = in_ECX;
          FUN_005ee190(iVar2,in_ECX);
          cVar1 = FUN_005ebb00(iVar6,iVar7);
          if (cVar1 == '\0') goto LAB_00533482;
        }
        if (iVar4 < 0x20) {
          aiStack_80[iVar4] = iVar2;
          iVar4 = iVar4 + 1;
        }
      }
LAB_00533482:
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(byte *)(iVar3 + 0xd));
    if (iVar4 != 0) {
      _rand();
      iVar3 = FUN_00821b40();
      return aiStack_80[iVar3];
    }
  }
  return 0;
}

