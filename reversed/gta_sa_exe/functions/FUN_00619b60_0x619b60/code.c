/*
 * Decompiled function
 * Entry address: 0x619b60
 * Signature: undefined FUN_00619b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053ec10 @ 0x53ec10 | (global)
 * CALLEE: FUN_00746190 @ 0x746190 | (global)
 * CALLEE: FUN_00619b60 @ 0x619b60 | (global)
 * CALLEE: FUN_006195e0 @ 0x6195e0 | (global)
 * CALLEE: FUN_00619c90 @ 0x619c90 | (global)
 * CALLEE: FUN_007458a0 @ 0x7458a0 | (global)
 * CALLEE: FUN_00619600 @ 0x619600 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: char * | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00619b60(int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
  uVar1 = FUN_0053ec10(param_1,param_2);
  if (param_1 == 0x1e) {
    DAT_00c17050 = 1;
  }
  if (uVar1 == 2) {
    switch(param_1) {
    case 1:
      FUN_00619b60(2,param_2);
      return 1;
    default:
      uVar1 = 2;
      break;
    case 3:
    case 10:
      return 1;
    case 0x15:
      iVar2 = FUN_00619c90(param_2);
      return (uint)(iVar2 != 0);
    case 0x16:
      FUN_006195e0();
      return 1;
    case 0x17:
      iVar2 = FUN_00746190();
      return (uint)(iVar2 != 0);
    case 0x18:
      iVar2 = FUN_00619600();
      return (uint)(iVar2 != 0);
    case 0x19:
      FUN_007458a0();
      return 1;
    case 0x25:
      iVar2 = 5;
      bVar4 = true;
      pcVar3 = "-vms";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar4 = *param_2 == *pcVar3;
        param_2 = param_2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (!bVar4) {
        return 0;
      }
      _DAT_008d2e34 = 0;
      return 1;
    }
  }
  return uVar1;
}

