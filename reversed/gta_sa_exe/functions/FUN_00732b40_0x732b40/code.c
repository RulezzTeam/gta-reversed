/*
 * Decompiled function
 * Entry address: 0x732b40
 * Signature: undefined FUN_00732b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00732500 @ 0x732500 | (global)
 * CALLEE: FUN_00732610 @ 0x732610 | (global)
 * CALLEE: FUN_00732680 @ 0x732680 | (global)
 * CALLEE: FUN_00553260 @ 0x553260 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 */

void FUN_00732b40(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  
  if (param_1[6] != 0) {
    iVar1 = (&DAT_00a9b0c8)[*(short *)((int)param_1 + 0x22)];
    if ((*(byte *)(iVar1 + 0x12) & 8) != 0) {
      (**(code **)(DAT_00c97b24 + 0x20))(8,0);
    }
    if ((char)((uint)param_1[7] >> 8) < '\0') {
      (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0);
      uVar4 = FUN_00732500(iVar1,param_1,param_2);
      uVar2 = param_1[7];
      param_1[7] = uVar2 | 0x2000;
      if ((uVar2 & 0x8000000) == 0) {
        (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
      }
      uVar3 = (**(code **)(*param_1 + 0x4c))();
      if (*(char *)param_1[6] == '\x01') {
        FUN_00732610();
      }
      else {
        FUN_00732680(iVar1,(char *)param_1[6],uVar4);
      }
      (**(code **)(*param_1 + 0x50))(uVar3);
      uVar2 = param_1[7];
      param_1[7] = uVar2 & 0xffffdfff;
      if ((uVar2 & 0x8000000) == 0) {
        (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
      }
    }
    else {
      if ((DAT_00b72914 == 0) && ((*(byte *)(iVar1 + 0x12) & 8) == 0)) {
        (**(code **)(DAT_00c97b24 + 0x20))(0x1e,100);
      }
      else {
        (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0);
      }
      FUN_00553260(param_1);
    }
    if ((*(byte *)(iVar1 + 0x12) & 8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00732c6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_00c97b24 + 0x20))();
      return;
    }
  }
  return;
}

