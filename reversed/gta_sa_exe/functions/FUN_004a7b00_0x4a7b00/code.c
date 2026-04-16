/*
 * Decompiled function
 * Entry address: 0x4a7b00
 * Signature: undefined FUN_004a7b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9ca0 @ 0x4a9ca0 | (global)
 * CALLEE: FUN_004a6a00 @ 0x4a6a00 | (global)
 * CALLEE: FUN_004a4c20 @ 0x4a4c20 | (global)
 * CALLEE: FUN_004a4d00 @ 0x4a4d00 | (global)
 * CALLEE: FUN_004a4dc0 @ 0x4a4dc0 | (global)
 * CALLEE: FUN_004a4e90 @ 0x4a4e90 | (global)
 * CALLEE: FUN_004a50e0 @ 0x4a50e0 | (global)
 * CALLEE: FUN_004a5010 @ 0x4a5010 | (global)
 * CALLEE: FUN_004a4f50 @ 0x4a4f50 | (global)
 * CALLEE: FUN_004a51b0 @ 0x4a51b0 | (global)
 * CALLEE: FUN_004a5270 @ 0x4a5270 | (global)
 * CALLEE: FUN_004a5450 @ 0x4a5450 | (global)
 * CALLEE: FUN_004a5550 @ 0x4a5550 | (global)
 * CALLEE: FUN_004a5650 @ 0x4a5650 | (global)
 * CALLEE: FUN_004a57c0 @ 0x4a57c0 | (global)
 * CALLEE: FUN_004a5980 @ 0x4a5980 | (global)
 * CALLEE: FUN_004a5a10 @ 0x4a5a10 | (global)
 * CALLEE: FUN_004a5b20 @ 0x4a5b20 | (global)
 * CALLEE: FUN_004a5e20 @ 0x4a5e20 | (global)
 * CALLEE: FUN_004a5da0 @ 0x4a5da0 | (global)
 * CALLEE: FUN_004a5cb0 @ 0x4a5cb0 | (global)
 * CALLEE: FUN_004a5ea0 @ 0x4a5ea0 | (global)
 * CALLEE: FUN_004a61a0 @ 0x4a61a0 | (global)
 * CALLEE: FUN_004a60b0 @ 0x4a60b0 | (global)
 * CALLEE: FUN_004a5fa0 @ 0x4a5fa0 | (global)
 * CALLEE: FUN_004a6220 @ 0x4a6220 | (global)
 * CALLEE: FUN_004a6550 @ 0x4a6550 | (global)
 * CALLEE: FUN_004a6440 @ 0x4a6440 | (global)
 * CALLEE: FUN_004a6320 @ 0x4a6320 | (global)
 * CALLEE: FUN_004a6630 @ 0x4a6630 | (global)
 * CALLEE: FUN_004a68e0 @ 0x4a68e0 | (global)
 * CALLEE: FUN_004a67d0 @ 0x4a67d0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_004a7b00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00839810;
  pvStack_c = ExceptionList;
  if (param_1 < 0x2081) {
    if (param_1 == 0x2080) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_004a9ca0(0x18,4);
      uStack_4 = 0x10;
      if (iVar1 != 0) {
        uVar2 = FUN_004a5b20();
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 < 0x1201) {
      if (param_1 == 0x1200) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 8;
        if (iVar1 != 0) {
          uVar2 = FUN_004a51b0();
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
      else if (param_1 < 0x1021) {
        if (param_1 == 0x1020) {
          ExceptionList = &pvStack_c;
          iVar1 = FUN_004a9ca0(0x18,4);
          uStack_4 = 4;
          if (iVar1 != 0) {
            uVar2 = FUN_004a4e90();
            ExceptionList = pvStack_c;
            return uVar2;
          }
        }
        else {
          switch(param_1) {
          case 0x1001:
            ExceptionList = &pvStack_c;
            iVar1 = FUN_004a9ca0(0x18,4);
            uStack_4 = 0;
            if (iVar1 != 0) {
              uVar2 = FUN_004a6a00();
              ExceptionList = pvStack_c;
              return uVar2;
            }
            break;
          case 0x1004:
            ExceptionList = &pvStack_c;
            iVar1 = FUN_004a9ca0(0x18,4);
            uStack_4 = 1;
            if (iVar1 != 0) {
              uVar2 = FUN_004a4c20();
              ExceptionList = pvStack_c;
              return uVar2;
            }
            break;
          case 0x1008:
            ExceptionList = &pvStack_c;
            iVar1 = FUN_004a9ca0(0x18,4);
            uStack_4 = 2;
            if (iVar1 != 0) {
              uVar2 = FUN_004a4d00();
              ExceptionList = pvStack_c;
              return uVar2;
            }
            break;
          case 0x1010:
            ExceptionList = &pvStack_c;
            iVar1 = FUN_004a9ca0(0x18,4);
            uStack_4 = 3;
            if (iVar1 != 0) {
              uVar2 = FUN_004a4dc0();
              ExceptionList = pvStack_c;
              return uVar2;
            }
          }
        }
      }
      else if (param_1 == 0x1040) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 5;
        if (iVar1 != 0) {
          uVar2 = FUN_004a4f50();
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
      else if (param_1 == 0x1080) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 6;
        if (iVar1 != 0) {
          uVar2 = FUN_004a5010();
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
      else if (param_1 == 0x1100) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 7;
        if (iVar1 != 0) {
          uVar2 = FUN_004a50e0();
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
    }
    else {
      switch(param_1) {
      case 0x2001:
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 9;
        if (iVar1 != 0) {
          uVar2 = FUN_004a5270();
          ExceptionList = pvStack_c;
          return uVar2;
        }
        break;
      case 0x2002:
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 10;
        if (iVar1 != 0) {
          uVar2 = FUN_004a5450();
          ExceptionList = pvStack_c;
          return uVar2;
        }
        break;
      case 0x2004:
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 0xb;
        if (iVar1 != 0) {
          uVar2 = FUN_004a5550();
          ExceptionList = pvStack_c;
          return uVar2;
        }
        break;
      case 0x2008:
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 0xc;
        if (iVar1 != 0) {
          uVar2 = FUN_004a5650();
          ExceptionList = pvStack_c;
          return uVar2;
        }
        break;
      case 0x2010:
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 0xd;
        if (iVar1 != 0) {
          uVar2 = FUN_004a57c0();
          ExceptionList = pvStack_c;
          return uVar2;
        }
        break;
      case 0x2020:
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 0xe;
        if (iVar1 != 0) {
          uVar2 = FUN_004a5980();
          ExceptionList = pvStack_c;
          return uVar2;
        }
        break;
      case 0x2040:
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 0xf;
        if (iVar1 != 0) {
          uVar2 = FUN_004a5a10();
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
    }
  }
  else if (param_1 < 0x4011) {
    if (param_1 == 0x4010) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_004a9ca0(0x18,4);
      uStack_4 = 0x18;
      if (iVar1 != 0) {
        uVar2 = FUN_004a6220();
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 < 0x4002) {
      if (param_1 == 0x4001) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 0x14;
        if (iVar1 != 0) {
          uVar2 = FUN_004a5ea0();
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
      else if (param_1 == 0x2100) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 0x11;
        if (iVar1 != 0) {
          uVar2 = FUN_004a5cb0();
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
      else if (param_1 == 0x2200) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 0x12;
        if (iVar1 != 0) {
          uVar2 = FUN_004a5da0();
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
      else if (param_1 == 0x2400) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_004a9ca0(0x18,4);
        uStack_4 = 0x13;
        if (iVar1 != 0) {
          uVar2 = FUN_004a5e20();
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
    }
    else if (param_1 == 0x4002) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_004a9ca0(0x18,4);
      uStack_4 = 0x15;
      if (iVar1 != 0) {
        uVar2 = FUN_004a5fa0();
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x4004) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_004a9ca0(0x18,4);
      uStack_4 = 0x16;
      if (iVar1 != 0) {
        uVar2 = FUN_004a60b0();
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x4008) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_004a9ca0(0x18,4);
      uStack_4 = 0x17;
      if (iVar1 != 0) {
        uVar2 = FUN_004a61a0();
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  else if (param_1 < 0x4101) {
    if (param_1 == 0x4100) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_004a9ca0(0x18,4);
      uStack_4 = 0x1c;
      if (iVar1 != 0) {
        uVar2 = FUN_004a6630();
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x4020) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_004a9ca0(0x18,4);
      uStack_4 = 0x19;
      if (iVar1 != 0) {
        uVar2 = FUN_004a6320();
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x4040) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_004a9ca0(0x18,4);
      uStack_4 = 0x1a;
      if (iVar1 != 0) {
        uVar2 = FUN_004a6440();
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x4080) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_004a9ca0(0x18,4);
      uStack_4 = 0x1b;
      if (iVar1 != 0) {
        uVar2 = FUN_004a6550();
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  else if (param_1 == 0x4200) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_004a9ca0(0x18,4);
    uStack_4 = 0x1d;
    if (iVar1 != 0) {
      uVar2 = FUN_004a6760();
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else if (param_1 == 0x4400) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_004a9ca0(0x18,4);
    uStack_4 = 0x1e;
    if (iVar1 != 0) {
      uVar2 = FUN_004a67d0();
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else if (param_1 == 0x8001) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_004a9ca0(0x18,4);
    uStack_4 = 0x1f;
    if (iVar1 != 0) {
      uVar2 = FUN_004a68e0();
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

