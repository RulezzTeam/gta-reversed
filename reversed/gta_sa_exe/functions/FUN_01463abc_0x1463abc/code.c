/*
 * Decompiled function
 * Entry address: 0x1463abc
 * Signature: undefined FUN_01463abc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: ? @ (ram, 0x41d0e0, 4) | (global)
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: thunk_FUN_01464e04 @ 0x1464dec | (global)
 * CALLEE: thunk_FUN_01464ed4 @ 0x1464ebc | (global)
 * CALLEE: thunk_FUN_01464fa4 @ 0x1464f8c | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: thunk_FUN_014649f4 @ 0x14649dc | (global)
 * CALLEE: thunk_FUN_01464ac4 @ 0x1464aac | (global)
 * CALLEE: thunk_FUN_01464b94 @ 0x1464b7c | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: FUN_01467dac @ 0x1467dac | (global)
 * CALLEE: _atol @ 0x1469b41 | (global)
 * CALLEE: FUN_01463a5c @ 0x1463a5c | (global)
 * CALLEE: __itoa @ 0x1472fad | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: char[2] | char[2
 * TYPE: long | long
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 * TYPE: size_t * | size_t
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01463abc(size_t *param_1,void *param_2)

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
  iVar2 = (*_FUN_0041d0e0)(param_1);
  if (iVar2 == 0) {
    _memset(param_1,0,0x9c);
    *param_1 = 0x94;
    iVar2 = (*_FUN_0041d0e0)(param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  uStack_10 = 0;
  iStack_c = 0;
  uVar3 = FUN_0145c14c(0x41e60c,0,0x20019,&uStack_10);
  iStack_34 = thunk_FUN_01464e04(0x80000002,uVar3);
  if (iStack_34 == 0) {
    uStack_5c = 0x20;
    uVar3 = FUN_0145c14c(0x41e640,0,0,auStack_30,&uStack_5c);
    iVar2 = thunk_FUN_01464ed4(uStack_10,uVar3);
    if (iVar2 == 0) {
      iStack_c = 1;
    }
    uStack_5c = 0x20;
    uVar3 = FUN_0145c14c(0x41e654,0,0,acStack_54,&uStack_5c);
    thunk_FUN_01464ed4(uStack_10,uVar3);
    thunk_FUN_01464fa4(uStack_10);
  }
  if (iStack_34 == 0x542) {
    _memset(auStack_30,0,0x20);
    _memset(acStack_54,0,0x20);
    _sprintf(acStack_54,(char *)0x41e66c,param_1[3]);
    iStack_c = 1;
  }
  uVar3 = FUN_0145c14c(0x41e670);
  uStack_8 = thunk_FUN_014649f4(uVar3);
  uVar3 = FUN_0145c14c(0x41e684);
  iStack_58 = thunk_FUN_01464ac4(uStack_8,uVar3);
  thunk_FUN_01464b94(uStack_8);
  if ((iStack_c == 0) && (iStack_58 != 0)) {
    FUN_0146824c(param_2,param_1,0x9c);
    iVar2 = *(int *)((int)param_2 + 8);
    if (iVar2 == 0) {
      uVar3 = FUN_0145c14c(0x41e694);
      FUN_01467d9c((int)param_2 + 0x14,uVar3);
      FUN_01467dac((int)param_2 + 0x14,param_1 + 5);
    }
    else if (iVar2 == 10) {
      uVar3 = FUN_0145c14c(0x41e6a8);
      FUN_01467d9c((int)param_2 + 0x14,uVar3);
      if ((*(uint *)((int)param_2 + 0xc) & 0xffff) == 0x8ae) {
        FUN_01467dac((int)param_2 + 0x14,0x41e6bc);
      }
      else {
        FUN_01467dac((int)param_2 + 0x14,param_1 + 5);
      }
    }
    else if (iVar2 == 0x5a) {
      uVar3 = FUN_0145c14c(0x41e6c0);
      FUN_01467d9c((int)param_2 + 0x14,uVar3);
      FUN_01467dac((int)param_2 + 0x14,param_1 + 5);
    }
    else {
      uVar3 = FUN_0145c14c(0x41e6d4);
      FUN_01467d9c((int)param_2 + 0x14,uVar3);
    }
    return 1;
  }
  if ((iStack_c == 0) || (iStack_58 != 0)) {
    return 0;
  }
  if (param_1[4] == 2) {
    sVar4 = _atol(acStack_54);
    if (param_1[3] == sVar4) {
      FUN_0146824c(param_2,param_1,*param_1);
      iVar2 = *(int *)((int)param_2 + 4);
      if (iVar2 == 4) {
        uVar3 = FUN_0145c14c(0x41e6f4);
        FUN_01467d9c((int)param_2 + 0x14,uVar3);
        FUN_01467dac((int)param_2 + 0x14,param_1 + 5);
      }
      else if (iVar2 == 5) {
        if (*(int *)((int)param_2 + 8) == 0) {
          uVar3 = FUN_0145c14c(0x41e70c);
          FUN_01467d9c((int)param_2 + 0x14,uVar3);
          iStack_60 = (int)param_2 + 0x96;
          if ((char)*(undefined2 *)((int)param_2 + 0x9a) == '\x01') {
            uVar3 = FUN_0145c14c(0x41e724);
            FUN_01467dac((int)param_2 + 0x14,uVar3);
          }
          else if ((char)*(undefined2 *)((int)param_2 + 0x9a) == '\x03') {
            uVar3 = FUN_0145c14c(0x41e738);
            FUN_01467dac((int)param_2 + 0x14,uVar3);
          }
          FUN_01467dac((int)param_2 + 0x14,param_1 + 5);
        }
        else if (*(int *)((int)param_2 + 8) == 1) {
          uVar3 = FUN_0145c14c(0x41e744);
          FUN_01467d9c((int)param_2 + 0x14,uVar3);
          FUN_01467dac((int)param_2 + 0x14,param_1 + 5);
        }
        else if (*(int *)((int)param_2 + 8) == 2) {
          uVar3 = FUN_0145c14c(0x41e75c);
          FUN_01467d9c((int)param_2 + 0x14,uVar3);
          FUN_01467dac((int)param_2 + 0x14,param_1 + 5);
        }
        else {
          uVar3 = FUN_0145c14c(0x41e788);
          FUN_01467d9c((int)param_2 + 0x14,uVar3);
        }
      }
      else if (iVar2 == 6) {
        if (*(int *)((int)param_2 + 8) == 0) {
          iVar2 = FUN_01463a5c();
          if (iVar2 == 0) {
            uVar3 = FUN_0145c14c(0x41e7d8);
            FUN_01467d9c((int)param_2 + 0x14,uVar3);
            FUN_01467dac((int)param_2 + 0x14,param_1 + 5);
          }
          else {
            uVar3 = FUN_0145c14c(0x41e7b0);
            FUN_01467d9c((int)param_2 + 0x14,uVar3);
            FUN_01467dac((int)param_2 + 0x14,param_1 + 5);
          }
        }
      }
      else {
        uVar3 = FUN_0145c14c(0x41e800);
        FUN_01467d9c((int)param_2 + 0x14,uVar3);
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
          uVar3 = FUN_0145c14c(0x41e86c);
          FUN_01467d9c((int)param_2 + 0x14,uVar3);
          return 1;
        }
        if (uVar1 == 0x893) {
          *(undefined4 *)((int)param_2 + 4) = 5;
          *(undefined4 *)((int)param_2 + 8) = 0;
          uVar3 = FUN_0145c14c(0x41e828);
          FUN_01467d9c((int)param_2 + 0x14,uVar3);
          return 1;
        }
        if (uVar1 == 0xa28) {
          *(undefined4 *)((int)param_2 + 4) = 5;
          *(undefined4 *)((int)param_2 + 8) = 1;
          uVar3 = FUN_0145c14c(0x41e840);
          FUN_01467d9c((int)param_2 + 0x14,uVar3);
          if (*param_1 != 0x9c) {
            return 1;
          }
          if ((short)param_1[0x25] == 0) {
            return 1;
          }
          uVar3 = FUN_0145c14c(0x41e858);
          FUN_01467dac((int)param_2 + 0x14,uVar3);
          pcVar6 = __itoa((uint)(ushort)param_1[0x25],acStack_80,10);
          FUN_01467dac((int)param_2 + 0x14,pcVar6);
          return 1;
        }
      }
      else if (uVar1 == 0xfd7) {
        *(undefined4 *)((int)param_2 + 4) = 6;
        *(undefined4 *)((int)param_2 + 8) = 0;
        iVar2 = FUN_01463a5c();
        if (iVar2 != 0) {
          uVar3 = FUN_0145c14c(0x41e898);
          FUN_01467d9c((int)param_2 + 0x14,uVar3);
          return 1;
        }
        uVar3 = FUN_0145c14c(0x41e8c0);
        FUN_01467d9c((int)param_2 + 0x14,uVar3);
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
    uVar3 = FUN_0145c14c(0x41e8e8,0,0x20019,&uStack_10);
    iVar2 = thunk_FUN_01464e04(0x80000002,uVar3);
    if (iVar2 == 0) {
      uStack_84 = 0x20;
      uVar3 = FUN_0145c14c(0x41e91c,0,0,acStack_a4,&uStack_84);
      iVar2 = thunk_FUN_01464ed4(uStack_10,uVar3);
      if (iVar2 == 0) {
        if (1 < uStack_84) {
          *(int *)((int)param_2 + 4) = acStack_a4[0] + -0x30;
          *(int *)((int)param_2 + 8) = cStack_a2 + -0x30;
        }
        uStack_84 = 0x20;
        uVar3 = FUN_0145c14c(0x41e930,0,0,acStack_a4,&uStack_84);
        iVar2 = thunk_FUN_01464ed4(uStack_10,uVar3);
        if (iVar2 == 0) {
          lVar5 = _atol(acStack_a4);
          *(long *)((int)param_2 + 0xc) = lVar5;
          uStack_84 = 0x20;
          uVar3 = FUN_0145c14c(0x41e948,0,0,acStack_a4,&uStack_84);
          iVar2 = thunk_FUN_01464ed4(uStack_10,uVar3);
          if (iVar2 == 0) {
            iVar2 = *(int *)((int)param_2 + 4);
            if (iVar2 == 4) {
              uVar3 = FUN_0145c14c(0x41e958);
              FUN_01467d9c((int)param_2 + 0x14,uVar3);
              FUN_01467dac((int)param_2 + 0x14,acStack_a4);
            }
            else if (iVar2 == 5) {
              if (*(int *)((int)param_2 + 8) == 0) {
                uVar3 = FUN_0145c14c(0x41e970);
                FUN_01467d9c((int)param_2 + 0x14,uVar3);
                FUN_01467dac((int)param_2 + 0x14,acStack_a4);
              }
              else if (*(int *)((int)param_2 + 8) == 1) {
                uVar3 = FUN_0145c14c(0x41e988);
                FUN_01467d9c((int)param_2 + 0x14,uVar3);
                FUN_01467dac((int)param_2 + 0x14,acStack_a4);
              }
              else if (*(int *)((int)param_2 + 8) == 2) {
                uVar3 = FUN_0145c14c(0x41e9a0);
                FUN_01467d9c((int)param_2 + 0x14,uVar3);
                FUN_01467dac((int)param_2 + 0x14,acStack_a4);
              }
              else {
                uVar3 = FUN_0145c14c(0x41e9cc);
                FUN_01467d9c((int)param_2 + 0x14,uVar3);
              }
            }
            else if (iVar2 == 6) {
              if (*(int *)((int)param_2 + 8) == 0) {
                iVar2 = FUN_01463a5c();
                if (iVar2 == 0) {
                  uVar3 = FUN_0145c14c(0x41ea1c);
                  FUN_01467d9c((int)param_2 + 0x14,uVar3);
                  FUN_01467dac((int)param_2 + 0x14,acStack_a4);
                }
                else {
                  uVar3 = FUN_0145c14c(0x41e9f4);
                  FUN_01467d9c((int)param_2 + 0x14,uVar3);
                  FUN_01467dac((int)param_2 + 0x14,acStack_a4);
                }
              }
            }
            else {
              uVar3 = FUN_0145c14c(0x41ea44);
              FUN_01467d9c((int)param_2 + 0x14,uVar3);
            }
          }
        }
      }
      thunk_FUN_01464fa4(uStack_10);
    }
  }
  return 1;
}

