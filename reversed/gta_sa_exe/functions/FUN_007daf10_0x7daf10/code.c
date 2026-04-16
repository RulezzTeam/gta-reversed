/*
 * Decompiled function
 * Entry address: 0x7daf10
 * Signature: undefined FUN_007daf10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_007daf10(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  
  uVar4 = param_3;
  iVar3 = param_1;
  if ((((*(byte *)(param_1 + 0x1e0) & 1) == 0) && (param_3 == 0)) || (0x100 < param_3)) {
    pcVar6 = s_Invalid_number_of_colors_in_pale_008dfdc8;
    if (*(char *)(param_1 + 0x126) != '\x03') goto LAB_007daf56;
    FUN_007d34f0(param_1,s_Invalid_number_of_colors_in_pale_008dfdc8);
  }
  if ((*(byte *)(iVar3 + 0x126) & 2) != 0) {
    iVar2 = uVar4 * 3;
    param_3._0_2_ = CONCAT11((char)((uint)iVar2 >> 0x10),(char)((uint)iVar2 >> 0x18));
    *(short *)(iVar3 + 0x118) = (short)uVar4;
    param_3._0_3_ = CONCAT12((char)((uint)iVar2 >> 8),(undefined2)param_3);
    param_3 = CONCAT13((char)iVar2,(undefined3)param_3);
    FUN_007d2be0(iVar3,&param_3,4);
    FUN_007d2be0(iVar3,&DAT_008830fc,4);
    FUN_007d2e10(iVar3);
    FUN_007d2e30(iVar3,&DAT_008830fc,4);
    if (uVar4 != 0) {
      puVar5 = (undefined1 *)(param_2 + 2);
      do {
        param_1._0_3_ = CONCAT12(*puVar5,*(undefined2 *)(puVar5 + -2));
        FUN_007d2e30(iVar3,&param_1,3);
        FUN_007d2be0(iVar3,&param_1,3);
        puVar5 = puVar5 + 3;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    uVar1 = *(undefined4 *)(iVar3 + 0x110);
    param_3._0_2_ = CONCAT11((char)((uint)uVar1 >> 0x10),(char)((uint)uVar1 >> 0x18));
    param_3._0_3_ = CONCAT12((char)((uint)uVar1 >> 8),(undefined2)param_3);
    param_3 = CONCAT13((char)uVar1,(undefined3)param_3);
    FUN_007d2be0(iVar3,&param_3,4);
    *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0x68) | 2;
    return;
  }
  pcVar6 = s_Ignoring_request_to_write_a_PLTE_008dfd90;
LAB_007daf56:
  FUN_007d3510(iVar3,pcVar6);
  return;
}

