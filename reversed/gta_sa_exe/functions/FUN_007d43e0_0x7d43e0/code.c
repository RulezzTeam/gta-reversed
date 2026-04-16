/*
 * Decompiled function
 * Entry address: 0x7d43e0
 * Signature: undefined FUN_007d43e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007e1aa0 @ 0x7e1aa0 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007e19f0 @ 0x7e19f0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007e1a70 @ 0x7e1a70 | (global)
 * CALLEE: FUN_007e1f70 @ 0x7e1f70 | (global)
 * CALLEE: FUN_007e2600 @ 0x7e2600 | (global)
 * CALLEE: FUN_007d3480 @ 0x7d3480 | (global)
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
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
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007d43e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = param_1;
  FUN_007e1aa0(param_1,0);
  uVar3 = param_2;
  piVar1 = (int *)(iVar2 + 0x11c);
  do {
    FUN_007da850(iVar2,&param_1,4);
    iVar4 = FUN_007e19f0(&param_1);
    FUN_007d2e10(iVar2);
    FUN_007e1a70(iVar2,piVar1,4);
    if (*piVar1 == 0x52444849) {
      FUN_007e1f70(iVar2,uVar3,iVar4);
    }
    else if (*piVar1 == 0x444e4549) {
      FUN_007e2600(iVar2,uVar3,iVar4);
    }
    else {
      iVar5 = FUN_007d3480(iVar2,piVar1);
      if (iVar5 == 0) {
        if (*piVar1 == 0x54414449) {
          if ((iVar4 != 0) || ((*(byte *)(iVar2 + 0x68) & 8) != 0)) {
            FUN_007d34f0(iVar2,s_Too_many_IDAT_s_found_008dfa58);
          }
          FUN_007e1aa0(iVar2,iVar4);
        }
        else if (*piVar1 == 0x45544c50) {
          FUN_007e21f0();
        }
        else if (*piVar1 == 0x44474b62) {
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
          FUN_007e6560(iVar2,uVar3,iVar4);
        }
      }
      else {
        if (*piVar1 == 0x54414449) {
          if ((iVar4 != 0) || ((*(byte *)(iVar2 + 0x68) & 8) != 0)) {
            FUN_007d34f0(iVar2,s_Too_many_IDAT_s_found_008dfa58);
          }
        }
        else {
          *(uint *)(iVar2 + 0x68) = *(uint *)(iVar2 + 0x68) | 8;
        }
        FUN_007e6560(iVar2,uVar3,iVar4);
        if (*piVar1 == 0x45544c50) {
          *(uint *)(iVar2 + 0x68) = *(uint *)(iVar2 + 0x68) | 2;
        }
      }
    }
  } while ((*(byte *)(iVar2 + 0x68) & 0x10) == 0);
  return;
}

