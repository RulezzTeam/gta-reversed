/*
 * Decompiled function
 * Entry address: 0x108b6f0
 * Signature: undefined FUN_0108b6f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108bf80 @ 0x108bf80 | (global)
 * TYPE: byte * | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_0108b6f0(byte *param_1,undefined1 *param_2,int param_3,uint param_4,undefined4 param_5,
                 uint *param_6,int param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint *puStack_1c;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uStack_c = (int)(param_3 + 7 + (param_3 + 7 >> 0x1f & 7U)) >> 3;
  uStack_20 = param_4;
  iStack_10 = param_3;
  if (param_3 < 0x41) {
    if (param_3 < 0x21) {
      if (param_3 == 0x20) {
        uStack_24 = 0xffffffff;
      }
      else {
        uStack_24 = (1 << ((byte)param_3 & 0x1f)) - 1;
      }
      uStack_8 = 0;
    }
    else {
      uStack_24 = 0xffffffff;
      if (param_3 == 0x40) {
        uStack_8 = 0xffffffff;
      }
      else {
        uStack_8 = (1 << ((byte)param_3 - 0x20 & 0x1f)) - 1;
      }
    }
    uStack_30 = *param_6;
    uStack_14 = param_6[1];
    puStack_1c = param_6 + 2;
    uVar3 = uStack_30;
    uVar2 = uStack_14;
    if (param_7 == 0) {
      while (uStack_c <= uStack_20) {
        uStack_20 = uStack_20 - uStack_c;
        uStack_2c = uStack_30;
        uStack_28 = uStack_14;
        FUN_0108bf80(&uStack_2c,param_5,1);
        param_1 = param_1 + uStack_c;
        uStack_34 = 0;
        uStack_18 = 0;
        switch(uStack_c) {
        case 8:
          param_1 = param_1 + -1;
          uStack_34 = (uint)*param_1 << 0x18;
        case 7:
          param_1 = param_1 + -1;
          uStack_34 = (uint)*param_1 << 0x10 | uStack_34;
        case 6:
          param_1 = param_1 + -1;
          uStack_34 = (uint)*param_1 << 8 | uStack_34;
        case 5:
          param_1 = param_1 + -1;
          uStack_34 = *param_1 | uStack_34;
        case 4:
          param_1 = param_1 + -1;
          uStack_18 = (uint)*param_1 << 0x18;
        case 3:
          param_1 = param_1 + -1;
          uStack_18 = (uint)*param_1 << 0x10 | uStack_18;
        case 2:
          param_1 = param_1 + -1;
          uStack_18 = (uint)*param_1 << 8 | uStack_18;
        case 1:
          param_1 = param_1 + -1;
          uStack_18 = *param_1 | uStack_18;
        default:
          param_1 = param_1 + uStack_c;
          if (iStack_10 == 0x20) {
            uStack_30 = uStack_14;
            uStack_14 = uStack_18;
          }
          else if (iStack_10 == 0x40) {
            uStack_30 = uStack_18;
            uStack_14 = uStack_34;
          }
          else {
            bVar1 = (byte)iStack_10;
            if (iStack_10 < 0x21) {
              uStack_30 = uStack_30 >> (bVar1 & 0x1f) | uStack_14 << (0x20 - bVar1 & 0x1f);
              uStack_14 = uStack_14 >> (bVar1 & 0x1f) | uStack_18 << (0x20 - bVar1 & 0x1f);
            }
            else {
              uStack_30 = uStack_14 >> (bVar1 - 0x20 & 0x1f) | uStack_18 << (0x40 - bVar1 & 0x1f);
              uStack_14 = uStack_18 >> (bVar1 - 0x20 & 0x1f) | uStack_34 << (0x40 - bVar1 & 0x1f);
            }
          }
        }
        uStack_18 = (uStack_18 ^ uStack_2c) & uStack_24;
        uVar3 = (uStack_34 ^ uStack_28) & uStack_8;
        param_2 = param_2 + uStack_c;
        switch(uStack_c) {
        case 8:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar3 >> 0x18);
        case 7:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar3 >> 0x10);
        case 6:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar3 >> 8);
        case 5:
          param_2 = param_2 + -1;
          *param_2 = (char)uVar3;
        case 4:
          param_2 = param_2 + -1;
          *param_2 = (char)(uStack_18 >> 0x18);
        case 3:
          param_2 = param_2 + -1;
          *param_2 = (char)(uStack_18 >> 0x10);
        case 2:
          param_2 = param_2 + -1;
          *param_2 = (char)(uStack_18 >> 8);
        case 1:
          param_2 = param_2 + -1;
          *param_2 = (char)uStack_18;
        default:
          param_2 = param_2 + uStack_c;
        }
      }
    }
    else {
      while (uStack_14 = uVar2, uStack_30 = uVar3, uStack_c <= uStack_20) {
        uStack_20 = uStack_20 - uStack_c;
        uStack_2c = uStack_30;
        uStack_28 = uStack_14;
        FUN_0108bf80(&uStack_2c,param_5,1);
        param_1 = param_1 + uStack_c;
        uStack_34 = 0;
        uStack_18 = 0;
        switch(uStack_c) {
        case 8:
          param_1 = param_1 + -1;
          uStack_34 = (uint)*param_1 << 0x18;
        case 7:
          param_1 = param_1 + -1;
          uStack_34 = (uint)*param_1 << 0x10 | uStack_34;
        case 6:
          param_1 = param_1 + -1;
          uStack_34 = (uint)*param_1 << 8 | uStack_34;
        case 5:
          param_1 = param_1 + -1;
          uStack_34 = *param_1 | uStack_34;
        case 4:
          param_1 = param_1 + -1;
          uStack_18 = (uint)*param_1 << 0x18;
        case 3:
          param_1 = param_1 + -1;
          uStack_18 = (uint)*param_1 << 0x10 | uStack_18;
        case 2:
          param_1 = param_1 + -1;
          uStack_18 = (uint)*param_1 << 8 | uStack_18;
        case 1:
          param_1 = param_1 + -1;
          uStack_18 = *param_1 | uStack_18;
        }
        param_1 = param_1 + uStack_c;
        uStack_18 = (uStack_18 ^ uStack_2c) & uStack_24;
        uVar2 = (uStack_34 ^ uStack_28) & uStack_8;
        param_2 = param_2 + uStack_c;
        switch(uStack_c) {
        case 8:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar2 >> 0x18);
        case 7:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar2 >> 0x10);
        case 6:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar2 >> 8);
        case 5:
          param_2 = param_2 + -1;
          *param_2 = (char)uVar2;
        case 4:
          param_2 = param_2 + -1;
          *param_2 = (char)(uStack_18 >> 0x18);
        case 3:
          param_2 = param_2 + -1;
          *param_2 = (char)(uStack_18 >> 0x10);
        case 2:
          param_2 = param_2 + -1;
          *param_2 = (char)(uStack_18 >> 8);
        case 1:
          param_2 = param_2 + -1;
          *param_2 = (char)uStack_18;
        default:
          param_2 = param_2 + uStack_c;
          if (iStack_10 == 0x20) {
            uStack_30 = uStack_14;
            uVar3 = uStack_30;
            uVar2 = uStack_18;
          }
          else {
            uVar3 = uStack_18;
            if (iStack_10 != 0x40) {
              bVar1 = (byte)iStack_10;
              if (iStack_10 < 0x21) {
                uVar3 = uStack_30 >> (bVar1 & 0x1f) | uStack_14 << (0x20 - bVar1 & 0x1f);
                uVar2 = uStack_14 >> (bVar1 & 0x1f) | uStack_18 << (0x20 - bVar1 & 0x1f);
              }
              else {
                uVar3 = uStack_14 >> (bVar1 - 0x20 & 0x1f) | uStack_18 << (0x40 - bVar1 & 0x1f);
                uVar2 = uStack_18 >> (bVar1 - 0x20 & 0x1f) | uVar2 << (0x40 - bVar1 & 0x1f);
              }
            }
          }
        }
      }
    }
    *(char *)param_6 = (char)uStack_30;
    *(char *)((int)param_6 + 1) = (char)(uStack_30 >> 8);
    *(char *)((int)param_6 + 2) = (char)(uStack_30 >> 0x10);
    *(char *)((int)param_6 + 3) = (char)(uStack_30 >> 0x18);
    *(char *)(param_6 + 1) = (char)uStack_14;
    *(char *)((int)param_6 + 5) = (char)(uStack_14 >> 8);
    *(char *)((int)param_6 + 6) = (char)(uStack_14 >> 0x10);
    *(char *)((int)param_6 + 7) = (char)(uStack_14 >> 0x18);
  }
  return;
}

