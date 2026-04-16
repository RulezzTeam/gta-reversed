/*
 * Decompiled function
 * Entry address: 0x7d0250
 * Signature: undefined FUN_007d0250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007dcd90 @ 0x7dcd90 | (global)
 * CALLEE: FUN_007dcc50 @ 0x7dcc50 | (global)
 * CALLEE: FUN_007d3480 @ 0x7d3480 | (global)
 * CALLEE: FUN_007da940 @ 0x7da940 | (global)
 * CALLEE: FUN_007db100 @ 0x7db100 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_007d0250(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if ((*(byte *)(param_1 + 0x68) & 4) == 0) {
    FUN_007d34f0(param_1,s_No_IDATs_written_into_file_008dee4c);
  }
  if (param_2 != 0) {
    iVar3 = 0;
    if (0 < *(int *)(param_2 + 0x30)) {
      iVar4 = 0;
      do {
        piVar2 = (int *)(*(int *)(param_2 + 0x38) + iVar4);
        iVar1 = *piVar2;
        if (iVar1 < 1) {
          if (iVar1 < 0) {
            if (iVar1 == -1) {
              FUN_007dcc50(param_1,piVar2[1],piVar2[2],0);
              goto LAB_007d02d8;
            }
          }
          else {
            FUN_007dcd90(param_1,piVar2[1],piVar2[2],0,iVar1);
            *(undefined4 *)(iVar4 + *(int *)(param_2 + 0x38)) = 0xfffffffe;
          }
        }
        else {
          FUN_007d3510(param_1,s_Unable_to_write_international_te_008dedfc);
LAB_007d02d8:
          *(undefined4 *)(iVar4 + *(int *)(param_2 + 0x38)) = 0xfffffffd;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x10;
      } while (iVar3 < *(int *)(param_2 + 0x30));
    }
    if ((*(int *)(param_2 + 0xc0) != 0) &&
       (uVar5 = *(uint *)(param_2 + 0xbc), uVar5 < uVar5 + *(int *)(param_2 + 0xc0) * 0x14)) {
      do {
        iVar3 = FUN_007d3480(param_1,uVar5);
        if (((iVar3 != 1) &&
            ((*(byte *)(uVar5 + 0x10) != 0 && ((*(byte *)(uVar5 + 0x10) & 8) != 0)))) &&
           (((*(byte *)(uVar5 + 3) & 0x20) != 0 ||
            ((iVar3 == 3 || ((*(uint *)(param_1 + 0x6c) & 0x10000) != 0)))))) {
          FUN_007da940(param_1,uVar5,*(undefined4 *)(uVar5 + 8),*(undefined4 *)(uVar5 + 0xc));
        }
        uVar5 = uVar5 + 0x14;
      } while (uVar5 < (uint)(*(int *)(param_2 + 0xbc) + *(int *)(param_2 + 0xc0) * 0x14));
    }
  }
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 8;
  FUN_007db100(param_1);
  return;
}

