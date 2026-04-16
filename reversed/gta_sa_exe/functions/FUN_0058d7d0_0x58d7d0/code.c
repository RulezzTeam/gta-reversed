/*
 * Decompiled function
 * Entry address: 0x58d7d0
 * Signature: undefined FUN_0058d7d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0053cf70 @ 0x53cf70 | (global)
 * CALLEE: FUN_00734e50 @ 0x734e50 | (global)
 * CALLEE: FUN_0070d000 @ 0x70d000 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00728350 @ 0x728350 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_0058d7d0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  (**(code **)(DAT_00c97b24 + 0x20))(9,2);
  iVar3 = FUN_00743c60(*(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1),1);
  if (*(int *)(iVar3 + 0xc) < 1) {
    fStack_10 = (float)param_2;
    fStack_4 = (float)param_3;
    fStack_8 = (float)DAT_00c17044 * 0.0015625 * 47.0 + (float)param_2;
    fStack_c = (float)DAT_00c17048 * 0.002232143 * 58.0 + (float)param_3;
    uVar4 = FUN_00821b40();
    uVar4 = FUN_007170c0(0xff,0xff,0xff,uVar4);
    FUN_00728350(&fStack_10,uVar4);
  }
  else {
    iVar6 = (int)*(short *)((&DAT_00a9b0c8)[*(int *)(iVar3 + 0xc)] + 10);
    if (*(char *)(iVar6 + DAT_00c8800c[1]) < '\0') {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(*DAT_00c8800c + iVar6 * 0xc);
    }
    iVar6 = *piVar7;
    if (iVar6 != 0) {
      uVar4 = FUN_0053cf70(*(undefined4 *)((&DAT_00a9b0c8)[*(int *)(iVar3 + 0xc)] + 4),&DAT_00866c54
                          );
      puVar5 = (undefined4 *)FUN_00734e50(iVar6,uVar4);
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)(DAT_00c97b24 + 0x20))(6,0);
        (**(code **)(DAT_00c97b24 + 0x20))(1,*puVar5);
        fVar1 = (float)DAT_00c17048 * 0.002232143 * 58.0 * 0.5;
        fVar2 = (float)DAT_00c17044 * 0.0015625 * 47.0 * 0.5;
        FUN_0070d000((float)param_2 + fVar2,(float)param_3 + fVar1,0x3f800000,fVar2,fVar1,0xff,0xff,
                     0xff,0xff,0x3f800000,0xff,0,0);
        (**(code **)(DAT_00c97b24 + 0x20))(8,0);
        return;
      }
    }
  }
  return;
}

