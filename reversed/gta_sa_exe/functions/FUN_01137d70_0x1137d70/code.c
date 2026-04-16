/*
 * Decompiled function
 * Entry address: 0x1137d70
 * Signature: undefined FUN_01137d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: ? @ (ram, 0x15576fe, 4) | (global)
 * CALLEE: FUN_01134db0 @ 0x1134db0 | (global)
 * CALLEE: thunk_FUN_0113a838 @ 0x113a820 | (global)
 * CALLEE: thunk_FUN_0113a908 @ 0x113a8f0 | (global)
 * CALLEE: thunk_FUN_0113a9d8 @ 0x113a9c0 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: thunk_FUN_011394c8 @ 0x11394b0 | (global)
 * CALLEE: thunk_FUN_01139598 @ 0x1139580 | (global)
 * CALLEE: thunk_FUN_01139668 @ 0x1139650 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: _atol @ 0x115d302 | (global)
 * CALLEE: FUN_01137d10 @ 0x1137d10 | (global)
 * CALLEE: __itoa @ 0x12aa729 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: char[2] | char[2
 * TYPE: size_t * | size_t
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_01137d70(size_t *param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  long lVar5;
  char *pcVar6;
  char acStack_a4 [2];
  char cStack_a2;
  uint uStack_84;
  char acStack_80 [32];
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  char acStack_54 [32];
  int iStack_34;
  undefined1 auStack_30 [32];
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  _memset(param_1,0,0x9c);
  *param_1 = 0x9c;
  iVar2 = (*DAT_015576fe)(param_1);
  if (iVar2 == 0) {
    _memset(param_1,0,0x9c);
    *param_1 = 0x94;
    iVar2 = (*DAT_015576fe)(param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  uStack_10 = 0;
  iStack_c = 0;
  uVar3 = FUN_01134db0(&DAT_01543974,0,0x20019,&uStack_10);
  iStack_34 = thunk_FUN_0113a838(0x80000002,uVar3);
  if (iStack_34 == 0) {
    uStack_5c = 0x20;
    uVar3 = FUN_01134db0(&DAT_015439a8,0,0,auStack_30,&uStack_5c);
    iVar2 = thunk_FUN_0113a908(uStack_10,uVar3);
    if (iVar2 == 0) {
      iStack_c = 1;
    }
    uStack_5c = 0x20;
    uVar3 = FUN_01134db0(&DAT_015439bc,0,0,acStack_54,&uStack_5c);
    thunk_FUN_0113a908(uStack_10,uVar3);
    thunk_FUN_0113a9d8(uStack_10);
  }
  if (iStack_34 == 0x542) {
    _memset(auStack_30,0,0x20);
    _memset(acStack_54,0,0x20);
    _sprintf(acStack_54,&DAT_015439d4,param_1[3]);
    iStack_c = 1;
  }
  uVar3 = FUN_01134db0(&DAT_015439d8);
  uStack_8 = thunk_FUN_011394c8(uVar3);
  uVar3 = FUN_01134db0(&DAT_015439ec);
  iStack_58 = thunk_FUN_01139598(uStack_8,uVar3);
  thunk_FUN_01139668(uStack_8);
  if ((iStack_c == 0) && (iStack_58 != 0)) {
    _memcpy(param_2,param_1,0x9c);
    iVar2 = *(int *)((int)param_2 + 8);
    if (iVar2 == 0) {
      uVar3 = FUN_01134db0(&DAT_015439fc);
      FUN_0115b460((int)param_2 + 0x14,uVar3);
      FUN_0115b470((int)param_2 + 0x14,param_1 + 5);
    }
    else if (iVar2 == 10) {
      uVar3 = FUN_01134db0(&DAT_01543a10);
      FUN_0115b460((int)param_2 + 0x14,uVar3);
      if ((*(uint *)((int)param_2 + 0xc) & 0xffff) == 0x8ae) {
        FUN_0115b470((int)param_2 + 0x14,&PTR_LAB_01543a24);
      }
      else {
        FUN_0115b470((int)param_2 + 0x14,param_1 + 5);
      }
    }
    else if (iVar2 == 0x5a) {
      uVar3 = FUN_01134db0(&DAT_01543a28);
      FUN_0115b460((int)param_2 + 0x14,uVar3);
      FUN_0115b470((int)param_2 + 0x14,param_1 + 5);
    }
    else {
      uVar3 = FUN_01134db0(&DAT_01543a3c);
      FUN_0115b460((int)param_2 + 0x14,uVar3);
    }
    return 1;
  }
  if ((iStack_c == 0) || (iStack_58 != 0)) {
    return 0;
  }
  if (param_1[4] == 2) {
    sVar4 = _atol(acStack_54);
    if (param_1[3] == sVar4) {
      _memcpy(param_2,param_1,*param_1);
      iVar2 = *(int *)((int)param_2 + 4);
      if (iVar2 == 4) {
        uVar3 = FUN_01134db0(&DAT_01543a5c);
        FUN_0115b460((int)param_2 + 0x14,uVar3);
        FUN_0115b470((int)param_2 + 0x14,param_1 + 5);
      }
      else if (iVar2 == 5) {
        if (*(int *)((int)param_2 + 8) == 0) {
          uVar3 = FUN_01134db0(&DAT_01543a74);
          FUN_0115b460((int)param_2 + 0x14,uVar3);
          iStack_60 = (int)param_2 + 0x96;
          if ((char)*(undefined2 *)((int)param_2 + 0x9a) == '\x01') {
            uVar3 = FUN_01134db0(&DAT_01543a8c);
            FUN_0115b470((int)param_2 + 0x14,uVar3);
          }
          else if ((char)*(undefined2 *)((int)param_2 + 0x9a) == '\x03') {
            uVar3 = FUN_01134db0(&DAT_01543aa0);
            FUN_0115b470((int)param_2 + 0x14,uVar3);
          }
          FUN_0115b470((int)param_2 + 0x14,param_1 + 5);
        }
        else if (*(int *)((int)param_2 + 8) == 1) {
          uVar3 = FUN_01134db0(&DAT_01543aac);
          FUN_0115b460((int)param_2 + 0x14,uVar3);
          FUN_0115b470((int)param_2 + 0x14,param_1 + 5);
        }
        else if (*(int *)((int)param_2 + 8) == 2) {
          uVar3 = FUN_01134db0(&DAT_01543ac4);
          FUN_0115b460((int)param_2 + 0x14,uVar3);
          FUN_0115b470((int)param_2 + 0x14,param_1 + 5);
        }
        else {
          uVar3 = FUN_01134db0(&DAT_01543af0);
          FUN_0115b460((int)param_2 + 0x14,uVar3);
        }
      }
      else if (iVar2 == 6) {
        if (*(int *)((int)param_2 + 8) == 0) {
          iVar2 = FUN_01137d10();
          if (iVar2 == 0) {
            uVar3 = FUN_01134db0(&DAT_01543b40);
            FUN_0115b460((int)param_2 + 0x14,uVar3);
            FUN_0115b470((int)param_2 + 0x14,param_1 + 5);
          }
          else {
            uVar3 = FUN_01134db0(&DAT_01543b18);
            FUN_0115b460((int)param_2 + 0x14,uVar3);
            FUN_0115b470((int)param_2 + 0x14,param_1 + 5);
          }
        }
      }
      else {
        uVar3 = FUN_01134db0(&DAT_01543b68);
        FUN_0115b460((int)param_2 + 0x14,uVar3);
      }
    }
    else {
      _memset(param_2,0,*param_1);
      *(undefined4 *)((int)param_2 + 0x10) = 2;
      lVar5 = _atol(acStack_54);
      *(long *)((int)param_2 + 0xc) = lVar5;
      uVar1 = *(uint *)((int)param_2 + 0xc);
      if (uVar1 < 0xecf) {
        if (uVar1 == 0xece) {
          *(undefined4 *)((int)param_2 + 4) = 5;
          *(undefined4 *)((int)param_2 + 8) = 2;
          uVar3 = FUN_01134db0(&DAT_01543bd4);
          FUN_0115b460((int)param_2 + 0x14,uVar3);
          return 1;
        }
        if (uVar1 == 0x893) {
          *(undefined4 *)((int)param_2 + 4) = 5;
          *(undefined4 *)((int)param_2 + 8) = 0;
          uVar3 = FUN_01134db0(&DAT_01543b90);
          FUN_0115b460((int)param_2 + 0x14,uVar3);
          return 1;
        }
        if (uVar1 == 0xa28) {
          *(undefined4 *)((int)param_2 + 4) = 5;
          *(undefined4 *)((int)param_2 + 8) = 1;
          uVar3 = FUN_01134db0(&DAT_01543ba8);
          FUN_0115b460((int)param_2 + 0x14,uVar3);
          if (*param_1 != 0x9c) {
            return 1;
          }
          if ((short)param_1[0x25] == 0) {
            return 1;
          }
          uVar3 = FUN_01134db0(&DAT_01543bc0);
          FUN_0115b470((int)param_2 + 0x14,uVar3);
          pcVar6 = __itoa((uint)(ushort)param_1[0x25],acStack_80,10);
          FUN_0115b470((int)param_2 + 0x14,pcVar6);
          return 1;
        }
      }
      else if (uVar1 == 0xfd7) {
        *(undefined4 *)((int)param_2 + 4) = 6;
        *(undefined4 *)((int)param_2 + 8) = 0;
        iVar2 = FUN_01137d10();
        if (iVar2 != 0) {
          uVar3 = FUN_01134db0(&DAT_01543c00);
          FUN_0115b460((int)param_2 + 0x14,uVar3);
          return 1;
        }
        uVar3 = FUN_01134db0(&DAT_01543c28);
        FUN_0115b460((int)param_2 + 0x14,uVar3);
        return 1;
      }
      *(size_t *)((int)param_2 + 4) = param_1[1];
      *(size_t *)((int)param_2 + 8) = param_1[2];
    }
  }
  else {
    if (param_1[4] != 1) {
      return 0;
    }
    _memset(param_2,0,*param_1);
    *(undefined4 *)((int)param_2 + 0x10) = 2;
    uVar3 = FUN_01134db0(&DAT_01543c50,0,0x20019,&uStack_10);
    iVar2 = thunk_FUN_0113a838(0x80000002,uVar3);
    if (iVar2 == 0) {
      uStack_84 = 0x20;
      uVar3 = FUN_01134db0(&DAT_01543c84,0,0,acStack_a4,&uStack_84);
      iVar2 = thunk_FUN_0113a908(uStack_10,uVar3);
      if (iVar2 == 0) {
        if (1 < uStack_84) {
          *(int *)((int)param_2 + 4) = acStack_a4[0] + -0x30;
          *(int *)((int)param_2 + 8) = cStack_a2 + -0x30;
        }
        uStack_84 = 0x20;
        uVar3 = FUN_01134db0(&DAT_01543c98,0,0,acStack_a4,&uStack_84);
        iVar2 = thunk_FUN_0113a908(uStack_10,uVar3);
        if (iVar2 == 0) {
          lVar5 = _atol(acStack_a4);
          *(long *)((int)param_2 + 0xc) = lVar5;
          uStack_84 = 0x20;
          uVar3 = FUN_01134db0(&DAT_01543cb0,0,0,acStack_a4,&uStack_84);
          iVar2 = thunk_FUN_0113a908(uStack_10,uVar3);
          if (iVar2 == 0) {
            iVar2 = *(int *)((int)param_2 + 4);
            if (iVar2 == 4) {
              uVar3 = FUN_01134db0(&DAT_01543cc0);
              FUN_0115b460((int)param_2 + 0x14,uVar3);
              FUN_0115b470((int)param_2 + 0x14,acStack_a4);
            }
            else if (iVar2 == 5) {
              if (*(int *)((int)param_2 + 8) == 0) {
                uVar3 = FUN_01134db0(&DAT_01543cd8);
                FUN_0115b460((int)param_2 + 0x14,uVar3);
                FUN_0115b470((int)param_2 + 0x14,acStack_a4);
              }
              else if (*(int *)((int)param_2 + 8) == 1) {
                uVar3 = FUN_01134db0(&DAT_01543cf0);
                FUN_0115b460((int)param_2 + 0x14,uVar3);
                FUN_0115b470((int)param_2 + 0x14,acStack_a4);
              }
              else if (*(int *)((int)param_2 + 8) == 2) {
                uVar3 = FUN_01134db0(&DAT_01543d08);
                FUN_0115b460((int)param_2 + 0x14,uVar3);
                FUN_0115b470((int)param_2 + 0x14,acStack_a4);
              }
              else {
                uVar3 = FUN_01134db0(&DAT_01543d34);
                FUN_0115b460((int)param_2 + 0x14,uVar3);
              }
            }
            else if (iVar2 == 6) {
              if (*(int *)((int)param_2 + 8) == 0) {
                iVar2 = FUN_01137d10();
                if (iVar2 == 0) {
                  uVar3 = FUN_01134db0(&DAT_01543d84);
                  FUN_0115b460((int)param_2 + 0x14,uVar3);
                  FUN_0115b470((int)param_2 + 0x14,acStack_a4);
                }
                else {
                  uVar3 = FUN_01134db0(&DAT_01543d5c);
                  FUN_0115b460((int)param_2 + 0x14,uVar3);
                  FUN_0115b470((int)param_2 + 0x14,acStack_a4);
                }
              }
            }
            else {
              uVar3 = FUN_01134db0(&DAT_01543dac);
              FUN_0115b460((int)param_2 + 0x14,uVar3);
            }
          }
        }
      }
      thunk_FUN_0113a9d8(uStack_10);
    }
  }
  return 1;
}

