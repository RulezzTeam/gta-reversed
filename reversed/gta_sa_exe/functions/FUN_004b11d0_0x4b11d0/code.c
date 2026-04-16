/*
 * Decompiled function
 * Entry address: 0x4b11d0
 * Signature: undefined4 FUN_004b11d0(void * this, int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_004b8cc0 @ 0x4b8cc0 | (global)
 * CALLEE: FUN_004b8ca0 @ 0x4b8ca0 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 */

uint __thiscall FUN_004b11d0(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = FUN_005df8f0();
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_005e0170();
    if ((((char)uVar1 != '\0') && (uVar1 = *(uint *)(param_1 + 0xfc), uVar1 == 0)) &&
       (*(short *)((int)this + 0xe) != 1)) {
      iVar2 = FUN_004b8cc0();
      if (iVar2 == 6) {
        iVar2 = FUN_004b8ca0();
        uVar1 = *(uint *)(iVar2 + 0x14);
        if (uVar1 == *(uint *)((int)this + 0x14)) goto LAB_004b1279;
      }
      iVar2 = FUN_004b8cc0();
      if (iVar2 == 6) {
        uVar1 = FUN_004b8ca0();
        if (*(int *)(uVar1 + 0x14) == *(int *)((int)this + 0x14)) goto LAB_004b1279;
      }
      piVar3 = (int *)FUN_00681720();
      uVar1 = 0;
      if (piVar3 != (int *)0x0) {
        uVar1 = (**(code **)(*piVar3 + 0x10))();
        if (uVar1 == 0x259) goto LAB_004b1279;
      }
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
LAB_004b1279:
  return uVar1 & 0xffffff00;
}

