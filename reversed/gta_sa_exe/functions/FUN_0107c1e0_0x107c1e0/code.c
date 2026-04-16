/*
 * Decompiled function
 * Entry address: 0x107c1e0
 * Signature: undefined FUN_0107c1e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01089b70 @ 0x1089b70 | (global)
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: FUN_01022080 @ 0x1022080 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_0108a570 @ 0x108a570 | (global)
 * CALLEE: FUN_0107c7f0 @ 0x107c7f0 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * CALLEE: FUN_01089c00 @ 0x1089c00 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

int FUN_0107c1e0(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                uint *param_6)

{
  uint uStack_6cc;
  uint uStack_6c8;
  uint uStack_6c4;
  uint uStack_6c0;
  uint uStack_6bc;
  uint uStack_6b8;
  uint uStack_6b4;
  uint uStack_6b0;
  uint uStack_6ac;
  uint uStack_6a8;
  uint uStack_6a4;
  uint uStack_6a0;
  uint uStack_69c;
  uint uStack_698;
  uint uStack_694;
  undefined1 auStack_67c [4];
  uint uStack_678;
  uint uStack_674;
  undefined4 uStack_570;
  undefined1 auStack_56c [4];
  uint uStack_568;
  uint uStack_564;
  uint uStack_460;
  uint uStack_45c;
  undefined4 *puStack_358;
  int *piStack_354;
  undefined4 *puStack_350;
  undefined1 auStack_34c [4];
  uint uStack_348;
  uint uStack_344;
  undefined4 uStack_240;
  undefined1 auStack_23c [4];
  uint uStack_238;
  uint uStack_234;
  uint uStack_130;
  uint uStack_12c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  uint uStack_1c;
  int *piStack_18;
  int *piStack_14;
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  
  if (param_2 == 7) {
    iStack_8 = 0;
    iStack_20 = 0;
    iStack_8 = FUN_01089b70(&DAT_0139607c,param_1,&iStack_20);
    if (iStack_8 == 0) {
      if ((param_4 < 0xc) || (*param_6 < 4)) {
        iStack_8 = 3;
      }
      else {
        uStack_c = param_4;
        piStack_14 = operator_new(param_4);
        uStack_1c = *param_6;
        puStack_24 = operator_new(uStack_1c);
        uStack_240 = 8;
        FUN_01022080(2,iStack_20 + 0x210,8,&uStack_348,&uStack_240);
        uStack_240 = 8;
        FUN_01022080(2,iStack_20 + 0x314,8,&uStack_238,&uStack_240);
        uStack_130 = uStack_348 ^ uStack_238;
        uStack_12c = uStack_344 ^ uStack_234;
        _memset(auStack_34c,0,0x104);
        _memset(auStack_23c,0,0x104);
        iStack_8 = FUN_0108a570(2,&uStack_130,8,param_3,param_4,piStack_14,&uStack_c);
        _memset(&uStack_130,0,0x100);
        if (iStack_8 == 0) {
          piStack_18 = piStack_14;
          puStack_28 = puStack_24;
          if (*piStack_14 == 1) {
            uStack_694 = 0xc;
          }
          else {
            if (*piStack_14 == 2) {
              uStack_698 = 4;
            }
            else {
              if (*piStack_14 == 6) {
                uStack_69c = 4;
              }
              else {
                if (*piStack_14 == 7) {
                  uStack_6a0 = 0x18;
                }
                else {
                  if (*piStack_14 == 0xc) {
                    uStack_6a4 = 0x1008;
                  }
                  else {
                    if (*piStack_14 == 3) {
                      uStack_6a8 = 4;
                    }
                    else {
                      if (*piStack_14 == 5) {
                        uStack_6ac = 4;
                      }
                      else {
                        if (*piStack_14 == 8) {
                          uStack_6b0 = 0x3208;
                        }
                        else {
                          if (*piStack_14 == 9) {
                            uStack_6b4 = 0x3208;
                          }
                          else {
                            if (*piStack_14 == 10) {
                              uStack_6b8 = 4;
                            }
                            else {
                              if (*piStack_14 == 0xd) {
                                uStack_6bc = 4;
                              }
                              else {
                                if (*piStack_14 == 0xe) {
                                  uStack_6c0 = 4;
                                }
                                else {
                                  if (*piStack_14 == 0xb) {
                                    uStack_6c4 = 4;
                                  }
                                  else {
                                    if ((*piStack_14 < 0x10) || (0x31 < *piStack_14)) {
                                      if ((*piStack_14 < 0x33) || (0x35 < *piStack_14)) {
                                        uStack_6cc = 0xffffffff;
                                      }
                                      else {
                                        uStack_6cc = 8;
                                      }
                                      uStack_6c8 = uStack_6cc;
                                    }
                                    else {
                                      uStack_6c8 = 8;
                                    }
                                    uStack_6c4 = uStack_6c8;
                                  }
                                  uStack_6c0 = uStack_6c4;
                                }
                                uStack_6bc = uStack_6c0;
                              }
                              uStack_6b8 = uStack_6bc;
                            }
                            uStack_6b4 = uStack_6b8;
                          }
                          uStack_6b0 = uStack_6b4;
                        }
                        uStack_6ac = uStack_6b0;
                      }
                      uStack_6a8 = uStack_6ac;
                    }
                    uStack_6a4 = uStack_6a8;
                  }
                  uStack_6a0 = uStack_6a4;
                }
                uStack_69c = uStack_6a0;
              }
              uStack_698 = uStack_69c;
            }
            uStack_694 = uStack_698;
          }
          uStack_10 = uStack_694;
          if (*param_6 < uStack_694) {
            iStack_8 = 9;
          }
          else {
            if (*piStack_14 == 1) {
              puStack_350 = puStack_24;
              *puStack_24 = 0xb502cbf7;
              puStack_24[1] = DAT_014568dc;
              puStack_24[2] = DAT_014568e0;
            }
            else if (*piStack_14 == 2) {
              piStack_354 = piStack_14;
              puStack_358 = puStack_24;
              *puStack_24 = 0xb502cbf7;
              PTR_PTR_01396080 = (undefined *)piStack_14[3];
            }
            else {
              FUN_0107c7f0(*piStack_14,piStack_14,uStack_c,puStack_24,&uStack_1c);
            }
            uStack_570 = 8;
            FUN_01022080(2,iStack_20 + 0x210,8,&uStack_678,&uStack_570);
            uStack_570 = 8;
            FUN_01022080(2,iStack_20 + 0x314,8,&uStack_568,&uStack_570);
            uStack_460 = uStack_678 ^ uStack_568;
            uStack_45c = uStack_674 ^ uStack_564;
            _memset(auStack_67c,0,0x104);
            _memset(auStack_56c,0,0x104);
            iStack_8 = FUN_0108a570(1,&uStack_460,8,puStack_24,uStack_10,param_5,param_6);
            _memset(&uStack_460,0,0x100);
            _free(piStack_14);
            _free(puStack_24);
          }
        }
      }
    }
  }
  else {
    iStack_8 = FUN_01089c00(&DAT_0139607c,param_1,param_2,param_3,param_4,param_5,param_6,
                            FUN_01022080);
  }
  return iStack_8;
}

