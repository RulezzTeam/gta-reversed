/*
 * Decompiled function
 * Entry address: 0x45ca76
 * Signature: undefined FUN_0045ca76(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059b9f0 @ 0x59b9f0 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_0045af40 @ 0x45af40 | (global)
 * CALLEE: FUN_0059adf0 @ 0x59adf0 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00609650 @ 0x609650 | (global)
 * CALLEE: FUN_0045b4d0 @ 0x45b4d0 | (global)
 * CALLEE: FUN_005e3990 @ 0x5e3990 | (global)
 * CALLEE: FUN_005e5ed0 @ 0x5e5ed0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

void FUN_0045ca76(int param_1,float param_2,int *param_3)

{
  int *piVar1;
  void *in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_9c [64];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  puStack_8 = &LAB_00837a53;
  ExceptionList = &pvStack_c;
  iVar4 = param_3[1] + *param_3;
  pvStack_c = in_EAX;
  if (param_1 != 0) {
    uStack_5c = 0;
    uStack_58 = 0;
    *(float *)(param_1 + 0x558) = (float)(int)*(char *)(iVar4 + 2) * 0.02453125;
    *(float *)(param_1 + 0x55c) = (float)(int)*(char *)(iVar4 + 2) * 0.02453125;
    uStack_4 = 0;
    FUN_0059b9f0(auStack_9c);
    FUN_0059bcf0(*(undefined4 *)(param_1 + 0x14));
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    FUN_0045af40(1.0 - param_2);
    FUN_0045af40(param_1);
    FUN_0059adf0(&stack0xffffff5c);
    FUN_0059bbc0(&uStack_5c);
    piVar1 = (int *)(param_1 + 0x58c);
    if (*(char *)(iVar4 + 3) == '\0') {
      *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfffffeff;
      if (*piVar1 != 0) {
        FUN_00571a00(piVar1);
      }
      *piVar1 = 0;
    }
    else {
      if (*piVar1 != 0) {
        FUN_00571a00(piVar1);
      }
      if ((*(byte *)(*(int *)(&DAT_0097f67c + (uint)*(byte *)(iVar4 + 3) * 4) + DAT_00b74494[1]) &
          0x80) == 0) {
        iVar2 = *(int *)(&DAT_0097f67c + (uint)*(byte *)(iVar4 + 3) * 4) * 0xa18 + *DAT_00b74494;
      }
      else {
        iVar2 = 0;
      }
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        FUN_00571b70(piVar1);
        if (*(char *)(iVar4 + 3) == '\0') {
          *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfffffeff;
        }
        else {
          *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) | 0x100;
        }
      }
    }
    if ((int)*(short *)(iVar4 + 0x2e) != *(int *)(param_1 + 0x4d4)) {
      *(int *)(param_1 + 0x4d4) = (int)*(short *)(iVar4 + 0x2e);
      iVar2 = FUN_0056e210(0xffffffff);
      if (param_1 == iVar2) {
        FUN_00609650();
      }
    }
    uVar3 = *(uint *)(param_1 + 0x1c) ^
            ((uint)*(byte *)(iVar4 + 0x31) << 7 ^ *(uint *)(param_1 + 0x1c)) & 0x80;
    *(uint *)(param_1 + 0x1c) = uVar3;
    uVar3 = ((uint)*(byte *)(iVar4 + 0x31) << 0x1d ^ uVar3) & 0x40000000 ^ uVar3;
    *(uint *)(param_1 + 0x1c) = uVar3;
    *(uint *)(param_1 + 0x1c) =
         ((uint)*(byte *)(iVar4 + 0x31) << 0x1d ^ uVar3) & 0x7fffffff ^
         (uint)*(byte *)(iVar4 + 0x31) << 0x1d;
    *(float *)(param_1 + 300) = (float)*(byte *)(iVar4 + 0x30) * 0.01;
    FUN_0045b4d0(param_1,iVar4 + 4);
    FUN_005e3990(0xffffffff);
    if (*(short *)(iVar4 + 0x2c) != -1) {
      iVar4 = (int)*(short *)(iVar4 + 0x2c);
      if ((&DAT_008e4cd0)[iVar4 * 0x14] == '\x01') {
        FUN_005e5ed0(iVar4);
      }
      else {
        FUN_004087e0(iVar4,0);
      }
    }
    *(undefined1 *)(param_1 + 0x2f) = (undefined1)DAT_00b72914;
    FUN_00563280(param_1);
    FUN_00563220(param_1);
    uStack_4 = uStack_4 & 0xffffff00;
    FUN_0059acd0();
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  *param_3 = *param_3 + 0x34;
  ExceptionList = pvStack_c;
  return;
}

