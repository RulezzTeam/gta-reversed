/*
 * Decompiled function
 * Entry address: 0x53c680
 * Signature: undefined FUN_0053c680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_005617e0 @ 0x5617e0 | (global)
 * CALLEE: FUN_00579330 @ 0x579330 | (global)
 * CALLEE: FUN_00619000 @ 0x619000 | (global)
 * CALLEE: FUN_004093b0 @ 0x4093b0 | (global)
 * CALLEE: FUN_0053bcf0 @ 0x53bcf0 | (global)
 * CALLEE: FUN_005601f0 @ 0x5601f0 | (global)
 * CALLEE: FUN_00742ab0 @ 0x742ab0 | (global)
 * CALLEE: FUN_006cad90 @ 0x6cad90 | (global)
 * CALLEE: FUN_00618e70 @ 0x618e70 | (global)
 * CALLEE: FUN_005d17b0 @ 0x5d17b0 | (global)
 * CALLEE: FUN_006f7440 @ 0x6f7440 | (global)
 * CALLEE: FUN_00746870 @ 0x746870 | (global)
 * CALLEE: FUN_0050bf00 @ 0x50bf00 | (global)
 * CALLEE: FUN_0053c550 @ 0x53c550 | (global)
 * CALLEE: FUN_00561aa0 @ 0x561aa0 | (global)
 * CALLEE: thunk_FUN_015678d0 @ 0x411e30 | (global)
 * CALLEE: FUN_00561b10 @ 0x561b10 | (global)
 * CALLEE: FUN_00507c30 @ 0x507c30 | (global)
 * CALLEE: FUN_00506db0 @ 0x506db0 | (global)
 * CALLEE: FUN_00506de0 @ 0x506de0 | (global)
 * CALLEE: FUN_00506e10 @ 0x506e10 | (global)
 * CALLEE: FUN_00506f90 @ 0x506f90 | (global)
 * CALLEE: FUN_00506f80 @ 0x506f80 | (global)
 * CALLEE: FUN_00506fc0 @ 0x506fc0 | (global)
 * CALLEE: FUN_00730ac0 @ 0x730ac0 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: char[5] | char[5
 */

void FUN_0053c680(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char acStack_5 [5];
  
  FUN_007170c0(0xff,0xff,0xff,0xff);
  FUN_005617e0();
  DAT_00c0b038 = 0;
  if (DAT_00ba67a8 != '\0') {
    FUN_00579330("FELD_WR",1,0);
    if (DAT_00ba67a8 != '\0') {
      FUN_00619000();
      FUN_004093b0();
    }
  }
  FUN_0053bcf0();
  FUN_005601f0();
  FUN_00742ab0();
  FUN_006cad90();
  if (DAT_00ba67a8 != '\0') {
    DAT_00ba67a8 = '\0';
    FUN_00618e70();
    cVar1 = FUN_005d17b0(acStack_5);
    if (cVar1 == '\0') {
      iVar2 = 0x32;
      do {
        FUN_00746870();
        if (acStack_5[0] == '\0') {
          pcVar3 = "FED_LFL";
        }
        else {
          pcVar3 = "FES_LOC";
        }
        FUN_00579330(pcVar3,1,0);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      FUN_0050bf00(0,0,0);
      FUN_0053c550();
      FUN_00561aa0();
      FUN_005617e0();
      DAT_00ba67a8 = '\0';
      FUN_0053bcf0();
      DAT_00b7290c = 0;
      DAT_00b72910 = 0;
      thunk_FUN_015678d0();
    }
    else {
      FUN_006f7440();
    }
  }
  FUN_00561b10();
  FUN_00507c30();
  FUN_00506db0();
  FUN_00506de0(DAT_00ba6798);
  FUN_00506e10(DAT_00ba6797);
  FUN_00506f90(DAT_00ba6799);
  FUN_00506f80(DAT_00ba6795);
  FUN_00506fc0(DAT_00ba679a);
  FUN_00730ac0(1);
  return;
}

