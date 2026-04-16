/*
 * Decompiled function
 * Entry address: 0x45ba90
 * Signature: undefined FUN_0045ba90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059b9f0 @ 0x59b9f0 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_0045af40 @ 0x45af40 | (global)
 * CALLEE: FUN_0059adf0 @ 0x59adf0 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059ca10 @ 0x59ca10 | (global)
 * CALLEE: FUN_006c2230 @ 0x6c2230 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * CALLEE: FUN_006b1600 @ 0x6b1600 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_0045ba90(int param_1,float param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  float fStack_a4;
  float fStack_a0;
  undefined1 auStack_9c [64];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  puStack_8 = &LAB_00837a33;
  pvStack_c = ExceptionList;
  if (param_1 != 0) {
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_4 = 0;
    ExceptionList = &pvStack_c;
    FUN_0059b9f0(auStack_9c);
    FUN_0059bcf0(*(undefined4 *)(param_1 + 0x14));
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    FUN_0045af40(1.0 - param_2);
    FUN_0045af40(param_1);
    FUN_0059adf0(&fStack_a4);
    FUN_0059bbc0(&uStack_5c);
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    fStack_a4 = 0.0;
    fStack_a0 = 0.0;
    *(float *)(param_1 + 0x4c0) = (float)((uint)*(byte *)(in_ECX + 2) << 2);
    *(float *)(param_1 + 0x49c) = (float)*(byte *)(in_ECX + 3) * 0.01;
    if (*(int *)(param_1 + 0x590) == 0) {
      FUN_0059ca10(*(undefined4 *)(in_ECX + 0x1c),param_1,1);
    }
    fStack_a0 = (float)(int)*(char *)(in_ECX + 0x22) * 0.000125;
    fStack_a4 = (float)(int)*(char *)(in_ECX + 0x21) * 0.000125;
    *(float *)(param_1 + 0x44) = (float)(int)*(char *)(in_ECX + 0x20) * 0.000125;
    *(float *)(param_1 + 0x48) = fStack_a4;
    *(float *)(param_1 + 0x4c) = fStack_a0;
    uVar3 = *(uint *)(param_1 + 0x1c) ^
            ((uint)*(byte *)(in_ECX + 0x2f) << 6 ^ *(uint *)(param_1 + 0x1c)) & 0x80;
    *(uint *)(param_1 + 0x1c) = uVar3;
    uVar3 = ((uint)*(byte *)(in_ECX + 0x2f) << 0x1c ^ uVar3) & 0x40000000 ^ uVar3;
    *(uint *)(param_1 + 0x1c) = uVar3;
    *(uint *)(param_1 + 0x1c) =
         ((uint)*(byte *)(in_ECX + 0x2f) << 0x1c ^ uVar3) & 0x7fffffff ^
         (uint)*(byte *)(in_ECX + 0x2f) << 0x1c;
    if (*(short *)(param_1 + 0x22) == 0x1b0) {
      cVar1 = *(char *)(in_ECX + 0x23);
      *(undefined4 *)(param_1 + 0x494) = 0;
      *(float *)(param_1 + 0x94c) = (float)(int)cVar1 * 0.02453125;
    }
    else {
      *(float *)(param_1 + 0x494) = (float)(int)*(char *)(in_ECX + 0x23) * 0.02;
    }
    if (*(int *)(param_1 + 0x590) == 0) {
      *(float *)(param_1 + 0x7d4) = (float)(int)*(char *)(in_ECX + 0x24) * 0.02;
      *(float *)(param_1 + 0x828) = (float)(int)*(char *)(in_ECX + 0x28) * 0.02453125;
      *(float *)(param_1 + 0x7d8) = (float)(int)*(char *)(in_ECX + 0x25) * 0.02;
      *(float *)(param_1 + 0x82c) = (float)(int)*(char *)(in_ECX + 0x29) * 0.02453125;
      *(float *)(param_1 + 0x7dc) = (float)(int)*(char *)(in_ECX + 0x26) * 0.02;
      *(float *)(param_1 + 0x830) = (float)(int)*(char *)(in_ECX + 0x2a) * 0.02453125;
      *(float *)(param_1 + 0x7e0) = (float)(int)*(char *)(in_ECX + 0x27) * 0.02;
      *(float *)(param_1 + 0x834) = (float)(int)*(char *)(in_ECX + 0x2b) * 0.02453125;
      *(float *)(param_1 + 0x5f4) = (float)(int)*(char *)(in_ECX + 0x18) * 0.04944882;
      cVar1 = *(char *)(in_ECX + 0x19);
      *(undefined4 *)(param_1 + 0x5f8) = *(undefined4 *)(param_1 + 0x5f4);
      *(float *)(param_1 + 0x60c) = (float)(int)cVar1 * 0.04944882;
      *(undefined4 *)(param_1 + 0x610) = *(undefined4 *)(param_1 + 0x60c);
      if (*(char *)(in_ECX + 0x18) != '\0') {
        *(undefined1 *)(param_1 + 0x5ab) = 1;
      }
      if (*(char *)(in_ECX + 0x19) != '\0') {
        *(undefined1 *)(param_1 + 0x5ac) = 1;
      }
      if ((*(byte *)(in_ECX + 0x2c) & 1) != 0) {
        iVar4 = FUN_006c2230(0);
        if (iVar4 != 4) {
          FUN_006c21c0(0,4);
          FUN_006b1600(0,1);
        }
      }
      if ((*(byte *)(in_ECX + 0x2c) & 2) != 0) {
        iVar4 = FUN_006c2230(1);
        if (iVar4 != 4) {
          FUN_006c21c0(1,4);
          FUN_006b1600(1,1);
        }
      }
      if ((*(byte *)(in_ECX + 0x2c) & 4) != 0) {
        iVar4 = FUN_006c2230(2);
        if (iVar4 != 4) {
          FUN_006c21c0(2,4);
          FUN_006b1600(2,1);
        }
      }
      if ((*(byte *)(in_ECX + 0x2c) & 8) != 0) {
        iVar4 = FUN_006c2230(3);
        if (iVar4 != 4) {
          FUN_006c21c0(3,4);
          FUN_006b1600(3,1);
        }
      }
      if ((*(byte *)(in_ECX + 0x2c) & 0x10) != 0) {
        iVar4 = FUN_006c2230(4);
        if (iVar4 != 4) {
          FUN_006c21c0(4,4);
          FUN_006b1600(4,1);
        }
      }
      if ((*(byte *)(in_ECX + 0x2c) & 0x20) != 0) {
        iVar4 = FUN_006c2230(5);
        if (iVar4 != 4) {
          FUN_006c21c0(5,4);
          FUN_006b1600(5,1);
        }
      }
    }
    if ((*(byte *)(param_1 + 0x42d) & 2) == 0) {
      bVar2 = *(byte *)(param_1 + 0x428) | 0x10;
    }
    else {
      bVar2 = *(byte *)(param_1 + 0x428) & 0xef;
    }
    *(byte *)(param_1 + 0x428) = bVar2;
    if (*(int *)(param_1 + 0x590) == 0) {
      *(undefined1 *)(param_1 + 0x961) = 4;
    }
    *(undefined1 *)(param_1 + 0x2f) = (undefined1)DAT_00b72914;
    FUN_00563280(param_1);
    FUN_00563220(param_1);
    *(uint *)(param_1 + 0x40) =
         *(uint *)(param_1 + 0x40) ^
         ((uint)*(byte *)(in_ECX + 0x2f) << 0x1d ^ *(uint *)(param_1 + 0x40)) & 0x20000000;
    uStack_4 = uStack_4 & 0xffffff00;
    FUN_0059acd0();
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return;
}

