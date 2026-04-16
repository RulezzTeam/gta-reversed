/*
 * Decompiled function
 * Entry address: 0x113da70
 * Signature: undefined FUN_0113da70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557626, 4) | (global)
 * CALLEE: FUN_00e3bd50 @ 0xe3bd50 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * CALLEE: FUN_012a5190 @ 0x12a5190 | (global)
 * CALLEE: FUN_00e3be40 @ 0xe3be40 | (global)
 * CALLEE: FUN_00e3bf80 @ 0xe3bf80 | (global)
 * CALLEE: FUN_00e3ab50 @ 0xe3ab50 | (global)
 * CALLEE: FUN_0113dc50 @ 0x113dc50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char * | char
 */

void FUN_0113da70(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_158 [36];
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  char *pcStack_120;
  char *pcStack_11c;
  undefined4 uStack_118;
  char *pcStack_114;
  char *pcStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_e8 [104];
  undefined1 *puStack_80;
  undefined1 auStack_7c [104];
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1953;
  pvStack_10 = ExceptionList;
  pcStack_110 = s_LoadLibraryA_01544ca0;
  pcStack_114 = s_KERNEL32_DLL_01544c90;
  uStack_118 = 0x113daa4;
  ExceptionList = &pvStack_10;
  uStack_118 = (*DAT_0155762a)();
  pcStack_11c = (char *)0x113daab;
  pcStack_11c = (char *)(*DAT_01557626)();
  pcStack_120 = (char *)0x113daba;
  FUN_00e3bd50();
  pcStack_11c = s_GetProcAddress_01544c80;
  pcStack_120 = s_KERNEL32_DLL_01544c90;
  uStack_124 = 0x113daca;
  uStack_124 = (*DAT_0155762a)();
  uStack_128 = 0x113dad1;
  uStack_128 = (*DAT_01557626)();
  uStack_12c = 0x113dae0;
  FUN_00e3bd50();
  uStack_128 = 0x113daee;
  iVar1 = FUN_012431c0();
  if (iVar1 != 0) {
    uStack_128 = 0x10;
    uStack_12c = 0;
    uStack_130 = 0x113db08;
    uStack_130 = FUN_012431c0();
    uStack_134 = 0x113db0e;
    uStack_128 = FUN_012a5190();
    uStack_12c = 0x113db17;
    uStack_f4 = FUN_00e3be40();
    uStack_8 = 0;
    uStack_128 = 0x113db3b;
    uStack_f0 = uStack_f4;
    uVar2 = FUN_012431c0();
    puStack_14 = auStack_158;
    uStack_f8 = FUN_00e3be40(uVar2);
    uStack_fc = FUN_00e3bf80(auStack_7c);
    uStack_128 = 0x113db6f;
    FUN_00e3ab50();
    uStack_8 = 0xffffffff;
    uStack_128 = 0x113db7e;
    FUN_00e3ab50();
  }
  uStack_128 = 0x113db8c;
  iVar1 = FUN_012431c0();
  if (iVar1 != 0) {
    uStack_128 = 0x10;
    uStack_12c = 0;
    uStack_130 = 0x113dba6;
    uStack_130 = FUN_012431c0();
    uStack_134 = 0x113dbac;
    uStack_128 = FUN_012a5190();
    uStack_12c = 0x113dbb8;
    uStack_104 = FUN_00e3be40();
    uStack_8 = 1;
    uStack_128 = 0x113dbdc;
    uStack_100 = uStack_104;
    uVar2 = FUN_012431c0();
    puStack_80 = auStack_158;
    uStack_108 = FUN_00e3be40(uVar2);
    uStack_10c = FUN_00e3bf80(auStack_e8);
    uStack_128 = 0x113dc16;
    FUN_00e3ab50();
    uStack_8 = 0xffffffff;
    uStack_128 = 0x113dc28;
    FUN_00e3ab50();
  }
  uStack_128 = 0x113dc33;
  FUN_0113dc50();
  ExceptionList = pvStack_10;
  return;
}

