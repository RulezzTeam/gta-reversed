/*
 * Decompiled function
 * Entry address: 0x6c3ef0
 * Signature: undefined FUN_006c3ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_006c2b90 @ 0x6c2b90 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0041ccb0 @ 0x41ccb0 | (global)
 * CALLEE: thunk_FUN_00401c83 @ 0x6c34e0 | (global)
 * CALLEE: FUN_006c3b00 @ 0x6c3b00 | (global)
 * CALLEE: FUN_006c2750 @ 0x6c2750 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

uint FUN_006c3ef0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int in_ECX;
  undefined1 auStack_10 [16];
  
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar2 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  pfVar5 = (float *)(in_ECX + 100);
  uVar3 = FUN_006eb690(*puVar2,puVar2[1],puVar2[2],pfVar5,
                       *(uint *)(param_1 + 0x40) >> 0x1b & 0xffffff01,0);
  if ((char)uVar3 != '\0') {
    FUN_0059bbc0(*(undefined4 *)(param_1 + 0x14));
    FUN_006c2b90(param_1,param_1);
    if ((*(byte *)(param_1 + 0x36) & 7) == 3) {
      FUN_00535300();
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar4 = param_1 + 4;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x14) + 0x30;
      }
      fVar1 = *(float *)(iVar4 + 8);
      *(undefined1 *)(in_ECX + 0x98) = 1;
      *(float *)(in_ECX + 0xbc) = ((*pfVar5 - fVar1) - -1.0) * 0.5263158;
      if (*(float *)(in_ECX + 0xbc) <= 1.0) {
        if (*(float *)(in_ECX + 0xbc) < 0.0) {
          *(undefined4 *)(in_ECX + 0xbc) = 0;
          *(undefined1 *)(in_ECX + 0x98) = 0;
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0xbc) = 0x3f800000;
      }
      *(undefined4 *)(in_ECX + 0xc0) = 0;
      *(undefined4 *)(in_ECX + 0xc4) = 0;
      *(undefined4 *)(in_ECX + 200) = 0;
      if ((0.0 < *(float *)(in_ECX + 0xbc)) && (*(float *)(in_ECX + 0xbc) < 1.0)) {
        if (*(int *)(param_1 + 0x14) == 0) {
          iVar4 = param_1 + 4;
        }
        else {
          iVar4 = *(int *)(param_1 + 0x14) + 0x30;
        }
        fVar1 = *pfVar5 - *(float *)(iVar4 + 8);
        pfVar5 = (float *)FUN_0041ccb0(auStack_10);
        thunk_FUN_00401c83(param_1,0,0,fVar1,0,0,fVar1,-*pfVar5,-pfVar5[1],-pfVar5[2],1);
      }
    }
    else {
      FUN_006c3b00(param_1);
    }
    uVar6 = FUN_006c2750(param_1,param_2,param_3);
    uVar3 = CONCAT31((int3)(uVar6 >> 8),*(char *)(in_ECX + 0xba));
    fVar1 = (float)(uVar6 & 0xff);
    if ((*(char *)(in_ECX + 0xba) != '\0') ||
       (uVar3 = CONCAT22((short)(uVar6 >> 0x10),
                         (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 0.0) << 0xe), fVar1 != 0.0)) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

