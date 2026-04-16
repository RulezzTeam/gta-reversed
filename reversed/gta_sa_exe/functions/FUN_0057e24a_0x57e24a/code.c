/*
 * Decompiled function
 * Entry address: 0x57e24a
 * Signature: undefined FUN_0057e24a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00573410 @ 0x573410 | (global)
 * CALLEE: thunk_FUN_005733ea @ 0x5733e0 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_0071a820 @ 0x71a820 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_0057e24a(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int unaff_ESI;
  int iVar2;
  bool in_ZF;
  float10 fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  iVar2 = 0xff;
  if (in_ZF) {
    uVar6 = 0x3f000000;
  }
  else {
    uVar6 = 0x3f19999a;
  }
  fVar3 = (float10)FUN_00573410(uVar6);
  fVar5 = (float)fVar3;
  fVar3 = (float10)thunk_FUN_005733ea(0x3ecccccd);
  FUN_00719380((float)fVar3,fVar5);
  FUN_00719490(2);
  FUN_00719610(2);
  FUN_00719590(0);
  if (param_2 == 0) {
    if ((*(int *)(unaff_ESI + 0x1b18) != 0) && (*(int *)(unaff_ESI + 0x1b18) != 1)) {
      if (10 < (uint)(DAT_00b7cb7c - DAT_00ba82a0)) {
        DAT_00ba82a0 = DAT_00b7cb7c;
        *(int *)(unaff_ESI + 0x1aec) = *(int *)(unaff_ESI + 0x1aec) + -2;
      }
      if (*(int *)(unaff_ESI + 0x1aec) < 1) {
        *(undefined4 *)(unaff_ESI + 0x1b18) = 0;
        *(undefined4 *)(unaff_ESI + 0x1aec) = 300;
      }
      iVar2 = *(int *)(unaff_ESI + 0x1aec);
      if (0xff < iVar2) {
        iVar2 = 0xff;
      }
    }
    puVar1 = (undefined4 *)FUN_007170c0(0xff,0xff,0xff,iVar2);
    FUN_00719430(*puVar1);
    switch(*(undefined4 *)(unaff_ESI + 0x1b18)) {
    case 1:
      pcVar7 = "FET_APP";
      break;
    case 2:
      pcVar7 = "FET_HRD";
      break;
    case 3:
      pcVar7 = "FET_RSO";
      break;
    case 4:
      pcVar7 = "FEA_SCF";
      break;
    case 5:
      pcVar7 = "FEA_SCS";
      break;
    case 6:
      pcVar7 = "FET_STS";
      break;
    default:
      switch((&DAT_008ce012)
             [*(int *)(unaff_ESI + 0x54) * 0x12 + *(char *)(unaff_ESI + 0x15d) * 0xe2]) {
      case 2:
        pcVar7 = "FEH_BPO";
        break;
      default:
        if (*(char *)(unaff_ESI + 0x15d) == '\0') {
          pcVar7 = "FEH_SSA";
        }
        else {
          pcVar7 = "FET_MIG";
        }
        uVar6 = FUN_006a0050(pcVar7);
        if (*(char *)(unaff_ESI + 0x15d) == '\x05') {
          uVar4 = 0x40000000;
          goto LAB_0057e385;
        }
        goto LAB_0057e380;
      case 5:
      case 7:
      case 8:
      case 9:
        pcVar7 = "FEH_JMP";
        break;
      case 6:
        pcVar7 = "FEH_SNC";
        break;
      case 0x38:
        pcVar7 = "FET_MIG";
      }
    }
    uVar6 = FUN_006a0050(pcVar7);
  }
  else {
    uVar6 = FUN_006a0050(param_2);
    puVar1 = (undefined4 *)FUN_007170c0(0xff,0xff,0xff,0xff);
    FUN_00719430(*puVar1);
  }
LAB_0057e380:
  uVar4 = 0x41200000;
LAB_0057e385:
  iVar2 = DAT_00c17048;
  fVar3 = (float10)FUN_00573410(uVar4);
  fVar5 = (float)((float10)iVar2 - fVar3);
  fVar3 = (float10)thunk_FUN_005733ea(0x44188000);
  FUN_0071a820((float)fVar3,fVar5,uVar6);
  return;
}

