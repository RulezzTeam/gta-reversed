/*
 * Decompiled function
 * Entry address: 0x4089a0
 * Signature: undefined FUN_004089a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0156c0a0 @ 0x4080f0 | (global)
 * CALLEE: FUN_00731e90 @ 0x731e90 | (global)
 * CALLEE: thunk_FUN_01564e90 @ 0x410730 | (global)
 * CALLEE: FUN_00404b20 @ 0x404b20 | (global)
 * CALLEE: thunk_FUN_01563fb0 @ 0x44d0f0 | (global)
 * CALLEE: FUN_004d3f40 @ 0x4d3f40 | (global)
 * CALLEE: thunk_FUN_0156f710 @ 0x4708e0 | (global)
 * CALLEE: FUN_0072e700 @ 0x72e700 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004089a0(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = param_1 * 0x14;
  if ((&DAT_008e4cd0)[iVar4] != '\0') {
    if ((&DAT_008e4cd0)[iVar4] == '\x01') {
      if (param_1 < 20000) {
        piVar3 = (int *)(&DAT_00a9b0c8)[param_1];
        (**(code **)(*piVar3 + 0x20))();
        cVar1 = (**(code **)(*piVar3 + 0x10))();
        if (cVar1 == '\a') {
          piVar2 = &DAT_008e4c00;
          do {
            if (*piVar2 == param_1) {
              *piVar2 = -1;
              DAT_008e4bb0 = DAT_008e4bb0 + -1;
            }
            piVar2 = piVar2 + 1;
          } while ((int)piVar2 < 0x8e4c20);
        }
        cVar1 = (**(code **)(*piVar3 + 0x10))();
        if (cVar1 == '\x06') {
          thunk_FUN_0156c0a0(param_1);
        }
      }
      else if (param_1 < 25000) {
        FUN_00731e90(param_1 + -20000);
      }
      else if (param_1 < 0x62a7) {
        thunk_FUN_01564e90(param_1 + -25000);
      }
      else if (param_1 < 0x63a7) {
        FUN_00404b20(param_1 + -0x62a7);
      }
      else if (param_1 < 0x63e7) {
        thunk_FUN_01563fb0(param_1 + -0x63a7);
      }
      else if (param_1 < 0x649b) {
        FUN_004d3f40(param_1 + -0x63e7);
      }
      else if (0x6675 < param_1) {
        thunk_FUN_0156f710(param_1 + -0x6676);
      }
      DAT_008e4cb4 = DAT_008e4cb4 + *(int *)(&DAT_008e4ccc + iVar4) * -0x800;
    }
    if (*(short *)(&DAT_008e4cc0 + iVar4) == -1) {
      if ((&DAT_008e4cd0)[iVar4] == '\x03') {
        piVar3 = &DAT_008e4af8;
        do {
          if (piVar3[-0x26] == param_1) {
            piVar3[-0x26] = -1;
          }
          if (*piVar3 == param_1) {
            *piVar3 = -1;
          }
          piVar3 = piVar3 + 1;
        } while ((int)piVar3 < 0x8e4b38);
      }
    }
    else {
      if (((&DAT_008e4cd0)[iVar4] == '\x02') &&
         (DAT_008e4cb8 = DAT_008e4cb8 + -1, ((&DAT_008e4cc6)[iVar4] & 0x10) != 0)) {
        DAT_008e4ba0 = DAT_008e4ba0 + -1;
        (&DAT_008e4cc6)[iVar4] = (&DAT_008e4cc6)[iVar4] & 0xef;
      }
      *(undefined2 *)(DAT_009654b4 + 2 + *(short *)(&DAT_008e4cc0 + iVar4) * 0x14) =
           *(undefined2 *)(&DAT_008e4cc2 + iVar4);
      *(undefined2 *)(DAT_009654b4 + *(short *)(&DAT_008e4cc2 + iVar4) * 0x14) =
           *(undefined2 *)(&DAT_008e4cc0 + iVar4);
      *(undefined2 *)(&DAT_008e4cc0 + iVar4) = 0xffff;
      *(undefined2 *)(&DAT_008e4cc2 + iVar4) = 0xffff;
    }
    if ((&DAT_008e4cd0)[iVar4] == '\x04') {
      if (param_1 < 20000) {
        FUN_0072e700();
        (&DAT_008e4cd0)[iVar4] = 0;
        return;
      }
      if (param_1 < 25000) {
        FUN_00731e90(param_1 + -20000);
        (&DAT_008e4cd0)[iVar4] = 0;
        return;
      }
      if (param_1 < 0x62a7) {
        thunk_FUN_01564e90(param_1 + -25000);
        (&DAT_008e4cd0)[iVar4] = 0;
        return;
      }
      if (param_1 < 0x63a7) {
        FUN_00404b20(param_1 + -0x62a7);
        (&DAT_008e4cd0)[iVar4] = 0;
        return;
      }
      if ((0x63e6 < param_1) && (param_1 < 0x649b)) {
        FUN_004d3f40(param_1 + -0x63e7);
        (&DAT_008e4cd0)[iVar4] = 0;
        return;
      }
      if (0x6675 < param_1) {
        thunk_FUN_0156f710(param_1 + -0x6676);
      }
    }
    (&DAT_008e4cd0)[iVar4] = 0;
  }
  return;
}

