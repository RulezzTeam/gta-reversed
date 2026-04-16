/*
 * Decompiled function
 * Entry address: 0x504f80
 * Signature: undefined FUN_00504f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00503ce0 @ 0x503ce0 | (global)
 * CALLEE: FUN_00504470 @ 0x504470 | (global)
 * CALLEE: FUN_00504610 @ 0x504610 | (global)
 * CALLEE: FUN_005046f0 @ 0x5046f0 | (global)
 * CALLEE: FUN_005047c0 @ 0x5047c0 | (global)
 * CALLEE: FUN_00503500 @ 0x503500 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00504f80(undefined4 param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    switch(param_1) {
    case 0x16:
      FUN_00503ce0(param_2,0x34,0x35,6,7,8,param_3,0,0x3fb504d5,0x3f800000);
      return;
    case 0x17:
      FUN_00503ce0(param_2,0x4c,0x4d,0x18,0x18,0xffffffff,param_3,0xc0e00000,0x3f800000,0x3f800000);
      return;
    case 0x18:
      FUN_00503ce0(param_2,0x34,0x35,6,7,8,param_3,0,0x3f71a177,0x3f800000);
      return;
    case 0x19:
    case 0x1b:
      uVar2 = 0x3f800000;
      uVar1 = 0x3f800000;
      break;
    case 0x1a:
      uVar2 = 0x3f6e147b;
      uVar1 = 0x3f4b2fec;
      break;
    case 0x1c:
      FUN_00503ce0(param_2,0x1d,0x1e,0,1,2,param_3,0,0x3f800000,0x3f800000);
      return;
    case 0x1d:
      FUN_00503ce0(param_2,0x1d,0x1e,0x11,0x12,2,param_3,0,0x3f800000,0x3f800000);
      return;
    case 0x1e:
    case 0x1f:
      FUN_00503ce0(param_2,0x21,0x35,3,4,5,param_3,0,0x3f800000,0x3f800000);
      return;
    case 0x20:
      FUN_00503ce0(param_2,0x1d,0x1e,0,1,2,param_3,0,0x3fa1450f,0x3f800000);
      return;
    case 0x21:
      FUN_00503ce0(param_2,0x34,0x35,0x1a,0x1b,0x17,param_3,0,0x3f63d70a,0x3f800000);
      return;
    case 0x22:
      FUN_00503ce0(param_2,0x34,0x35,0x1a,0x1b,0x17,param_3,0,0x3f800000,0x3f800000);
      return;
    default:
      return;
    case 0x25:
      if (*(int *)(in_ECX + 0x84) == 0) {
        FUN_00504470(param_2,0x53,0x1a,param_3,0xc1600000,0x3f800000);
      }
      *(undefined4 *)(in_ECX + 0x84) = DAT_00b7cb84;
      return;
    case 0x26:
      FUN_005047c0(param_2,param_3);
      return;
    case 0x28:
      FUN_00503ce0(param_2,0x31,0xffffffff,0xffffffff,0xffffffff,0xffffffff,param_3,0xc1600000,
                   0x3f800000,0x3f800000);
      return;
    case 0x29:
      if (*(int *)(in_ECX + 0x88) == 0) {
        FUN_00504610(param_2,0x1c,param_3,0xc1a00000,0x3f800000,3);
      }
      *(undefined4 *)(in_ECX + 0x88) = DAT_00b7cb84;
      return;
    case 0x2a:
      if (*(int *)(in_ECX + 0x8c) == 0) {
        FUN_00504610(param_2,9,param_3,0xc1a00000,0x3f4b2fec,4);
      }
      *(undefined4 *)(in_ECX + 0x8c) = DAT_00b7cb84;
      return;
    case 0x2b:
      FUN_005046f0(param_2,param_3,0xc1600000);
      return;
    case 0x2c:
    case 0x2d:
      FUN_00503500(0x40,param_3);
      return;
    }
    FUN_00503ce0(param_2,0x49,0x4a,0x15,0x16,0x17,param_3,0,uVar1,uVar2);
    return;
  }
  return;
}

