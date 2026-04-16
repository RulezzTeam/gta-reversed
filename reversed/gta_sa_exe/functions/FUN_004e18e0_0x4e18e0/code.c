/*
 * Decompiled function
 * Entry address: 0x4e18e0
 * Signature: undefined FUN_004e18e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055ead0 @ 0x55ead0 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 */

void FUN_004e18e0(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  float unaff_EBX;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  if ((*(uint *)(*(int *)(in_ECX + 0x94) + 0x46c) & 0x200) == 0) {
    cVar2 = FUN_0055ead0(*(undefined1 *)(*(int *)(in_ECX + 0x94) + 0xba));
    if (cVar2 == '\0') {
      cVar2 = FUN_004d88c0(0,0x29);
      if (cVar2 == '\0') {
        FUN_004d88a0(0,0x29);
        return;
      }
      uVar5 = 0x29;
      uVar3 = (param_1 != 0x3a) - 1 & 6;
    }
    else {
      cVar2 = FUN_004d88c0(0x80,0x20);
      if (cVar2 == '\0') {
        FUN_004d88a0(0x80,0x20);
        return;
      }
      uVar5 = 0x20;
      uVar3 = FUN_004d9c10(0,4);
      uVar6 = 0x32;
      if (unaff_EBX <= 0.0) {
        unaff_EBX = 0.0;
      }
    }
    iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
    if (iVar1 == 0) {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
    }
    else {
      puVar4 = (undefined4 *)(iVar1 + 0x30);
    }
    FUN_004efe50(uVar5,uVar3,in_ECX,*puVar4,puVar4[1],puVar4[2],unaff_EBX,0x3f800000,0x3f800000,
                 0x3f800000,0,0xa0,0x3d70d845,uVar6);
    FUN_004ef820(*(undefined4 *)(in_ECX + 0x94));
    FUN_004efb10(in_ECX + 8);
  }
  return;
}

