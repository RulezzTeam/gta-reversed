/*
 * Decompiled function
 * Entry address: 0x801e00
 * Signature: undefined FUN_00801e00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_00801e00(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iStack_4;
  
  iStack_4 = 0;
  uVar2 = param_1[2];
  piVar1 = param_1 + 4;
  piVar4 = (int *)param_1[4];
joined_r0x00801e1a:
  do {
    if (piVar4 == piVar1) {
      return *param_1 * iStack_4;
    }
    iVar6 = 0;
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    piVar3 = (int *)*piVar4;
    uVar5 = 0;
    if (uVar2 != 0) {
      do {
        iVar6 = iVar6 + (uint)*(byte *)(uVar5 + 8 + (int)piVar4);
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2);
      if (iVar6 != 0) {
        iVar6 = *piVar1;
        piVar4[1] = (int)piVar1;
        *piVar4 = iVar6;
        *(int **)(*piVar1 + 4) = piVar4;
        *piVar1 = (int)piVar4;
        piVar4 = piVar3;
        goto joined_r0x00801e1a;
      }
    }
    (**(code **)(DAT_00c97b24 + 0x138))(piVar4);
    iStack_4 = iStack_4 + 1;
    piVar4 = piVar3;
  } while( true );
}

