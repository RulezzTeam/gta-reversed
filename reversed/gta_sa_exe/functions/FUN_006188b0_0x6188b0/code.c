/*
 * Decompiled function
 * Entry address: 0x6188b0
 * Signature: undefined FUN_006188b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00618800 @ 0x618800 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_006339b0 @ 0x6339b0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_006188b0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00618800(param_1,0x41a00000);
  if ((char)uVar1 != '\0') {
    if ((*(uint *)(param_1 + 0x474) & 0x400000) == 0) {
      uVar1 = *(uint *)(param_1 + 0x528) >> 4;
      if ((uVar1 & 1) == 0) {
        uVar1 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),299);
        if (uVar1 == 0) {
          uVar1 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),300);
          if (uVar1 == 0) {
            uVar1 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x12d);
            if (uVar1 == 0) {
              iVar2 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x12e);
              return CONCAT31((int3)((uint)-iVar2 >> 8),'\x01' - (iVar2 != 0));
            }
          }
        }
      }
    }
    else {
      iVar2 = FUN_00681810(5);
      uVar1 = 0;
      if (iVar2 != 0) {
        iVar2 = FUN_006339b0(0);
        uVar1 = 0;
        if (iVar2 != 0) {
          uVar1 = FUN_00618280(param_1,0xfa);
        }
      }
    }
  }
  return uVar1 & 0xffffff00;
}

