/*
 * Decompiled function
 * Entry address: 0xcbf530
 * Signature: undefined FUN_00cbf530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15576a6, 4) | (global)
 * CALLEE: ? @ (ram, 0x130184c, 4) | (global)
 * CALLEE: ? @ (ram, 0x1301340, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: ? @ (ram, 0x15576a2, 4) | (global)
 * CALLEE: FUN_00cbee90 @ 0xcbee90 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Removing unreachable block (ram,0x00cbf66b) */
/* WARNING: Removing unreachable block (ram,0x00cbf5c2) */
/* WARNING: Removing unreachable block (ram,0x00cbf692) */

undefined8 FUN_00cbf530(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uStack_12c;
  char acStack_124 [16];
  undefined1 uStack_114;
  undefined4 uStack_113;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  (*DAT_015576a6)(&DAT_01301830);
  iVar4 = param_1;
  uStack_10 = (*DAT_0130184c)(param_1,0,1);
  iVar3 = param_1;
  iStack_c = (*DAT_01301340)(param_1,param_2,param_3);
  uStack_8 = (*DAT_0155764e)();
  (*DAT_015576a2)(&DAT_01301830);
  if ((iStack_c != -1) && (iVar1 = FUN_00cbee90(param_1), -1 < iVar1)) {
    uStack_114 = DAT_01535f92;
    puVar2 = &uStack_113;
    for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = 0;
    *(undefined1 *)((int)puVar2 + 2) = 0;
    iStack_14 = 0;
    while( true ) {
      if (param_3 < 0x10) {
        uStack_12c = param_3;
      }
      else {
        uStack_12c = 0x10;
      }
      if ((int)uStack_12c <= iStack_14) break;
      _sprintf(acStack_124,&DAT_01535fd8,(uint)*(byte *)(param_2 + iStack_14));
      FUN_0115b470(&uStack_114,acStack_124);
      iStack_14 = iStack_14 + 1;
    }
  }
  (*DAT_01557656)(uStack_8);
  return CONCAT44(iVar4,*(undefined4 *)(iVar3 + -8));
}

