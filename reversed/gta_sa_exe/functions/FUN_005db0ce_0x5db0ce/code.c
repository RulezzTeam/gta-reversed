/*
 * Decompiled function
 * Entry address: 0x5db0ce
 * Signature: undefined FUN_005db0ce(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_005dad00 @ 0x5dad00 | (global)
 * CALLEE: FUN_00821b11 @ 0x821b11 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005db0ce(void)

{
  undefined4 in_EAX;
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 uVar2;
  
  switch(in_EAX) {
  case 0:
    uVar2 = unaff_ESI[0x2e2];
    break;
  case 1:
    uVar2 = unaff_ESI[0x2e3];
    break;
  case 2:
    uVar2 = unaff_ESI[0x2e4];
    break;
  case 3:
    uVar2 = unaff_ESI[0x2e5];
    break;
  default:
    uVar2 = 0;
  }
  iVar1 = _rand();
  FUN_005dad00(unaff_ESI + 1,*unaff_ESI,uVar2,0);
  *unaff_ESI = 0;
  FUN_00821b11(iVar1);
  return;
}

