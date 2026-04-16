/*
 * Decompiled function
 * Entry address: 0x7ccf6c
 * Signature: undefined FUN_007ccf6c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed540 @ 0x7ed540 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_007ed4f0 @ 0x7ed4f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 *
FUN_007ccf6c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 *param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 unaff_EDI;
  int iVar4;
  
  iVar1 = FUN_007ed540();
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else if (param_2 == 0x100) {
    iVar1 = FUN_007ed540();
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      iVar1 = 0;
      if (0 < DAT_00c97900) {
        piVar2 = &DAT_00c9b920;
        do {
          if (*piVar2 == param_1) {
            param_7 = &DAT_00c9b920 + iVar1 * 0xc;
            if (param_7 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)0x0;
              goto LAB_007cd130;
            }
            iVar1 = FUN_007ed540();
            if (iVar1 == 0) {
              puVar3 = (undefined4 *)0x0;
              goto LAB_007cd130;
            }
            iVar1 = FUN_007ed540();
            if (iVar1 == 0) {
              puVar3 = (undefined4 *)0x0;
              goto LAB_007cd130;
            }
            iVar1 = FUN_007ed4f0();
            if (iVar1 == 0) {
              puVar3 = (undefined4 *)0x0;
              goto LAB_007cd130;
            }
            iVar1 = 0;
            if (DAT_00c97900 < 1) goto LAB_007cd09e;
            piVar2 = &DAT_00c9b920;
            goto LAB_007cd08e;
          }
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 0xc;
        } while (iVar1 < DAT_00c97900);
      }
      param_7 = (undefined4 *)0x1b7;
      param_8 = FUN_008088d0(2);
      FUN_00808820(&param_7);
      puVar3 = (undefined4 *)0x0;
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  goto LAB_007cd130;
  while( true ) {
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0xc;
    if (DAT_00c97900 <= iVar1) break;
LAB_007cd08e:
    unaff_EDI = param_10;
    if (*piVar2 == param_1) {
      iVar4 = iVar1 * 0x30;
      if (&DAT_00c9b920 + iVar1 * 0xc == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)
                 (**(code **)(DAT_00c97b24 + 0x134))
                           (*(int *)(iVar4 + 0xc9b928) * param_5 + 0x18 + *(int *)(iVar4 + 0xc9b94c)
                            ,0x3001b);
        puVar3[1] = param_5;
        puVar3[3] = param_3;
        puVar3[2] = param_4;
        *puVar3 = &DAT_00c9b920 + iVar1 * 0xc;
        puVar3[4] = puVar3 + 6;
        if (*(int *)(iVar4 + 0xc9b94c) < 1) {
          puVar3[5] = 0;
        }
        else {
          puVar3[5] = (undefined4 *)(*(int *)(iVar4 + 0xc9b928) * param_5 + (int)(puVar3 + 6));
        }
        (*(code *)param_7[8])(param_10,puVar3);
        unaff_EDI = param_10;
      }
      goto LAB_007cd130;
    }
  }
LAB_007cd09e:
  param_7 = (undefined4 *)0x1b7;
  param_8 = FUN_008088d0(2);
  FUN_00808820(&param_7);
  puVar3 = (undefined4 *)0x0;
LAB_007cd130:
  FUN_007ece20(unaff_EDI,0);
  return puVar3;
}

