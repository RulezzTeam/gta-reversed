/*
 * Decompiled function
 * Entry address: 0x7d0a40
 * Signature: undefined FUN_007d0a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3010 @ 0x7d3010 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: FUN_007deb80 @ 0x7deb80 | (global)
 * CALLEE: FUN_007d0ae0 @ 0x7d0ae0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007d0a40(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  if (param_1 != (int *)0x0) {
    iVar3 = *param_1;
    uVar2 = *(undefined4 *)(iVar3 + 0x1f0);
  }
  if ((param_2 != (int *)0x0) && (iVar1 = *param_2, iVar1 != 0)) {
    FUN_007d3010(iVar3,iVar1,0x7fff,0xffffffff);
    if (*(int *)(iVar3 + 0x1d0) != 0) {
      FUN_007dec70(iVar3,*(undefined4 *)(iVar3 + 0x1d4));
      *(undefined4 *)(iVar3 + 0x1d4) = 0;
      *(undefined4 *)(iVar3 + 0x1d0) = 0;
    }
    FUN_007deb80(iVar1,uVar2,0);
    *param_2 = 0;
  }
  if (iVar3 != 0) {
    FUN_007d0ae0(iVar3);
    FUN_007deb80(iVar3,uVar2,0);
    *param_1 = 0;
  }
  return;
}

