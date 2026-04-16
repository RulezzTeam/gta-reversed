/*
 * Decompiled function
 * Entry address: 0xcbf860
 * Signature: undefined FUN_00cbf860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cbee90 @ 0xcbee90 | (global)
 * CALLEE: ? @ (ram, 0x15576a6, 4) | (global)
 * CALLEE: ? @ (ram, 0x130189c, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: FUN_00cbfa60 @ 0xcbfa60 | (global)
 * CALLEE: FUN_00cbf9d0 @ 0xcbf9d0 | (global)
 * CALLEE: ? @ (ram, 0x15576a2, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x00cbf976) */

undefined8 FUN_00cbf860(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_c;
  
  iVar1 = FUN_00cbee90(param_1);
  if (iVar1 < 0) {
    iVar1 = 0xcbf9be;
    (*DAT_0130189c)(param_1,param_2,param_3,param_4);
  }
  else {
    (*DAT_015576a6)(&DAT_01301830);
    uVar4 = 1;
    iVar1 = param_1;
    iVar2 = (*DAT_0130189c)(param_1,0,0);
    uStack_c = (*DAT_0155764e)();
    if (iVar2 != -1) {
      if (param_4 == 2) {
        uVar3 = (*DAT_0130189c)(param_1,param_2,param_3,2);
        FUN_00cbfa60(uVar3,param_3);
      }
      else if (param_4 == 0) {
        uVar3 = FUN_00cbf9d0(param_2,param_3,param_3,0);
        uVar3 = (*DAT_0130189c)(param_1,uVar3);
        FUN_00cbfa60(uVar3,param_3);
      }
      else if (param_4 == 1) {
        uVar3 = (*DAT_0130189c)(param_1,param_2,param_3,1);
        FUN_00cbfa60(uVar3,param_3);
      }
      uStack_c = (*DAT_0155764e)();
    }
    param_3 = uVar4;
    (*DAT_015576a2)(&DAT_01301830);
    (*DAT_01557656)(uStack_c);
  }
  return CONCAT44(param_3,*(undefined4 *)(iVar1 + -4));
}

