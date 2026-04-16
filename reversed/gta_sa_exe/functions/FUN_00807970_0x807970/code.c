/*
 * Decompiled function
 * Entry address: 0x807970
 * Signature: undefined FUN_00807970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_007f0410 @ 0x7f0410 | (global)
 * CALLEE: FUN_007f1500 @ 0x7f1500 | (global)
 * CALLEE: FUN_007f14a0 @ 0x7f14a0 | (global)
 * CALLEE: FUN_007f1450 @ 0x7f1450 | (global)
 * CALLEE: FUN_007f0b00 @ 0x7f0b00 | (global)
 * CALLEE: FUN_007f09c0 @ 0x7f09c0 | (global)
 * CALLEE: FUN_00808980 @ 0x808980 | (global)
 * CALLEE: FUN_007f08a0 @ 0x7f08a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 */

int * FUN_00807970(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  int iStack_4c;
  uint uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iVar2 = FUN_007ed2d0(param_1,1,auStack_44,&uStack_48);
  if (iVar2 != 0) {
    if ((uStack_48 < 0x34000) || (0x36003 < uStack_48)) {
      uStack_40 = 1;
      uStack_3c = FUN_008088d0(0x80000004);
      FUN_00808820(&uStack_40);
    }
    else {
      iVar2 = FUN_007ec9d0(param_1,&iStack_4c,4);
      if (iVar2 == 4) {
        param_2[1] = iStack_4c;
        iVar2 = (**(code **)(DAT_00c97b24 + 0x134))(iStack_4c << 2,0x3000e);
        *param_2 = iVar2;
        if (iVar2 == 0) {
          uStack_40 = 1;
          uStack_3c = FUN_008088d0(0x80000013,iStack_4c * 4);
          FUN_00808820(&uStack_40);
          return (int *)0x0;
        }
        iVar2 = 0;
        if (0 < iStack_4c) {
          do {
            iVar3 = FUN_007ec9d0(param_1,&uStack_38,0x38);
            if (iVar3 != 0x38) {
              (**(code **)(DAT_00c97b24 + 0x138))(*param_2);
              return (int *)0x0;
            }
            iVar3 = FUN_007f0410();
            if (iVar3 == 0) {
              (**(code **)(DAT_00c97b24 + 0x138))(*param_2);
              return (int *)0x0;
            }
            puVar1 = (undefined4 *)(iVar3 + 0x10);
            *puVar1 = uStack_38;
            *(undefined4 *)(iVar3 + 0x14) = uStack_34;
            *(undefined4 *)(iVar3 + 0x18) = uStack_30;
            *(undefined4 *)(iVar3 + 0x20) = uStack_2c;
            *(undefined4 *)(iVar3 + 0x24) = uStack_28;
            *(undefined4 *)(iVar3 + 0x28) = uStack_24;
            *(undefined4 *)(iVar3 + 0x30) = uStack_20;
            *(undefined4 *)(iVar3 + 0x34) = uStack_1c;
            *(undefined4 *)(iVar3 + 0x38) = uStack_18;
            *(undefined4 *)(iVar3 + 0x40) = uStack_14;
            *(undefined4 *)(iVar3 + 0x44) = uStack_10;
            *(undefined4 *)(iVar3 + 0x48) = uStack_c;
            fVar5 = (float10)FUN_007f1500(puVar1);
            if (((fVar5 < (float10)0.01 == (fVar5 == (float10)0.01)) ||
                (fVar5 = (float10)FUN_007f14a0(puVar1),
                fVar5 < (float10)0.01 == (fVar5 == (float10)0.01))) ||
               (fVar5 = (float10)FUN_007f1450(puVar1), fVar5 < (float10)0.99)) {
              uVar4 = *(uint *)(iVar3 + 0x1c) & 0xfffdfffc;
            }
            else {
              uVar4 = *(uint *)(iVar3 + 0x1c) & 0xfffdffff;
            }
            *(uint *)(iVar3 + 0x1c) = uVar4;
            *(int *)(*param_2 + iVar2 * 4) = iVar3;
            if (-1 < iStack_8) {
              if (DAT_008e26a8 == 0) {
                FUN_007f09c0(*(undefined4 *)(*param_2 + iStack_8 * 4),iVar3);
              }
              else {
                FUN_007f0b00();
              }
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < iStack_4c);
        }
        iVar2 = 0;
        if (0 < iStack_4c) {
          do {
            iVar3 = FUN_00808980(&DAT_008e2270,param_1,*(undefined4 *)(*param_2 + iVar2 * 4));
            if (iVar3 == 0) {
              FUN_007f08a0(*(undefined4 *)*param_2);
              (**(code **)(DAT_00c97b24 + 0x138))(*param_2);
              return (int *)0x0;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < iStack_4c);
        }
        return param_2;
      }
    }
  }
  return (int *)0x0;
}

