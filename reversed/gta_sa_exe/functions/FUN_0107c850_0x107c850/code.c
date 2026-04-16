/*
 * Decompiled function
 * Entry address: 0x107c850
 * Signature: undefined FUN_0107c850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc71c0 @ 0xcc71c0 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_00cc9d30 @ 0xcc9d30 | (global)
 * CALLEE: FUN_0107d0b0 @ 0x107d0b0 | (global)
 * CALLEE: FUN_00d42400 @ 0xd42400 | (global)
 * CALLEE: FUN_00d42660 @ 0xd42660 | (global)
 * CALLEE: FUN_00d582b0 @ 0xd582b0 | (global)
 * CALLEE: FUN_00d42820 @ 0xd42820 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: char * | char
 * TYPE: uint * | uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0107c850(int param_1,void *param_2,uint *param_3)

{
  char cVar1;
  undefined4 uVar2;
  char *pcStack_28c4;
  char *pcStack_28c0;
  char *pcStack_28bc;
  char *pcStack_28b8;
  char *pcStack_28b4;
  char *pcStack_28b0;
  char *pcStack_28ac;
  char *pcStack_28a8;
  char *pcStack_28a4;
  char *pcStack_28a0;
  char *pcStack_289c;
  char *pcStack_2898;
  char *pcStack_2894;
  char *pcStack_2890;
  char *pcStack_288c;
  undefined1 auStack_2884 [5124];
  undefined1 auStack_1480 [5124];
  void *pvStack_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];
  int iStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c14f6;
  pvStack_10 = ExceptionList;
  iStack_14 = 0x107c872;
  ExceptionList = &pvStack_10;
  iStack_14 = FUN_00cc71c0(0,0,0);
  if (iStack_14 == 0) {
    ExceptionList = pvStack_10;
    return 0x5e1013f1;
  }
  if (param_1 < -0xea10293) {
    if (param_1 == -0xea10294) {
      if (*param_3 < *(uint *)(iStack_14 + 0xd5)) {
        *param_3 = *(uint *)(iStack_14 + 0xd5);
        ExceptionList = pvStack_10;
        return 0xb5bc4130;
      }
      _memcpy(param_2,(void *)(iStack_14 + *(int *)(iStack_14 + 0x35)),*(size_t *)(iStack_14 + 0xd5)
             );
      *param_3 = *(uint *)(iStack_14 + 0xd5);
    }
    else if (param_1 < -0x3c2a3010) {
      if (param_1 == -0x3c2a3011) {
        if (*param_3 < 0x84) {
          *param_3 = 0x84;
          ExceptionList = pvStack_10;
          return 0xb5bc4130;
        }
        *param_3 = 0x84;
        cVar1 = FUN_0107d0b0(param_2);
        if (cVar1 == '\0') {
          ExceptionList = pvStack_10;
          return 0x5e1013f1;
        }
        if (DAT_0139606c == 0) {
          pvStack_7c = param_2;
          DAT_0139606c = 1;
          if ((*(uint *)((int)param_2 + 0x4e) & 0x80000000) == 0) {
            pcStack_288c = s_false_0153d91c;
          }
          else {
            pcStack_288c = &DAT_0153d914;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x20000000) == 0) {
            pcStack_2890 = s_false_0153d92c;
          }
          else {
            pcStack_2890 = &DAT_0153d924;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x10000000) == 0) {
            pcStack_2894 = s_false_0153d93c;
          }
          else {
            pcStack_2894 = &DAT_0153d934;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x8000000) == 0) {
            pcStack_2898 = s_false_0153d94c;
          }
          else {
            pcStack_2898 = &DAT_0153d944;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x4000000) == 0) {
            pcStack_289c = s_false_0153d95c;
          }
          else {
            pcStack_289c = &DAT_0153d954;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x2000000) == 0) {
            pcStack_28a0 = s_false_0153d96c;
          }
          else {
            pcStack_28a0 = &DAT_0153d964;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x40000) == 0) {
            pcStack_28a4 = s_false_0153d97c;
          }
          else {
            pcStack_28a4 = &DAT_0153d974;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x20000) == 0) {
            pcStack_28a8 = s_false_0153d98c;
          }
          else {
            pcStack_28a8 = &DAT_0153d984;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x4000) == 0) {
            pcStack_28ac = s_false_0153d99c;
          }
          else {
            pcStack_28ac = &DAT_0153d994;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x2000) == 0) {
            pcStack_28b0 = s_false_0153d9ac;
          }
          else {
            pcStack_28b0 = &DAT_0153d9a4;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x800) == 0) {
            pcStack_28b4 = s_false_0153d9bc;
          }
          else {
            pcStack_28b4 = &DAT_0153d9b4;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x80) == 0) {
            pcStack_28b8 = s_false_0153d9cc;
          }
          else {
            pcStack_28b8 = &DAT_0153d9c4;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x40) == 0) {
            pcStack_28bc = s_false_0153d9dc;
          }
          else {
            pcStack_28bc = &DAT_0153d9d4;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 0x20) == 0) {
            pcStack_28c0 = s_false_0153d9ec;
          }
          else {
            pcStack_28c0 = &DAT_0153d9e4;
          }
          if ((*(uint *)((int)param_2 + 0x4e) & 1) == 0) {
            pcStack_28c4 = s_false_0153d9fc;
          }
          else {
            pcStack_28c4 = &DAT_0153d9f4;
          }
          FUN_00d42400(auStack_1480,s_700115400BDFB71DDB45851A02AE5EA2_0153da08,pcStack_28c4,
                       pcStack_28c0,pcStack_28bc,pcStack_28b8,pcStack_28b4,pcStack_28b0,pcStack_28ac
                       ,pcStack_28a8,pcStack_28a4,pcStack_28a0,pcStack_289c,pcStack_2898,
                       pcStack_2894,pcStack_2890,pcStack_288c);
          uStack_8 = 0;
          uVar2 = FUN_00d42660();
          FUN_00d582b0(uVar2);
          uStack_8 = 0xffffffff;
          FUN_00d42820();
          _memset(auStack_78,0,0x10);
          _memcpy(auStack_78,(void *)((int)pvStack_7c + 8),8);
          _memset(auStack_68,0,0x10);
          _memcpy(auStack_68,(void *)((int)pvStack_7c + 0x40),10);
          uVar2 = FUN_00d42400(auStack_2884,s_700115400BDFB71DDB45F50A1700568D_0153dcc0,auStack_78,
                               (int)*(char *)((int)pvStack_7c + 0x10),
                               (int)*(char *)((int)pvStack_7c + 0x11),
                               (int)*(char *)((int)pvStack_7c + 0x12),
                               (int)*(char *)((int)pvStack_7c + 0x13),
                               *(undefined4 *)((int)pvStack_7c + 0x28),auStack_68);
          uStack_8 = 1;
          uVar2 = FUN_00d42660(uVar2);
          FUN_00d582b0(uVar2);
          uStack_8 = 0xffffffff;
          FUN_00d42820();
        }
      }
      else if (param_1 == -0x69f778bc) {
        if (*param_3 < 0x40) {
          *param_3 = 0x40;
          ExceptionList = pvStack_10;
          return 0xb5bc4130;
        }
        _memcpy(param_2,(void *)(iStack_14 + 0x71),0x40);
        *param_3 = 0x40;
      }
      else {
        if (param_1 != -0x5ba0654b) {
          ExceptionList = pvStack_10;
          return 0x5e1013f1;
        }
        if (*param_3 < 0x40) {
          *param_3 = 0x40;
          ExceptionList = pvStack_10;
          return 0xb5bc4130;
        }
        _memcpy(param_2,(void *)(iStack_14 + 0x15c),0x40);
        *param_3 = 0x40;
      }
    }
    else if (param_1 == -0x1fa15d7b) {
      if (*param_3 < 0x10) {
        *param_3 = 0x10;
        ExceptionList = pvStack_10;
        return 0xb5bc4130;
      }
      _memcpy(param_2,(void *)(iStack_14 + 0x1dc),0x10);
      *param_3 = 0x10;
      FUN_00cc9d30(param_2,*param_3);
    }
    else {
      if (param_1 != -0x1514f5b4) {
        ExceptionList = pvStack_10;
        return 0x5e1013f1;
      }
      if (*param_3 < 4) {
        *param_3 = 4;
        ExceptionList = pvStack_10;
        return 0xb5bc4130;
      }
      _memcpy(param_2,(void *)(iStack_14 + 0xd9),4);
      *param_3 = 4;
    }
  }
  else if (param_1 < 0x3986d3d3) {
    if (param_1 == 0x3986d3d2) {
      _memcpy(auStack_58,(void *)(iStack_14 + 8),0x10);
      _memcpy(auStack_48,(void *)(iStack_14 + 0x1a8),0x10);
      _memcpy(auStack_38,(void *)(iStack_14 + 300),0x10);
      _memcpy(auStack_28,(void *)(iStack_14 + 0x1d),0x10);
      if (*param_3 < 0x40) {
        *param_3 = 0x40;
        ExceptionList = pvStack_10;
        return 0xb5bc4130;
      }
      _memcpy(param_2,auStack_58,0x40);
      *param_3 = 0x40;
    }
    else if (param_1 == -0x4261dc9) {
      if (*param_3 < 0x10) {
        *param_3 = 0x10;
        ExceptionList = pvStack_10;
        return 0xb5bc4130;
      }
      _memcpy(param_2,(void *)(iStack_14 + 0x32a),0x10);
      *param_3 = 0x10;
    }
    else {
      if (param_1 != 0x28544413) {
        ExceptionList = pvStack_10;
        return 0x5e1013f1;
      }
      if (*param_3 < 0x20) {
        *param_3 = 0x20;
        ExceptionList = pvStack_10;
        return 0xb5bc4130;
      }
      _memcpy(param_2,(void *)(iStack_14 + 0x1b8),0x20);
      *param_3 = 0x20;
      FUN_00cc9d30(param_2,*param_3);
    }
  }
  else if (param_1 == 0x6b25c72b) {
    if (*param_3 < 0x10) {
      *param_3 = 0x10;
      ExceptionList = pvStack_10;
      return 0xb5bc4130;
    }
    _memcpy(param_2,(void *)(iStack_14 + 0x14c),0x10);
    *param_3 = 0x10;
  }
  else {
    if (param_1 != 0x772da442) {
      ExceptionList = pvStack_10;
      return 0x5e1013f1;
    }
    if (*param_3 < 0x10) {
      *param_3 = 0x10;
      ExceptionList = pvStack_10;
      return 0xb5bc4130;
    }
    _memcpy(param_2,(void *)(iStack_14 + 0x353),0x10);
    *param_3 = 0x10;
    FUN_00cc9d30(param_2,*param_3);
  }
  ExceptionList = pvStack_10;
  return 0xb502cbf7;
}

