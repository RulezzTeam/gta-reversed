/*
 * Decompiled function
 * Entry address: 0x751f00
 * Signature: undefined FUN_00751f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_00752110 @ 0x752110 | (global)
 * CALLEE: FUN_007edb30 @ 0x7edb30 | (global)
 * CALLEE: FUN_00808980 @ 0x808980 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4[4] | undefined4[4
 * TYPE: float | float
 */

uint FUN_00751f00(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  uint uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 auStack_18 [4];
  float fStack_8;
  undefined1 uStack_4;
  undefined1 uStack_2;
  
  iVar3 = param_1;
  iVar1 = FUN_007ed2d0(param_1,1,&param_1,&uStack_24);
  if (iVar1 != 0) {
    if ((uStack_24 < 0x34000) || (0x36003 < uStack_24)) {
      fStack_20 = 2.8026e-45;
      uStack_1c = FUN_008088d0(0x80000004);
      FUN_00808820(&fStack_20);
    }
    else {
      puVar4 = auStack_18;
      for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      iVar1 = FUN_007ec9d0(iVar3,auStack_18,param_1);
      if (iVar1 == param_1) {
        uVar2 = FUN_00752110(uStack_2);
        if (uVar2 != 0) {
          *(undefined4 *)(uVar2 + 0x14) = auStack_18[0];
          *(undefined4 *)(uVar2 + 0x18) = auStack_18[1];
          *(undefined4 *)(uVar2 + 0x1c) = auStack_18[2];
          *(undefined4 *)(uVar2 + 0x20) = auStack_18[3];
          if (uStack_24 < 0x30300) {
            fStack_20 = 1.0 / (fStack_8 * fStack_8 + 1.0);
            fVar5 = (float10)FUN_007edb30(fStack_20);
            *(float *)(uVar2 + 0x28) = (float)-fVar5;
          }
          else {
            *(float *)(uVar2 + 0x28) = fStack_8;
          }
          if ((*(float *)(uVar2 + 0x18) == *(float *)(uVar2 + 0x1c)) &&
             (*(float *)(uVar2 + 0x18) == *(float *)(uVar2 + 0x20))) {
            *(undefined1 *)(uVar2 + 3) = 1;
          }
          else {
            *(undefined1 *)(uVar2 + 3) = 0;
          }
          *(undefined1 *)(uVar2 + 2) = uStack_4;
          iVar3 = FUN_00808980(&DAT_008d62f8,iVar3,uVar2);
          return -(uint)(iVar3 != 0) & uVar2;
        }
      }
    }
  }
  return 0;
}

