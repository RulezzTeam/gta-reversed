/*
 * Decompiled function
 * Entry address: 0x4c7fb0
 * Signature: undefined FUN_004c7fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c7f80 @ 0x4c7f80 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

uint FUN_004c7fb0(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  switch(param_1) {
  case 1:
  case 2:
    uVar2 = FUN_004c7f80(param_2);
    bVar1 = FUN_00407180(0,uVar2);
    return param_2 >> ((bVar1 & 7) << 2) & 0xf;
  case 3:
    uVar2 = FUN_004c7f80(param_2);
    iVar3 = FUN_00407180(0xffffffff,uVar2);
    if (iVar3 != -1) {
      return param_2 >> ((char)iVar3 * '\x04' & 0x1fU) & 0xf;
    }
    break;
  case 4:
    uVar4 = FUN_00407180();
    return uVar4;
  }
  return 0xffffffff;
}

