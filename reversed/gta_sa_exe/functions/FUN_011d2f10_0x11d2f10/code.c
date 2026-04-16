/*
 * Decompiled function
 * Entry address: 0x11d2f10
 * Signature: undefined FUN_011d2f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01138b70 @ 0x1138b70 | (global)
 * CALLEE: FUN_00cc71c0 @ 0xcc71c0 | (global)
 * CALLEE: FUN_01134db0 @ 0x1134db0 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * CALLEE: FUN_011d2850 @ 0x11d2850 | (global)
 * CALLEE: FUN_00d582b0 @ 0xd582b0 | (global)
 * CALLEE: ? @ (ram, 0x155780e, 4) | (global)
 * CALLEE: FUN_011d2da0 @ 0x11d2da0 | (global)
 * CALLEE: FUN_00d582d0 @ 0xd582d0 | (global)
 * CALLEE: FUN_011d2bb0 @ 0x11d2bb0 | (global)
 * CALLEE: FUN_011d3380 @ 0x11d3380 | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: FUN_010932f0 @ 0x10932f0 | (global)
 * CALLEE: FUN_012a3d20 @ 0x12a3d20 | (global)
 * CALLEE: FUN_012a3d80 @ 0x12a3d80 | (global)
 * CALLEE: FUN_011d22f0 @ 0x11d22f0 | (global)
 * CALLEE: FUN_011d23b0 @ 0x11d23b0 | (global)
 * CALLEE: FUN_011d2800 @ 0x11d2800 | (global)
 * CALLEE: FUN_011d25e0 @ 0x11d25e0 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * CALLEE: FUN_011689e0 @ 0x11689e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 * TYPE: size_t[72] | size_t[72
 */

undefined4
FUN_011d2f10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *_Str;
  size_t _Size;
  uint uVar4;
  int iStack_168;
  int iStack_160;
  undefined4 uStack_15c;
  size_t asStack_150 [72];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  undefined1 auStack_14 [8];
  int iStack_c;
  void *pvStack_8;
  
  bVar1 = false;
  asStack_150[0] = 0;
  iStack_c = FUN_01138b70(0);
  iVar3 = FUN_00cc71c0(0,0,0);
  uStack_30 = *(undefined4 *)(iVar3 + 0x11e);
  uStack_2c = *(undefined4 *)(iVar3 + 0x122);
  _Str = (char *)FUN_01134db0(&DAT_0154a2a4);
  _Size = _strlen(_Str);
  iVar3 = _memcmp(&DAT_014cbac4,_Str,_Size);
  if (iVar3 == 0) {
    uStack_15c = 5;
  }
  else if (param_1 == 0) {
    uStack_15c = 3;
  }
  else {
    if (iStack_c == 0) {
      FUN_00d582b0(s_7001D4FFF9F3D662F7445B0812C00B3F_0154a6f8);
    }
    else {
      iVar3 = FUN_011d2850(auStack_14);
      if (iVar3 == 0) {
        FUN_00d582b0(s_7001E738250DF50BD0C331408483B0EC_0154a5e0);
        iVar3 = FUN_011d2bb0(&DAT_014cbac4,DAT_014cbac0,uStack_30,uStack_2c);
        if (iVar3 == 0) {
          FUN_00d582d0(s_7001C697DC22CA48358EF692E8CBFF6A_0154a6b0);
        }
        else {
          FUN_00d582b0(s_7001902FA30B5ED707055D9C3F258653_0154a668);
        }
      }
      else {
        FUN_00d582b0(s_7001F0DA702704487EE8BD3A38E02DD9_0154a2c0);
        iVar3 = (*DAT_0155780e)(&uStack_30,auStack_14);
        if (iVar3 == -1) {
          FUN_00d582b0(s_7001A982829F88B87264F89DD35A434C_0154a308);
          iStack_160 = FUN_011d2da0(asStack_150);
          if (iStack_160 == 0) {
            FUN_00d582d0(s_700171278BB72D1FFDA5F4AF6F5E0970_0154a408);
          }
          else {
            FUN_00d582b0(s_7001A982829F88B87264F89DD35A434C_0154a370);
          }
          bVar1 = iStack_160 != 0;
        }
        else {
          iVar3 = (*DAT_0155780e)(&uStack_30,auStack_14);
          if (iVar3 == 1) {
            FUN_00d582b0(s_7001E4F10ED56CBE846CAA3974636DCC_0154a490);
            iVar3 = FUN_011d2bb0(&DAT_014cbac4,DAT_014cbac0,uStack_30,uStack_2c);
            if (iVar3 == 0) {
              FUN_00d582d0(s_700171278BB72D1FFDA58448EE98D1FA_0154a540);
            }
            else {
              FUN_00d582b0(s_7001902FA30B5ED707055D9C3F258653_0154a4f8);
            }
          }
          else {
            FUN_00d582b0(s_70010CAA199F85C261EB5B16BA635776_0154a578);
          }
        }
      }
    }
    FUN_011d3380();
    if (bVar1) {
      pvStack_8 = operator_new(asStack_150[0] + 5);
      if (pvStack_8 == (void *)0x0) {
        return 4;
      }
      FUN_010932f0(iStack_160,0,asStack_150[0],pvStack_8);
    }
    else {
      pvStack_8 = operator_new(DAT_014cbac0);
      if (pvStack_8 == (void *)0x0) {
        return 4;
      }
      FUN_010932f0(&DAT_014cbac4,0,DAT_014cbac0,pvStack_8);
    }
    FUN_012a3d20(pvStack_8);
    uStack_15c = 2;
    *param_5 = 0;
    for (iStack_168 = 0; iVar3 = FUN_012a3d80(), iStack_168 < iVar3; iStack_168 = iStack_168 + 1) {
      cVar2 = FUN_011d22f0(auStack_28,iStack_168,param_8,param_9);
      if (cVar2 != '\0') {
        cVar2 = FUN_011d23b0(auStack_28,iStack_168,param_1,param_2,param_3,param_6,param_7);
        if ((cVar2 != '\0') && (uVar4 = FUN_011d2800(auStack_28,iStack_168), uVar4 != 0)) {
          *param_5 = *param_5 | uVar4;
          uStack_15c = 0;
        }
        cVar2 = FUN_011d25e0(auStack_28,iStack_168,param_4,param_6,param_7);
        if ((cVar2 != '\0') && (uVar4 = FUN_011d2800(auStack_28,iStack_168), uVar4 != 0)) {
          *param_5 = *param_5 | uVar4;
          uStack_15c = 0;
        }
      }
    }
    if (bVar1) {
      _memset(pvStack_8,0,asStack_150[0]);
    }
    else {
      _memset(pvStack_8,0,DAT_014cbac0);
    }
    _free(pvStack_8);
    FUN_011689e0();
  }
  return uStack_15c;
}

