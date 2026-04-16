/*
 * Decompiled function
 * Entry address: 0x14865ac
 * Signature: undefined FUN_014865ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: FUN_01485dfc @ 0x1485dfc | (global)
 * CALLEE: FUN_01486e0c @ 0x1486e0c | (global)
 * CALLEE: ? @ (ram, 0x10011068, 4) | (global)
 * CALLEE: FUN_0148655c @ 0x148655c | (global)
 * CALLEE: FUN_01485cec @ 0x1485cec | (global)
 * CALLEE: FUN_0148791c @ 0x148791c | (global)
 * CALLEE: FUN_01486e5c @ 0x1486e5c | (global)
 * CALLEE: FUN_01486fbc @ 0x1486fbc | (global)
 * CALLEE: FUN_01486e2c @ 0x1486e2c | (global)
 * CALLEE: FUN_014879bc @ 0x14879bc | (global)
 * CALLEE: FUN_014870ac @ 0x14870ac | (global)
 * CALLEE: FUN_01486f6c @ 0x1486f6c | (global)
 * CALLEE: FUN_01486e9c @ 0x1486e9c | (global)
 * CALLEE: _HRESULT_FROM_WIN32 @ 0x1486dcc | (global)
 * CALLEE: FUN_01486efc @ 0x1486efc | (global)
 * CALLEE: ? @ (ram, 0x1001106c, 4) | (global)
 * CALLEE: FUN_014865ac @ 0x14865ac | (global)
 * CALLEE: FUN_014896ac @ 0x14896ac | (global)
 * CALLEE: FUN_0148796c @ 0x148796c | (global)
 * CALLEE: Close @ 0x1486ebc | ATL::CRegKey
 * CALLEE: FUN_01486e7c @ 0x1486e7c | (global)
 * CALLEE: ? @ (ram, 0x1001103c, 4) | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: typedef HRESULT long | typedef HRESULT long
 * TYPE: uint | uint
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_014865ac(char *param_1,undefined4 param_2,int param_3,int param_4)

{
  ulong uVar1;
  int iVar2;
  HRESULT HVar3;
  undefined4 uVar4;
  undefined1 auStack_244 [4];
  undefined1 auStack_240 [268];
  uint uStack_134;
  undefined1 auStack_130 [268];
  int iStack_24;
  int iStack_20;
  ulong uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  void *pvStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  uStack_c = 0x10010a7e;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_0148971c();
  iStack_8 = 0;
  iStack_14 = 1;
  iStack_20 = param_4;
  iStack_24 = 0;
  iVar2 = FUN_01485dfc(param_1);
  iStack_24 = iVar2;
  if (iVar2 < 0) {
    iStack_8 = 0xffffffff;
    FUN_01486e0c();
    ExceptionList = pvStack_10;
    return iVar2;
  }
LAB_0148662e:
  if (*param_1 == '}') goto LAB_01486d94;
  iStack_14 = 1;
  iVar2 = (*_DAT_10011068)(param_1,_DAT_10011218);
  uStack_134 = (uint)(iVar2 == 0);
  iVar2 = (*_DAT_10011068)(param_1,_DAT_100111fc);
  if ((iVar2 == 0) || (uStack_134 != 0)) {
    iStack_24 = FUN_01485dfc(param_1);
    if (-1 < iStack_24) {
      if (param_3 == 0) goto LAB_014867c9;
      FUN_0148971c();
      iStack_8._0_1_ = 1;
      iVar2 = FUN_0148655c(param_1,0x5c);
      if (iVar2 != 0) {
        iVar2 = FUN_01485cec(0x211);
        iStack_8 = (uint)iStack_8._1_3_ << 8;
        FUN_01486e0c();
        iStack_8 = 0xffffffff;
        FUN_01486e0c();
        ExceptionList = pvStack_10;
        return iVar2;
      }
      iVar2 = FUN_0148791c(param_1);
      if (iVar2 != 0) {
        FUN_01486e5c(param_2);
        FUN_01486fbc(param_1);
        FUN_01486e2c();
      }
      if (uStack_134 == 0) {
        iStack_8 = (uint)iStack_8._1_3_ << 8;
        FUN_01486e0c();
        goto LAB_014867c9;
      }
      iStack_24 = FUN_01485dfc(param_1);
      if (iStack_24 < 0) {
        iStack_8 = (uint)iStack_8._1_3_ << 8;
        FUN_01486e0c();
      }
      else {
        iStack_24 = FUN_014879bc(param_1);
        if (-1 < iStack_24) {
          iStack_8 = (uint)iStack_8._1_3_ << 8;
          FUN_01486e0c();
          uVar1 = uStack_1c;
          goto LAB_01486d31;
        }
        iStack_8 = (uint)iStack_8._1_3_ << 8;
        FUN_01486e0c();
      }
    }
    goto LAB_01486d94;
  }
LAB_014867c9:
  iVar2 = (*_DAT_10011068)(param_1,_DAT_1001120c);
  if (iVar2 == 0) {
    iStack_14 = 0;
    iStack_24 = FUN_01485dfc(param_1);
    if (iStack_24 < 0) goto LAB_01486d94;
  }
  iVar2 = (*_DAT_10011068)(param_1,_DAT_100111ec);
  if (iVar2 == 0) {
    iStack_24 = FUN_01485dfc(auStack_240);
    if ((iStack_24 < 0) || (iStack_24 = FUN_01485dfc(param_1), iStack_24 < 0)) goto LAB_01486d94;
    if (*param_1 != '=') {
      iVar2 = FUN_01485cec(0x206);
      iStack_8 = 0xffffffff;
      FUN_01486e0c();
      ExceptionList = pvStack_10;
      return iVar2;
    }
    if (param_3 != 0) {
      FUN_0148971c();
      iStack_8._0_1_ = 2;
      FUN_01486e5c(param_2);
      iStack_24 = FUN_014870ac(auStack_244,auStack_240,param_1);
      FUN_01486e2c();
      iVar2 = iStack_24;
      if (iStack_24 < 0) {
        iStack_8 = (uint)iStack_8._1_3_ << 8;
        FUN_01486e0c();
        iStack_8 = 0xffffffff;
        FUN_01486e0c();
        ExceptionList = pvStack_10;
        return iVar2;
      }
      iStack_8 = (uint)iStack_8._1_3_ << 8;
      FUN_01486e0c();
      uVar1 = uStack_1c;
      goto LAB_01486d31;
    }
    if ((param_4 == 0) && (iStack_14 != 0)) {
      FUN_0148971c();
      uStack_1c = FUN_01486f6c(param_2,0,0x20006);
      if (uStack_1c != 0) {
        iStack_24 = _HRESULT_FROM_WIN32(uStack_1c);
        FUN_01486e0c();
        goto LAB_01486d94;
      }
      uStack_1c = FUN_01486e9c(auStack_240);
      if ((uStack_1c != 0) && (uStack_1c != 2)) {
        iStack_24 = _HRESULT_FROM_WIN32(uStack_1c);
        FUN_01486e0c();
        goto LAB_01486d94;
      }
      FUN_01486e0c();
    }
    iStack_24 = FUN_014879bc(param_1);
joined_r0x014869f2:
    if (iStack_24 < 0) goto LAB_01486d94;
    goto LAB_0148662e;
  }
  iVar2 = FUN_0148655c(param_1,0x5c);
  if (iVar2 != 0) {
    iVar2 = FUN_01485cec(0x211);
    iStack_8 = 0xffffffff;
    FUN_01486e0c();
    ExceptionList = pvStack_10;
    return iVar2;
  }
  if (param_3 == 0) {
    if (param_4 == 0) {
      uStack_1c = FUN_01486f6c(param_2,param_1,0x20019);
    }
    else {
      uStack_1c = 2;
    }
    if (uStack_1c != 0) {
      param_4 = 1;
    }
    (*_DAT_1001106c)(auStack_130,param_1,0x104);
    iStack_24 = FUN_01485dfc(param_1);
    if (((iStack_24 < 0) || (iStack_24 = FUN_014879bc(param_1), iStack_24 < 0)) ||
       ((*param_1 == '{' &&
        (((iStack_24 = FUN_014865ac(param_1,uStack_18,0,param_4), iStack_24 < 0 && (param_4 == 0))
         || (iStack_24 = FUN_01485dfc(param_1), iStack_24 < 0)))))) goto LAB_01486d94;
    param_4 = iStack_20;
    if (uStack_1c == 2) goto LAB_0148662e;
    if (uStack_1c != 0) {
      if (iStack_20 == 0) {
        iStack_24 = _HRESULT_FROM_WIN32(uStack_1c);
LAB_01486d94:
        iVar2 = iStack_24;
        iStack_8 = 0xffffffff;
        FUN_01486e0c();
        ExceptionList = pvStack_10;
        return iVar2;
      }
      goto LAB_0148662e;
    }
    if (iStack_20 != 0) {
      uVar4 = FUN_014896ac();
      iVar2 = FUN_0148796c(uVar4);
      if (iVar2 != 0) {
        iVar2 = FUN_0148791c(auStack_130);
        if ((iVar2 != 0) && (iStack_14 != 0)) {
          FUN_01486fbc(auStack_130);
        }
        goto LAB_0148662e;
      }
    }
    uStack_1c = ATL::CRegKey::Close((CRegKey *)&uStack_18);
    if (uStack_1c != 0) {
      HVar3 = _HRESULT_FROM_WIN32(uStack_1c);
      iStack_8 = 0xffffffff;
      FUN_01486e0c();
      ExceptionList = pvStack_10;
      return HVar3;
    }
    uVar1 = 0;
    if (iStack_14 == 0) goto LAB_01486d31;
    FUN_0148971c();
    FUN_01486e5c(param_2);
    uStack_1c = FUN_01486e7c(auStack_130);
    FUN_01486e2c();
    if (uStack_1c != 0) {
      iStack_24 = _HRESULT_FROM_WIN32(uStack_1c);
      FUN_01486e0c();
      goto LAB_01486d94;
    }
    FUN_01486e0c();
    uVar1 = uStack_1c;
  }
  else {
    uStack_1c = FUN_01486f6c(param_2,param_1,0x2001f);
    if (((uStack_1c != 0) && (uStack_1c = FUN_01486f6c(param_2,param_1,0x20019), uStack_1c != 0)) &&
       (uStack_1c = FUN_01486efc(param_2,param_1,0,0,0x2001f,0,0), uStack_1c != 0)) {
      HVar3 = _HRESULT_FROM_WIN32(uStack_1c);
      iStack_8 = 0xffffffff;
      FUN_01486e0c();
      ExceptionList = pvStack_10;
      return HVar3;
    }
    iStack_24 = FUN_01485dfc(param_1);
    if ((iStack_24 < 0) ||
       ((uVar1 = uStack_1c, *param_1 == '=' &&
        (iStack_24 = FUN_014870ac(&uStack_18,0,param_1), uVar1 = uStack_1c, iStack_24 < 0))))
    goto LAB_01486d94;
  }
LAB_01486d31:
  uStack_1c = uVar1;
  if (((param_3 != 0) && (*param_1 == '{')) && (iVar2 = (*_DAT_1001103c)(param_1), iVar2 == 1)) {
    iStack_24 = FUN_014865ac(param_1,uStack_18,param_3,0);
    if (-1 < iStack_24) {
      iStack_24 = FUN_01485dfc(param_1);
      goto joined_r0x014869f2;
    }
    goto LAB_01486d94;
  }
  goto LAB_0148662e;
}

