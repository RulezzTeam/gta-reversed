/*
 * Decompiled function
 * Entry address: 0x5a1580
 * Signature: undefined FUN_005a1580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00506ed0 @ 0x506ed0 | (global)
 * CALLEE: FUN_0059e9b0 @ 0x59e9b0 | (global)
 * CALLEE: FUN_00542860 @ 0x542860 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00706f60 @ 0x706f60 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: float | float
 */

void FUN_005a1580(float param_1,int param_2)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (((int)*(short *)((int)in_ECX + 0x22) == (uint)DAT_008cd6f8) ||
     ((int)*(short *)((int)in_ECX + 0x22) == (uint)DAT_008cd6f4)) {
    fVar1 = (float)in_ECX[0x55];
    in_ECX[0x55] = (int)(fVar1 - param_1);
    if (fVar1 - param_1 < 0.0) {
      in_ECX[0x55] = 0;
    }
    if (((char)in_ECX[0x51] != '\0') &&
       ((((in_ECX[0x10] & 0x400000U) == 0 || (iVar4 = FUN_0056e210(0xffffffff), param_2 == iVar4))
        || (iVar4 = FUN_0056e0d0(0xffffffff,0), param_2 == iVar4)))) {
      if ((int)*(short *)((int)in_ECX + 0x22) == (uint)DAT_008cd6f8) {
        in_ECX[0x5d] = DAT_00b7cb84 + 3000;
        in_ECX[0x5e] = (int)(1.0 - (float)in_ECX[0x55] * 0.0005);
      }
      if ((float)in_ECX[0x55] == 0.0) {
        cVar2 = (char)in_ECX[0x51];
        in_ECX[0x5d] = 0;
        if (cVar2 == '\x01') {
          if ((in_ECX[7] & 0x200U) == 0) {
            in_ECX[7] = in_ECX[7] | 0x200;
            (**(code **)(*in_ECX + 0x20))();
            if (in_ECX[5] == 0) {
              piVar5 = in_ECX + 1;
            }
            else {
              piVar5 = (int *)(in_ECX[5] + 0x30);
            }
            iStack_c = *piVar5;
            iStack_8 = piVar5[1];
            iStack_4 = piVar5[2];
            FUN_00706f60(1,DAT_00c403e8,&iStack_c,0x40400000,0,0,0xc0400000,200,0,0,0,0x41200000,
                         30000,0x3f800000);
          }
        }
        else if ((cVar2 == -0x38) || (cVar2 == -0x36)) {
          if ((in_ECX[0x50] & 0x400U) == 0) {
            FUN_00506ed0(in_ECX);
          }
          iVar4 = in_ECX[0x58];
          iStack_c = *(int *)(iVar4 + 0x38);
          iStack_8 = *(undefined4 *)(iVar4 + 0x3c);
          iStack_4 = *(undefined4 *)(iVar4 + 0x40);
          FUN_0059e9b0(in_ECX,&iStack_c,*(undefined4 *)(iVar4 + 0x44),1);
          uVar3 = in_ECX[7];
          in_ECX[7] = uVar3 & 0xffffff7e;
          if (((uVar3 & 4) == 0) && ((uVar3 & 0x40000) == 0)) {
            FUN_00542860();
          }
          in_ECX[7] = in_ECX[7] | 4;
          in_ECX[0x10] = in_ECX[0x10] | 0x800000;
          in_ECX[0x11] = 0;
          in_ECX[0x12] = 0;
          in_ECX[0x13] = 0;
          in_ECX[0x14] = 0;
          in_ECX[0x15] = 0;
          in_ECX[0x16] = 0;
          in_ECX[0x50] = in_ECX[0x50] | 0x400;
          (**(code **)(*in_ECX + 0x20))();
          return;
        }
      }
    }
  }
  return;
}

