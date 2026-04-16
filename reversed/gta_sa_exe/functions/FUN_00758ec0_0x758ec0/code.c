/*
 * Decompiled function
 * Entry address: 0x758ec0
 * Signature: undefined FUN_00758ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed540 @ 0x7ed540 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0074e2b0 @ 0x74e2b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 */

undefined4 * FUN_00758ec0(undefined4 param_1,char *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uStack_418;
  int iStack_414;
  int iStack_410;
  undefined4 *puStack_40c;
  int iStack_408;
  undefined4 uStack_404;
  undefined2 auStack_400 [512];
  
  iVar2 = FUN_007ed540(param_1,&uStack_418,0xc);
  if (iVar2 == 0) {
    return (undefined4 *)0x0;
  }
  iVar2 = (iStack_414 + 1) * 0x10;
  if (((*param_2 == '\b') && ((*(uint *)(param_2 + 8) & 0x1000000) == 0)) ||
     ((*param_2 == '\a' && ((*(uint *)(param_2 + 8) & 0x1000000) == 0)))) {
    iVar2 = iVar2 + iStack_410 * 2;
  }
  puVar3 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x134))(iVar2,0x30502);
  if (puVar3 != (undefined4 *)0x0) {
    piVar8 = puVar3 + 4;
    *puVar3 = uStack_418;
    *(undefined2 *)(puVar3 + 1) = (undefined2)iStack_414;
    piVar4 = piVar8 + iStack_414 * 3;
    *(undefined2 *)((int)puVar3 + 6) = *(undefined2 *)(DAT_00c9b8c0 + DAT_00c97b24);
    puVar3[2] = iStack_410;
    puVar3[3] = 0;
    *(short *)(DAT_00c9b8c0 + DAT_00c97b24) = *(short *)(DAT_00c9b8c0 + DAT_00c97b24) + 1;
    uVar5 = (uint)*(ushort *)(puVar3 + 1);
    puStack_40c = puVar3;
    while (uVar5 != 0) {
      uVar5 = uVar5 - 1;
      iVar2 = FUN_007ed540(param_1,&iStack_408,8);
      if (iVar2 == 0) {
        return (undefined4 *)0x0;
      }
      piVar8[1] = iStack_408;
      iVar2 = FUN_0074e2b0(param_3,uStack_404);
      piVar8[2] = iVar2;
      *piVar8 = (int)piVar4;
      if (((*param_2 == '\b') && ((*(uint *)(param_2 + 8) & 0x1000000) == 0)) ||
         ((*param_2 == '\a' && ((*(uint *)(param_2 + 8) & 0x1000000) == 0)))) {
        uVar6 = piVar8[1];
        while (uVar6 != 0) {
          puVar7 = auStack_400;
          uVar9 = uVar6;
          if (0xff < uVar6) {
            uVar9 = 0x100;
          }
          iVar2 = FUN_007ed540(param_1,auStack_400,uVar9 * 4);
          if (iVar2 == 0) {
            return (undefined4 *)0x0;
          }
          uVar6 = uVar6 - uVar9;
          for (; puVar3 = puStack_40c, uVar9 != 0; uVar9 = uVar9 - 1) {
            uVar1 = *puVar7;
            puVar7 = puVar7 + 2;
            *(undefined2 *)piVar4 = uVar1;
            piVar4 = (int *)((int)piVar4 + 2);
          }
        }
      }
      piVar8 = piVar8 + 3;
    }
  }
  return puVar3;
}

