/*
 * Decompiled function
 * Entry address: 0x593bf0
 * Signature: undefined FUN_00593bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005914d0 @ 0x5914d0 | (global)
 * CALLEE: FUN_00593910 @ 0x593910 | (global)
 * CALLEE: FUN_00594bd0 @ 0x594bd0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00821b11 @ 0x821b11 | (global)
 * CALLEE: FUN_0059a790 @ 0x59a790 | (global)
 * CALLEE: FUN_00599af0 @ 0x599af0 | (global)
 * CALLEE: FUN_00597740 @ 0x597740 | (global)
 * CALLEE: FUN_00593fc0 @ 0x593fc0 | (global)
 * CALLEE: FUN_005970b0 @ 0x5970b0 | (global)
 * CALLEE: FUN_005924a0 @ 0x5924a0 | (global)
 * CALLEE: FUN_005982b0 @ 0x5982b0 | (global)
 * CALLEE: FUN_00591f90 @ 0x591f90 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_00593bf0(undefined4 param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d068;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_005914d0(param_1);
  FUN_00593910();
  iVar3 = FUN_00594bd0();
  if (*(int *)(iVar3 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar3 + 0x14));
  }
  FUN_0059bcf0(*(undefined4 *)(iVar3 + 0x14));
  pcVar1 = *(char **)(in_ECX + 0x14);
  uStack_4 = 0;
  if (*pcVar1 != 'c') {
    if (DAT_00bb3dac == 0) {
      iVar3 = FUN_00821b40();
    }
    else {
      iVar3 = FUN_00821b40();
      iVar4 = FUN_00821b40();
      iVar5 = FUN_00821b40();
      iVar6 = FUN_00821b40();
      iVar7 = FUN_00821b40();
      iVar8 = FUN_00821b40();
      iVar3 = iVar3 * iVar4 * iVar5 + iVar6 * iVar7 * iVar8 + (uint)(byte)pcVar1[0x1e];
    }
    FUN_00821b11(iVar3);
  }
  *(undefined1 *)(in_ECX + 0x40c) = 0;
  *(undefined1 *)(in_ECX + 0x40d) = 0;
  cVar2 = **(char **)(in_ECX + 0x14);
  if (cVar2 == '\0') {
    FUN_0059a790(0);
  }
  else if (cVar2 == '\x01') {
    FUN_00599af0();
  }
  else if (cVar2 == '\x02') {
    FUN_00597740();
  }
  else if (cVar2 == '\x03') {
    FUN_00593fc0();
  }
  else if (cVar2 == '\x04') {
    FUN_005970b0();
  }
  FUN_005924a0();
  cVar2 = FUN_005982b0(in_ECX);
  if ((cVar2 == '\0') && (DAT_00bb3914 < 0x40)) {
    *(undefined4 *)(&DAT_00bb3918 + DAT_00bb3914 * 4) = *(undefined4 *)(in_ECX + 8);
    DAT_00bb3914 = DAT_00bb3914 + 1;
  }
  if ((**(char **)(in_ECX + 0x14) == '\x02') || (**(char **)(in_ECX + 0x14) == '\x03')) {
    FUN_00591f90();
  }
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return 1;
}

