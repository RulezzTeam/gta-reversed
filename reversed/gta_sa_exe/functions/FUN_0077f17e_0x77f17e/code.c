/*
 * Decompiled function
 * Entry address: 0x77f17e
 * Signature: undefined FUN_0077f17e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0077f17e @ 0x77f17e | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: short * | short
 */

short * FUN_0077f17e(int param_1,short *param_2)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int in_ECX;
  uint uStack_c;
  
  puVar1 = (ushort *)(param_2 + 5);
  if (*puVar1 == 0) {
    if (*(short *)(param_1 + 4) == 0) {
      uVar8 = (uint)(ushort)param_2[3];
      uVar3 = param_2[2];
    }
    else {
      if (*param_2 == 3) {
        uVar4 = param_2[2];
        uVar3 = param_2[3];
      }
      else {
        uVar4 = param_2[3];
        uVar3 = param_2[2];
      }
      uVar8 = (int)(uVar4 + 3) >> 2;
    }
    param_2 = (short *)(uVar8 * uVar3);
  }
  else {
    piVar6 = (int *)(param_2 + 6);
    param_2 = (short *)0x0;
    iVar5 = *(int *)(in_ECX + 0xc);
    uStack_c = (uint)*puVar1;
    if (uStack_c != 0) {
      piVar6 = (int *)(*piVar6 + iVar5 + 4);
      do {
        if (*piVar6 != 0) {
          iVar2 = *piVar6 + iVar5;
          iVar7 = FUN_0077f17e(param_1,iVar2);
          param_2 = (short *)((int)param_2 + iVar7 * (uint)*(ushort *)(iVar2 + 8));
        }
        piVar6 = piVar6 + 2;
        uStack_c = uStack_c - 1;
      } while (uStack_c != 0);
    }
  }
  return param_2;
}

