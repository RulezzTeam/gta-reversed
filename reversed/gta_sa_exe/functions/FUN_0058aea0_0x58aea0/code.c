/*
 * Decompiled function
 * Entry address: 0x58aea0
 * Signature: undefined FUN_0058aea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_007193a0 @ 0x7193a0 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007194f0 @ 0x7194f0 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_0058fee0 @ 0x58fee0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_00719420 @ 0x719420 | (global)
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0058aea0(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float in_ECX;
  float fStack_4;
  
  if (DAT_00baa458 == 0) {
    DAT_00baa448 = 0;
    DAT_00baa450 = 0;
    DAT_00baa44c = 0;
    DAT_00baa454 = 0;
    return;
  }
  if (DAT_00baa458 != DAT_00baa454) {
    if (DAT_00baa448 == 0) {
      DAT_00baa448 = 2;
      DAT_00baa450 = 0;
      DAT_00baa44c = 0;
      DAT_00baa444 = DAT_00baa458;
      if ((DAT_00baa930 == 1) || (DAT_00baa930 == 2)) {
        DAT_00baa930 = 3;
      }
    }
    else if ((0 < DAT_00baa448) && (DAT_00baa448 < 5)) {
      DAT_00baa448 = 4;
      DAT_00baa450 = 0;
    }
    DAT_00baa454 = DAT_00baa458;
  }
  iVar3 = DAT_00baa454;
  if (DAT_00baa448 == 0) {
    return;
  }
  fStack_4 = in_ECX;
  switch(DAT_00baa448) {
  case 1:
    if (3000.0 < (float)DAT_00baa450) {
      DAT_00baa448 = 3;
      DAT_00baa44c = 1000;
    }
    fStack_4 = 255.0;
    goto switchD_0058af46_default;
  case 2:
    iVar3 = FUN_00821b40();
    DAT_00baa44c = DAT_00baa44c + iVar3;
    if (1000.0 < (float)DAT_00baa44c) {
      DAT_00baa44c = 1000;
      DAT_00baa448 = 1;
    }
    break;
  case 3:
    iVar3 = FUN_00821b40();
    DAT_00baa44c = DAT_00baa44c + iVar3;
    if (DAT_00baa44c < 0) {
      DAT_00baa448 = 0;
LAB_0058aff7:
      DAT_00baa44c = 0;
    }
    break;
  case 4:
    iVar2 = FUN_00821b40();
    DAT_00baa44c = DAT_00baa44c + iVar2;
    if (DAT_00baa44c < 0) {
      DAT_00baa450 = 0;
      DAT_00baa448 = 2;
      DAT_00baa444 = iVar3;
      goto LAB_0058aff7;
    }
    break;
  default:
    goto switchD_0058af46_default;
  }
  fStack_4 = (float)DAT_00baa44c * 0.001 * 255.0;
switchD_0058af46_default:
  if (DAT_00bab040 == '\0') {
    iVar3 = FUN_00821b40();
    DAT_00baa450 = DAT_00baa450 + iVar3;
    FUN_007195b0(1);
    FUN_007195c0(0,0);
    FUN_007193a0((float)DAT_00c17044 * 0.0015625,(float)DAT_00c17048 * 0.002232143 * 1.5);
    FUN_00719610(2);
    FUN_007194f0(0);
    FUN_00719490(2);
    FUN_00719590(2);
    uVar1 = FUN_00821b40();
    puVar4 = (undefined4 *)FUN_0058fee0(&fStack_4,1,uVar1);
    FUN_00719430(*puVar4);
    puVar4 = (undefined4 *)FUN_007170c0(0,0,0,uVar1);
    FUN_00719510(*puVar4);
    if (DAT_00a444a0 != '\0') {
      FUN_0071a700((float)DAT_00c17044 - (float)DAT_00c17044 * 0.0015625 * 32.0,
                   (float)DAT_00c17048 - (float)DAT_00c17048 * 0.002232143 * 104.0,DAT_00baa444);
    }
    FUN_00719420(0);
  }
  return;
}

