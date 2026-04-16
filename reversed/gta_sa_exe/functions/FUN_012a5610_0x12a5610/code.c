/*
 * Decompiled function
 * Entry address: 0x12a5610
 * Signature: undefined FUN_012a5610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

int FUN_012a5610(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte bStack_15;
  byte bStack_d;
  byte *pbStack_c;
  uint uStack_8;
  
  pbStack_c = param_1;
  uStack_8 = 0;
  while( true ) {
    bStack_d = *pbStack_c;
    pbVar2 = pbStack_c + 1;
    uStack_8 = uStack_8 | *(uint *)(&DAT_01534f08 + (uint)bStack_d * 4);
    if ((uStack_8 & 0x2000) != 0) {
      if ((*pbVar2 & 0x38) == 0) {
        uStack_8 = uStack_8 | 0x1800;
      }
      else {
        uStack_8 = uStack_8 | 0x800;
      }
    }
    if ((uStack_8 & 0x4000) != 0) {
      bStack_d = *pbVar2;
      uStack_8 = uStack_8 | *(uint *)(&DAT_01535308 + (uint)bStack_d * 4);
      pbVar2 = pbStack_c + 2;
    }
    pbStack_c = pbVar2;
    if (uStack_8 == 0xffffffff) break;
    if ((uStack_8 & 1) == 0) {
      if ((uStack_8 & 0x1000) != 0) {
        if ((bStack_d & 1) == 0) {
          uStack_8 = uStack_8 | 0x10;
        }
        else {
          uStack_8 = uStack_8 | 8;
        }
      }
      pbVar2 = pbStack_c;
      if ((uStack_8 & 0x800) != 0) {
        pbVar2 = pbStack_c + 1;
        bVar1 = *pbStack_c & 0xc0;
        bStack_15 = *pbStack_c & 7;
        if (bVar1 != 0xc0) {
          if ((uStack_8 & 4) == 0) {
            if (bVar1 == 0x40) {
              uStack_8 = uStack_8 | 0x100;
            }
            if (bVar1 == 0x80) {
              uStack_8 = uStack_8 | 0x400;
            }
            if (bStack_15 == 4) {
              bStack_15 = *pbVar2 & 7;
              pbVar2 = pbStack_c + 2;
            }
            pbStack_c = pbVar2;
            pbVar2 = pbStack_c;
            if ((bStack_15 == 5) && (bVar1 == 0)) {
              uStack_8 = uStack_8 | 0x400;
            }
          }
          else {
            if ((bVar1 == 0) && (bStack_15 == 6)) {
              uStack_8 = uStack_8 | 0x200;
            }
            if (bVar1 == 0x40) {
              uStack_8 = uStack_8 | 0x100;
            }
            if (bVar1 == 0x80) {
              uStack_8 = uStack_8 | 0x200;
            }
          }
        }
      }
      pbStack_c = pbVar2;
      if ((uStack_8 & 0x80) != 0) {
        if ((uStack_8 & 4) == 0) {
          uStack_8 = uStack_8 | 0x400;
        }
        else {
          uStack_8 = uStack_8 | 0x200;
        }
      }
      if ((uStack_8 & 8) != 0) {
        if ((uStack_8 & 2) == 0) {
          uStack_8 = uStack_8 | 0x40;
        }
        else {
          uStack_8 = uStack_8 | 0x20;
        }
      }
      if ((uStack_8 & 0x100) != 0) {
        pbStack_c = pbStack_c + 1;
      }
      if ((uStack_8 & 0x200) != 0) {
        pbStack_c = pbStack_c + 2;
      }
      if ((uStack_8 & 0x400) != 0) {
        pbStack_c = pbStack_c + 4;
      }
      if ((uStack_8 & 0x10) != 0) {
        pbStack_c = pbStack_c + 1;
      }
      if ((uStack_8 & 0x20) != 0) {
        pbStack_c = pbStack_c + 2;
      }
      if ((uStack_8 & 0x40) != 0) {
        pbStack_c = pbStack_c + 4;
      }
      return (int)pbStack_c - (int)param_1;
    }
    uStack_8 = uStack_8 & 0xfffffffe;
  }
  return -1;
}

