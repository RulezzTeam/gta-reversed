/*
 * Decompiled function
 * Entry address: 0x7d4660
 * Signature: undefined FUN_007d4660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d4720 @ 0x7d4720 | (global)
 * CALLEE: FUN_007d3010 @ 0x7d3010 | (global)
 * CALLEE: FUN_007deb80 @ 0x7deb80 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007d4660(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_4;
  
  iVar3 = 0;
  iVar4 = 0;
  uStack_4 = 0;
  if (param_1 != (int *)0x0) {
    iVar3 = *param_1;
  }
  if (param_2 != (int *)0x0) {
    iVar4 = *param_2;
  }
  if (param_3 != (int *)0x0) {
    uStack_4 = *param_3;
  }
  uVar1 = *(undefined4 *)(iVar3 + 0x1f0);
  uVar2 = *(undefined4 *)(iVar3 + 0x1e8);
  FUN_007d4720(iVar3,iVar4,uStack_4);
  if (iVar4 != 0) {
    FUN_007d3010(iVar3,iVar4,0x4000,0xffffffff);
    FUN_007deb80(iVar4,uVar1,uVar2);
    *param_2 = 0;
  }
  if (uStack_4 != 0) {
    FUN_007d3010(iVar3,uStack_4,0x4000,0xffffffff);
    FUN_007deb80(uStack_4,uVar1,uVar2);
    *param_3 = 0;
  }
  FUN_007deb80(iVar3,uVar1,uVar2);
  *param_1 = 0;
  return;
}

