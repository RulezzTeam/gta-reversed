/*
 * Decompiled function
 * Entry address: 0x7cce40
 * Signature: undefined FUN_007cce40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_007cce40(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = 0;
  if (0 < DAT_00c97900) {
    piVar3 = &DAT_00c9b920;
    do {
      if (*piVar3 == param_1) {
        iVar4 = iVar1 * 0x30;
        if (&DAT_00c9b920 + iVar1 * 0xc == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        puVar2 = (undefined4 *)
                 (**(code **)(DAT_00c97b24 + 0x134))
                           (*(int *)(iVar4 + 0xc9b928) * param_2 + 0x18 + *(int *)(iVar4 + 0xc9b94c)
                            ,0x3001b);
        puVar2[2] = param_3;
        puVar2[1] = param_2;
        puVar2[3] = param_4;
        *puVar2 = &DAT_00c9b920 + iVar1 * 0xc;
        puVar2[4] = puVar2 + 6;
        if (0 < *(int *)(iVar4 + 0xc9b94c)) {
          puVar2[5] = (undefined4 *)(*(int *)(iVar4 + 0xc9b928) * param_2 + (int)(puVar2 + 6));
          return puVar2;
        }
        puVar2[5] = 0;
        return puVar2;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 0xc;
    } while (iVar1 < DAT_00c97900);
  }
  uStack_8 = 0x1b7;
  uStack_4 = FUN_008088d0(2);
  FUN_00808820(&uStack_8);
  return (undefined4 *)0x0;
}

