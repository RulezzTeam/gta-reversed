/*
 * Decompiled function
 * Entry address: 0x7d3ab0
 * Signature: undefined FUN_007d3ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2ca0 @ 0x7d2ca0 | (global)
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007e19f0 @ 0x7e19f0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007e1a70 @ 0x7e1a70 | (global)
 * CALLEE: FUN_007e1f70 @ 0x7e1f70 | (global)
 * CALLEE: FUN_007e2600 @ 0x7e2600 | (global)
 * CALLEE: FUN_007d3480 @ 0x7d3480 | (global)
 * CALLEE: FUN_007e6560 @ 0x7e6560 | (global)
 * CALLEE: FUN_007e21f0 @ 0x7e21f0 | (global)
 * CALLEE: FUN_007e48e0 @ 0x7e48e0 | (global)
 * CALLEE: FUN_007e2ee0 @ 0x7e2ee0 | (global)
 * CALLEE: FUN_007e2770 @ 0x7e2770 | (global)
 * CALLEE: FUN_007e4c40 @ 0x7e4c40 | (global)
 * CALLEE: FUN_007e5240 @ 0x7e5240 | (global)
 * CALLEE: FUN_007e5520 @ 0x7e5520 | (global)
 * CALLEE: FUN_007e5a10 @ 0x7e5a10 | (global)
 * CALLEE: FUN_007e4f60 @ 0x7e4f60 | (global)
 * CALLEE: FUN_007e2b20 @ 0x7e2b20 | (global)
 * CALLEE: FUN_007e38a0 @ 0x7e38a0 | (global)
 * CALLEE: FUN_007e3cf0 @ 0x7e3cf0 | (global)
 * CALLEE: FUN_007e41a0 @ 0x7e41a0 | (global)
 * CALLEE: FUN_007e61d0 @ 0x7e61d0 | (global)
 * CALLEE: FUN_007e5e90 @ 0x7e5e90 | (global)
 * CALLEE: FUN_007e4500 @ 0x7e4500 | (global)
 * CALLEE: FUN_007e6370 @ 0x7e6370 | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007d3ab0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  
  iVar3 = param_2;
  iVar2 = param_1;
  if (*(byte *)(param_1 + 300) < 8) {
    uVar5 = (uint)*(byte *)(param_1 + 300);
    iVar6 = -uVar5 + 8;
    FUN_007da850(param_1,uVar5 + 0x20 + param_2,iVar6);
    *(undefined1 *)(iVar2 + 300) = 8;
    iVar6 = FUN_007d2ca0(iVar3 + 0x20,uVar5,iVar6);
    if (iVar6 != 0) {
      if ((uVar5 < 4) && (iVar6 = FUN_007d2ca0(iVar3 + 0x20,uVar5,-uVar5 + 4), iVar6 != 0)) {
        pcVar7 = s_Not_a_PNG_file_008df998;
      }
      else {
        pcVar7 = s_PNG_file_corrupted_by_ASCII_conv_008df970;
      }
      FUN_007d34f0(iVar2,pcVar7);
    }
    if (uVar5 < 3) {
      *(uint *)(iVar2 + 0x68) = *(uint *)(iVar2 + 0x68) | 0x1000;
    }
  }
  piVar1 = (int *)(iVar2 + 0x11c);
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            FUN_007da850(iVar2,&param_1,4);
            uVar4 = FUN_007e19f0(&param_1);
            FUN_007d2e10(iVar2);
            FUN_007e1a70(iVar2,piVar1,4);
            if (*piVar1 != 0x52444849) break;
            FUN_007e1f70(iVar2,iVar3,uVar4);
          }
          if (*piVar1 != 0x444e4549) break;
          FUN_007e2600(iVar2,iVar3,uVar4);
        }
        iVar6 = FUN_007d3480(iVar2,piVar1);
        if (iVar6 == 0) break;
        if (*piVar1 == 0x54414449) {
          *(uint *)(iVar2 + 0x68) = *(uint *)(iVar2 + 0x68) | 4;
        }
        FUN_007e6560(iVar2,iVar3,uVar4);
        if (*piVar1 == 0x45544c50) {
          *(uint *)(iVar2 + 0x68) = *(uint *)(iVar2 + 0x68) | 2;
        }
        else if (*piVar1 == 0x54414449) {
          if ((*(uint *)(iVar2 + 0x68) & 1) == 0) {
            FUN_007d34f0(iVar2,s_Missing_IHDR_before_IDAT_008df954);
            return;
          }
          if ((*(char *)(iVar2 + 0x126) == '\x03') && ((*(uint *)(iVar2 + 0x68) & 2) == 0)) {
            FUN_007d34f0(iVar2,s_Missing_PLTE_before_IDAT_008df938);
            return;
          }
          return;
        }
      }
      if (*piVar1 != 0x45544c50) break;
      FUN_007e21f0(iVar2,iVar3,uVar4);
    }
    if (*piVar1 == 0x54414449) break;
    if (*piVar1 == 0x44474b62) {
      FUN_007e48e0();
    }
    else if (*piVar1 == 0x4d524863) {
      FUN_007e2ee0();
    }
    else if (*piVar1 == 0x414d4167) {
      FUN_007e2770();
    }
    else if (*piVar1 == 0x54534968) {
      FUN_007e4c40();
    }
    else if (*piVar1 == 0x7346466f) {
      FUN_007e5240();
    }
    else if (*piVar1 == 0x4c414370) {
      FUN_007e5520();
    }
    else if (*piVar1 == 0x4c414373) {
      FUN_007e5a10();
    }
    else if (*piVar1 == 0x73594870) {
      FUN_007e4f60();
    }
    else if (*piVar1 == 0x54494273) {
      FUN_007e2b20();
    }
    else if (*piVar1 == 0x42475273) {
      FUN_007e38a0();
    }
    else if (*piVar1 == 0x50434369) {
      FUN_007e3cf0();
    }
    else if (*piVar1 == 0x544c5073) {
      FUN_007e41a0();
    }
    else if (*piVar1 == 0x74584574) {
      FUN_007e61d0();
    }
    else if (*piVar1 == 0x454d4974) {
      FUN_007e5e90();
    }
    else if (*piVar1 == 0x534e5274) {
      FUN_007e4500();
    }
    else if (*piVar1 == 0x7458547a) {
      FUN_007e6370();
    }
    else {
      FUN_007e6560(iVar2,iVar3,uVar4);
    }
  }
  if ((*(uint *)(iVar2 + 0x68) & 1) == 0) {
    pcVar7 = s_Missing_IHDR_before_IDAT_008df954;
  }
  else {
    if ((*(char *)(iVar2 + 0x126) != '\x03') || ((*(uint *)(iVar2 + 0x68) & 2) != 0))
    goto LAB_007d3e0b;
    pcVar7 = s_Missing_PLTE_before_IDAT_008df938;
  }
  FUN_007d34f0(iVar2,pcVar7);
LAB_007d3e0b:
  *(undefined4 *)(iVar2 + 0x10c) = uVar4;
  *(uint *)(iVar2 + 0x68) = *(uint *)(iVar2 + 0x68) | 4;
  return;
}

