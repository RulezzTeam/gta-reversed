/*
 * Decompiled function
 * Entry address: 0x586520
 * Signature: undefined FUN_00586520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734940 @ 0x734940 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00727420 @ 0x727420 | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_00586520(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  bVar2 = false;
  if ((param_1 < 0) || (0xb < param_1)) {
    bVar2 = true;
  }
  if ((((-1 < param_2) && (param_2 < 0xc)) && (!bVar2)) &&
     (iVar1 = (&DAT_00ba8478)[param_1 + param_2 * 0xc], iVar1 != -1)) {
    if (*(char *)(iVar1 + DAT_00c8800c[1]) < '\0') {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*DAT_00c8800c + iVar1 * 0xc);
    }
    if (*piVar3 != 0) {
      puVar4 = (undefined4 *)FUN_00734940(*piVar3);
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)(DAT_00c97b24 + 0x20))(1,*puVar4);
        uVar5 = FUN_007170c0(0xff,0xff,0xff,0xff);
        uVar6 = FUN_007170c0(0xff,0xff,0xff,0xff);
        uVar7 = FUN_007170c0(0xff,0xff,0xff,0xff);
        uVar8 = FUN_007170c0(0xff,0xff,0xff,0xff);
        FUN_00727420(&stack0x0000000c,uVar8,uVar7,uVar6,uVar5);
        FUN_00734e90(5,&DAT_00c80468,4);
      }
    }
  }
  return;
}

