/*
 * Decompiled function
 * Entry address: 0xcbf3a0
 * Signature: undefined FUN_00cbf3a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cbee90 @ 0xcbee90 | (global)
 * CALLEE: ? @ (ram, 0x15576a6, 4) | (global)
 * CALLEE: ? @ (ram, 0x130184c, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: FUN_00cbee60 @ 0xcbee60 | (global)
 * CALLEE: FUN_00cbf4f0 @ 0xcbf4f0 | (global)
 * CALLEE: ? @ (ram, 0x15576a2, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

/* WARNING: Removing unreachable block (ram,0x00cbf498) */

undefined8 FUN_00cbf3a0(int param_1,undefined4 param_2,undefined *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 uStack_c;
  
  iVar1 = FUN_00cbee90(param_1);
  if (iVar1 < 0) {
    iVar1 = 0xcbf4dc;
    (*DAT_0130184c)(param_1,param_2);
  }
  else {
    puVar4 = &DAT_01301830;
    (*DAT_015576a6)();
    iVar1 = param_1;
    iVar2 = (*DAT_0130184c)(param_1,0,1);
    uStack_c = (*DAT_0155764e)();
    if (iVar2 != -1) {
      if (param_3 == (undefined *)0x2) {
        uVar3 = (*DAT_0130184c)(param_1,param_2,2);
        FUN_00cbee60(uVar3);
      }
      else if (param_3 == (undefined *)0x0) {
        uVar3 = FUN_00cbf4f0(param_2,0);
        uVar3 = (*DAT_0130184c)(param_1,uVar3);
        FUN_00cbee60(uVar3);
      }
      else if (param_3 == (undefined *)0x1) {
        uVar3 = (*DAT_0130184c)(param_1,param_2,1);
        FUN_00cbee60(uVar3);
      }
      uStack_c = (*DAT_0155764e)();
    }
    param_3 = puVar4;
    (*DAT_015576a2)(&DAT_01301830);
    (*DAT_01557656)(uStack_c);
  }
  return CONCAT44(param_3,*(undefined4 *)(iVar1 + -4));
}

