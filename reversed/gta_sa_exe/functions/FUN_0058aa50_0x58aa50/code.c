/*
 * Decompiled function
 * Entry address: 0x58aa50
 * Signature: undefined FUN_0058aa50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050ade0 @ 0x50ade0 | (global)
 * CALLEE: FUN_0050ae20 @ 0x50ae20 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_007193a0 @ 0x7193a0 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007194f0 @ 0x7194f0 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_0058fee0 @ 0x58fee0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_0071a820 @ 0x71a820 | (global)
 * CALLEE: FUN_00719420 @ 0x719420 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058aa50(void)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float fStack_4;
  
  if (DAT_00bab1d8 == 0) {
    return;
  }
  if (DAT_00bab1d8 != DAT_00bab1d4) {
    switch(DAT_00baa930) {
    case 0:
      if ((((DAT_00a444a4 == '\0') && (DAT_00a444a0 != '\0')) || (DAT_0096a7cc == 1)) ||
         (DAT_0096a7cc == 2)) {
        DAT_00baa930 = 2;
        DAT_00baa938 = 0;
        DAT_00baa934 = 0;
        DAT_00bab1d0 = DAT_00bab1d8;
        if ((DAT_00baa448 == 1) || (DAT_00baa448 == 2)) {
          DAT_00baa448 = 3;
        }
      }
      break;
    case 1:
    case 2:
    case 3:
      DAT_00baa930 = 4;
    case 4:
      DAT_00baa938 = 0;
    }
    DAT_00bab1d4 = DAT_00bab1d8;
  }
  iVar5 = DAT_00bab1d4;
  fStack_4 = 255.0;
  if (DAT_00baa930 == 0) {
    return;
  }
  switch(DAT_00baa930) {
  case 1:
    fStack_4 = 255.0;
    DAT_00baa934 = 1000;
    if ((float)DAT_00baa938 <= 3000.0) goto switchD_0058ab0c_default;
    break;
  case 2:
    cVar2 = FUN_0050ade0();
    if ((cVar2 == '\0') && (iVar5 = FUN_0050ae20(), iVar5 != 2)) {
      iVar5 = FUN_00821b40();
      DAT_00baa934 = DAT_00baa934 + iVar5;
    }
    if (1000.0 < (float)DAT_00baa934) {
      DAT_00baa934 = 1000;
      DAT_00baa930 = 1;
    }
    iVar5 = FUN_0050ae20();
    if (iVar5 != 2) goto LAB_0058ac62;
    break;
  case 3:
    cVar2 = FUN_0050ade0();
    if ((cVar2 == '\0') && (iVar5 = FUN_0050ae20(), iVar5 != 2)) {
      iVar5 = FUN_00821b40();
      DAT_00baa934 = DAT_00baa934 + iVar5;
    }
    if ((float)DAT_00baa934 < 0.0) {
      DAT_00baa934 = 0;
      DAT_00baa930 = 0;
    }
    iVar5 = FUN_0050ae20();
    if (iVar5 == 2) {
      DAT_00baa934 = 1000;
      fStack_4 = 255.0;
      goto switchD_0058ab0c_default;
    }
    goto LAB_0058ac62;
  case 4:
    iVar4 = FUN_00821b40();
    DAT_00baa934 = DAT_00baa934 + iVar4;
    if ((float)DAT_00baa934 < 0.0) {
      DAT_00baa934 = 0;
      DAT_00baa930 = 2;
      DAT_00bab1d0 = iVar5;
    }
LAB_0058ac62:
    fStack_4 = (float)DAT_00baa934 * 0.001 * 255.0;
  default:
    goto switchD_0058ab0c_default;
  }
  fStack_4 = 255.0;
  DAT_00baa930 = 3;
  DAT_00baa934 = 1000;
switchD_0058ab0c_default:
  if (((DAT_00bab040 == '\0') && (DAT_00baa3e0 == 0.0)) && (_DAT_00baa3e4 == 0.0)) {
    iVar5 = FUN_00821b40();
    DAT_00baa938 = DAT_00baa938 + iVar5;
    FUN_007195b0(1);
    FUN_007195c0(0,0);
    FUN_007193a0((float)DAT_00c17044 * 0.0015625 * 1.2,(float)DAT_00c17048 * 0.002232143 * 1.9);
    FUN_00719590(2);
    FUN_00719610(2);
    FUN_007194f0((float)DAT_00c17044 * 0.0015625 * 180.0);
    uVar3 = FUN_00821b40();
    puVar6 = (undefined4 *)FUN_007170c0(0,0,0,uVar3);
    FUN_00719510(*puVar6);
    FUN_00719490(0);
    if (((DAT_0096ab90 == '\0') || (DAT_00c0bc68 == 0)) ||
       ((*(char *)(DAT_00c0bc68 + 0xb) == '\0' ||
        ((*(char *)(DAT_00c0bc68 + 0xc) == '\0' || (*(char *)(DAT_00c0bc68 + 0xd) == '\0')))))) {
      puVar6 = (undefined4 *)FUN_0058fee0(&fStack_4,3,uVar3);
      uVar7 = *puVar6;
    }
    else {
      puVar6 = (undefined4 *)
               FUN_007170c0(*(undefined1 *)(DAT_00c0bc68 + 0xb),*(undefined1 *)(DAT_00c0bc68 + 0xc),
                            *(undefined1 *)(DAT_00c0bc68 + 0xd),uVar3);
      uVar7 = *puVar6;
    }
    FUN_00719430(uVar7);
    fVar1 = (float)DAT_00c17048 * 0.002232143;
    fStack_4 = (float)DAT_00c17044;
    FUN_0071a820(fStack_4 - fStack_4 * 0.0015625 * 32.0,
                 fVar1 * 76.0 + ((float)DAT_00c17048 - fVar1 * 104.0),DAT_00bab1d0);
    FUN_00719420(0);
    return;
  }
  DAT_00baa930 = 3;
  return;
}

