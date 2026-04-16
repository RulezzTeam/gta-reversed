/*
 * Decompiled function
 * Entry address: 0x73e690
 * Signature: undefined FUN_0073e690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2a50 @ 0x7f2a50 | (global)
 * CALLEE: FUN_0049e950 @ 0x49e950 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa890 @ 0x4aa890 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * CALLEE: FUN_004aac70 @ 0x4aac70 | (global)
 * CALLEE: FUN_004aa6c0 @ 0x4aa6c0 | (global)
 * CALLEE: FUN_007f2a20 @ 0x7f2a20 | (global)
 * CALLEE: FUN_004aa630 @ 0x4aa630 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 */

void FUN_0073e690(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined1 uStack_14;
  
  iVar2 = *in_ECX;
  if (iVar2 == 0x25) {
    uStack_20 = 0x6d616c66;
    uStack_1c = 0x72687465;
    uStack_18 = 0x7265776f;
    uStack_14 = 0;
  }
  else if (iVar2 == 0x29) {
    uStack_1c = 0x6e616379;
    uStack_20 = 0x61727073;
    uStack_18 = uStack_18 & 0xffffff00;
  }
  else {
    if (iVar2 != 0x2a) {
      if ((in_ECX[6] != 0) && (iVar2 != 0x12)) {
        FUN_004aa3f0();
        in_ECX[6] = 0;
      }
      return;
    }
    uStack_1c = 0x6975676e;
    uStack_20 = 0x69747865;
    uStack_18 = 0x72656873;
    uStack_14 = 0;
  }
  if (in_ECX[6] == 0) {
    uVar1 = FUN_007f2a50();
    FUN_0049e950(uVar1,&stack0x00000004,&stack0x00000010);
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iVar2 = FUN_004a9be0(&uStack_20,&uStack_2c,uVar1,0);
    in_ECX[6] = iVar2;
    if (iVar2 == 0) goto LAB_0073e79b;
    FUN_004aa890();
    FUN_004aa2f0();
    FUN_004aac70(1);
  }
  else {
    uVar1 = FUN_007f2a50();
    FUN_0049e950(uVar1,&stack0x00000004,&stack0x00000010);
    FUN_004aa630(uVar1);
  }
  FUN_004aa6c0(1,0x3f800000);
LAB_0073e79b:
  FUN_007f2a20(uVar1);
  return;
}

