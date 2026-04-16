/*
 * Decompiled function
 * Entry address: 0x7f8580
 * Signature: undefined FUN_007f8580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c20 | DAT_00c97c20 | read | type:— | value:../../data/globals/DAT_00c97c20/code.c | xrefs:../../data/globals/DAT_00c97c20/references.md
 */

void FUN_007f8580(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 auStack_10 [8];
  uint uStack_8;
  
  DAT_008e243c = param_1;
  if (param_1 != 0) {
    uVar3 = 0;
    puVar4 = &DAT_00884788;
    do {
      iVar2 = (**(code **)(*DAT_00c97c20 + 0x18))(DAT_00c97c20,DAT_00c97c24,*puVar4);
      uVar1 = uVar3;
      while (uVar3 = uVar1, iVar2 != 0) {
        iVar2 = iVar2 + -1;
        (**(code **)(*DAT_00c97c20 + 0x1c))(DAT_00c97c20,DAT_00c97c24,*puVar4,iVar2,auStack_10);
        uVar3 = DAT_008e243c;
        if (uStack_8 == DAT_008e243c) break;
        if ((uStack_8 < DAT_008e243c) && (uVar1 < uStack_8)) {
          uVar1 = uStack_8;
        }
      }
      puVar4 = puVar4 + 1;
    } while ((int)puVar4 < 0x884794);
    if (DAT_008e243c != uVar3) {
      DAT_008e243c = uVar3;
    }
  }
  return;
}

