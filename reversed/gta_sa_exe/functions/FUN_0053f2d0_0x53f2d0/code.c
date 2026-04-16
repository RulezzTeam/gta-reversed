/*
 * Decompiled function
 * Entry address: 0x53f2d0
 * Signature: undefined FUN_0053f2d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00745ca0 @ 0x745ca0 | (global)
 * CALLEE: FUN_007469a0 @ 0x7469a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined4[3] | undefined4[3
 * TYPE: char | char
 * TYPE: bool | bool
 */

void FUN_0053f2d0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  uint uStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [3];
  int iStack_20;
  undefined4 uStack_1c;
  
  uStack_40 = 0;
  uStack_3f = 0;
  uStack_3e = 0;
  uStack_3d = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_3b = 0;
  uStack_3a = 0;
  bVar4 = false;
  if (*(int *)(DAT_00c17054 + 0x1c) == 0) {
    uStack_44 = uStack_44 & 0xffffff00;
    if ((DAT_00ba67a4 == '\0') && (cVar1 = FUN_00745ca0(), cVar1 != '\0')) {
      uStack_44 = CONCAT31(uStack_44._1_3_,1);
    }
    FUN_007469a0(uStack_44);
    bVar4 = *(int *)(DAT_00c17054 + 0x1c) == 0;
  }
  if (!bVar4) {
    auStack_2c[0] = 0x2c;
    (**(code **)(**(int **)(DAT_00c17054 + 0x1c) + 0xc))(*(int **)(DAT_00c17054 + 0x1c),auStack_2c);
    switch(uStack_1c) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      uStack_3e = 1;
    case 2:
      uStack_3f = 1;
    case 1:
      uStack_40 = 1;
    default:
      if (iStack_20 == 3) {
        uStack_3d = 1;
        uStack_3c = 1;
      }
    }
  }
  puVar3 = &uStack_44;
  for (iVar2 = 5; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *puVar3;
    param_1 = param_1 + 1;
  }
  return;
}

