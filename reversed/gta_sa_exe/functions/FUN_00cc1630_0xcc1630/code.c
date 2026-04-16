/*
 * Decompiled function
 * Entry address: 0xcc1630
 * Signature: undefined FUN_00cc1630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3d3a0 @ 0xe3d3a0 | (global)
 * CALLEE: FUN_00cc09f0 @ 0xcc09f0 | (global)
 * CALLEE: basic_string<> @ 0xcc1420 | (global)
 * CALLEE: FID_conflict:length_error @ 0xcc1de0 | (global)
 * CALLEE: __CxxThrowException@8 @ 0x115bdce | (global)
 * CALLEE: FUN_00cc27f0 @ 0xcc27f0 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * CALLEE: FUN_01244c20 @ 0x1244c20 | (global)
 * CALLEE: FUN_012434a0 @ 0x12434a0 | (global)
 * CALLEE: FUN_00cc2620 @ 0xcc2620 | (global)
 * CALLEE: FUN_01243f40 @ 0x1243f40 | (global)
 * CALLEE: FUN_00cc25e0 @ 0xcc25e0 | (global)
 * CALLEE: FUN_00cc1600 @ 0xcc1600 | (global)
 * CALLEE: FUN_00cc2a80 @ 0xcc2a80 | (global)
 * CALLEE: FUN_00cc1f80 @ 0xcc1f80 | (global)
 * CALLEE: FUN_00cc20b0 @ 0xcc20b0 | (global)
 * CALLEE: destroy @ 0x1246180 | std::allocator<struct_std::_Container_proxy>
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * TYPE: _Container_proxy * | _Container_proxy
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

undefined4 * FUN_00cc1630(undefined4 *param_1,undefined4 param_2)

{
  _Container_proxy *p_Var1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int in_ECX;
  _Container_proxy *p_Stack_70;
  _Container_proxy *p_Stack_6c;
  undefined1 auStack_64 [28];
  undefined1 auStack_48 [40];
  _Container_proxy *p_Stack_20;
  _Container_proxy *p_Stack_1c;
  _Container_proxy *p_Stack_18;
  _Container_proxy *p_Stack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012adcc8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  uVar2 = FUN_00e3d3a0();
  pcVar3 = (char *)FUN_00cc09f0(uVar2);
  if (*pcVar3 != '\0') {
    basic_string<>(s_invalid_map_set<T>_iterator_01536a80);
    uStack_8 = 0;
    FID_conflict_length_error(auStack_64);
    __CxxThrowException_8(auStack_48,&LAB_0154f570);
  }
  p_Stack_14 = (_Container_proxy *)FUN_00e3d3a0();
  FUN_00cc27f0();
  p_Stack_1c = p_Stack_14;
  puVar4 = (undefined4 *)FUN_0113f1c0(p_Stack_14);
  pcVar3 = (char *)FUN_00cc09f0(*puVar4);
  if (*pcVar3 == '\0') {
    puVar4 = (undefined4 *)FUN_0113f660(p_Stack_1c);
    pcVar3 = (char *)FUN_00cc09f0(*puVar4);
    if (*pcVar3 == '\0') {
      p_Stack_1c = (_Container_proxy *)FUN_00e3d3a0();
      piVar5 = (int *)FUN_0113f660(p_Stack_1c);
      p_Stack_18 = (_Container_proxy *)*piVar5;
    }
    else {
      piVar5 = (int *)FUN_0113f1c0(p_Stack_1c);
      p_Stack_18 = (_Container_proxy *)*piVar5;
    }
  }
  else {
    piVar5 = (int *)FUN_0113f660(p_Stack_1c);
    p_Stack_18 = (_Container_proxy *)*piVar5;
  }
  if (p_Stack_1c == p_Stack_14) {
    piVar5 = (int *)FUN_0113f420(p_Stack_14);
    p_Stack_20 = (_Container_proxy *)*piVar5;
    pcVar3 = (char *)FUN_00cc09f0(p_Stack_18);
    if (*pcVar3 == '\0') {
      piVar5 = (int *)FUN_0113f420(p_Stack_18);
      *piVar5 = (int)p_Stack_20;
    }
    piVar5 = (int *)FUN_01244c20();
    if ((_Container_proxy *)*piVar5 == p_Stack_14) {
      piVar5 = (int *)FUN_01244c20();
      *piVar5 = (int)p_Stack_18;
    }
    else {
      piVar5 = (int *)FUN_0113f1c0(p_Stack_20);
      if ((_Container_proxy *)*piVar5 == p_Stack_14) {
        piVar5 = (int *)FUN_0113f1c0(p_Stack_20);
        *piVar5 = (int)p_Stack_18;
      }
      else {
        piVar5 = (int *)FUN_0113f660(p_Stack_20);
        *piVar5 = (int)p_Stack_18;
      }
    }
    piVar5 = (int *)FUN_012434a0();
    if ((_Container_proxy *)*piVar5 == p_Stack_14) {
      pcVar3 = (char *)FUN_00cc09f0(p_Stack_18);
      if (*pcVar3 == '\0') {
        p_Stack_6c = (_Container_proxy *)FUN_00cc2620(p_Stack_18);
      }
      else {
        p_Stack_6c = p_Stack_20;
      }
      piVar5 = (int *)FUN_012434a0();
      *piVar5 = (int)p_Stack_6c;
    }
    piVar5 = (int *)FUN_01243f40();
    if ((_Container_proxy *)*piVar5 == p_Stack_14) {
      pcVar3 = (char *)FUN_00cc09f0(p_Stack_18);
      if (*pcVar3 == '\0') {
        p_Stack_70 = (_Container_proxy *)FUN_00cc25e0(p_Stack_18);
      }
      else {
        p_Stack_70 = p_Stack_20;
      }
      piVar5 = (int *)FUN_01243f40();
      *piVar5 = (int)p_Stack_70;
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_0113f1c0(p_Stack_14);
    piVar5 = (int *)FUN_0113f420(*puVar4);
    *piVar5 = (int)p_Stack_1c;
    puVar4 = (undefined4 *)FUN_0113f1c0(p_Stack_14);
    puVar6 = (undefined4 *)FUN_0113f1c0(p_Stack_1c);
    *puVar6 = *puVar4;
    piVar5 = (int *)FUN_0113f660(p_Stack_14);
    if (p_Stack_1c == (_Container_proxy *)*piVar5) {
      p_Stack_20 = p_Stack_1c;
    }
    else {
      piVar5 = (int *)FUN_0113f420(p_Stack_1c);
      p_Stack_20 = (_Container_proxy *)*piVar5;
      pcVar3 = (char *)FUN_00cc09f0(p_Stack_18);
      if (*pcVar3 == '\0') {
        piVar5 = (int *)FUN_0113f420(p_Stack_18);
        *piVar5 = (int)p_Stack_20;
      }
      piVar5 = (int *)FUN_0113f1c0(p_Stack_20);
      *piVar5 = (int)p_Stack_18;
      puVar4 = (undefined4 *)FUN_0113f660(p_Stack_14);
      puVar6 = (undefined4 *)FUN_0113f660(p_Stack_1c);
      *puVar6 = *puVar4;
      puVar4 = (undefined4 *)FUN_0113f660(p_Stack_14);
      piVar5 = (int *)FUN_0113f420(*puVar4);
      *piVar5 = (int)p_Stack_1c;
    }
    piVar5 = (int *)FUN_01244c20();
    if ((_Container_proxy *)*piVar5 == p_Stack_14) {
      piVar5 = (int *)FUN_01244c20();
      *piVar5 = (int)p_Stack_1c;
    }
    else {
      puVar4 = (undefined4 *)FUN_0113f420(p_Stack_14);
      piVar5 = (int *)FUN_0113f1c0(*puVar4);
      if ((_Container_proxy *)*piVar5 == p_Stack_14) {
        puVar4 = (undefined4 *)FUN_0113f420(p_Stack_14);
        piVar5 = (int *)FUN_0113f1c0(*puVar4);
        *piVar5 = (int)p_Stack_1c;
      }
      else {
        puVar4 = (undefined4 *)FUN_0113f420(p_Stack_14);
        piVar5 = (int *)FUN_0113f660(*puVar4);
        *piVar5 = (int)p_Stack_1c;
      }
    }
    puVar4 = (undefined4 *)FUN_0113f420(p_Stack_14);
    puVar6 = (undefined4 *)FUN_0113f420(p_Stack_1c);
    *puVar6 = *puVar4;
    uVar2 = FUN_00cc1600(p_Stack_14);
    uVar2 = FUN_00cc1600(p_Stack_1c,uVar2);
    FUN_00cc2a80(uVar2);
  }
  pcVar3 = (char *)FUN_00cc1600(p_Stack_14);
  if (*pcVar3 != '\x01') {
LAB_00cc1d88:
    std::allocator<struct_std::_Container_proxy>::destroy
              ((allocator<struct_std::_Container_proxy> *)(in_ECX + 1),p_Stack_14);
    deallocate(p_Stack_14,1);
    if (*(int *)(in_ECX + 8) != 0) {
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
    }
    *param_1 = param_2;
    ExceptionList = pvStack_10;
    return param_1;
  }
LAB_00cc1a0c:
  piVar5 = (int *)FUN_01244c20();
  if ((p_Stack_18 == (_Container_proxy *)*piVar5) ||
     (pcVar3 = (char *)FUN_00cc1600(p_Stack_18), *pcVar3 != '\x01')) goto LAB_00cc1d79;
  piVar5 = (int *)FUN_0113f1c0(p_Stack_20);
  if (p_Stack_18 == (_Container_proxy *)*piVar5) {
    piVar5 = (int *)FUN_0113f660(p_Stack_20);
    p_Stack_1c = (_Container_proxy *)*piVar5;
    pcVar3 = (char *)FUN_00cc1600(p_Stack_1c);
    if (*pcVar3 == '\0') {
      puVar7 = (undefined1 *)FUN_00cc1600(p_Stack_1c);
      *puVar7 = 1;
      puVar7 = (undefined1 *)FUN_00cc1600(p_Stack_20);
      *puVar7 = 0;
      FUN_00cc1f80(p_Stack_20);
      piVar5 = (int *)FUN_0113f660(p_Stack_20);
      p_Stack_1c = (_Container_proxy *)*piVar5;
    }
    pcVar3 = (char *)FUN_00cc09f0(p_Stack_1c);
    p_Var1 = p_Stack_20;
    if (*pcVar3 == '\0') {
      puVar4 = (undefined4 *)FUN_0113f1c0(p_Stack_1c);
      pcVar3 = (char *)FUN_00cc1600(*puVar4);
      if (*pcVar3 == '\x01') {
        puVar4 = (undefined4 *)FUN_0113f660(p_Stack_1c);
        pcVar3 = (char *)FUN_00cc1600(*puVar4);
        if (*pcVar3 == '\x01') {
          puVar7 = (undefined1 *)FUN_00cc1600(p_Stack_1c);
          *puVar7 = 0;
          p_Var1 = p_Stack_20;
          goto LAB_00cc19fb;
        }
      }
      puVar4 = (undefined4 *)FUN_0113f660(p_Stack_1c);
      pcVar3 = (char *)FUN_00cc1600(*puVar4);
      if (*pcVar3 == '\x01') {
        puVar4 = (undefined4 *)FUN_0113f1c0(p_Stack_1c);
        puVar7 = (undefined1 *)FUN_00cc1600(*puVar4);
        *puVar7 = 1;
        puVar7 = (undefined1 *)FUN_00cc1600(p_Stack_1c);
        *puVar7 = 0;
        FUN_00cc20b0(p_Stack_1c);
        piVar5 = (int *)FUN_0113f660(p_Stack_20);
        p_Stack_1c = (_Container_proxy *)*piVar5;
      }
      puVar7 = (undefined1 *)FUN_00cc1600(p_Stack_20);
      puVar8 = (undefined1 *)FUN_00cc1600(p_Stack_1c);
      *puVar8 = *puVar7;
      puVar7 = (undefined1 *)FUN_00cc1600(p_Stack_20);
      *puVar7 = 1;
      puVar4 = (undefined4 *)FUN_0113f660(p_Stack_1c);
      puVar7 = (undefined1 *)FUN_00cc1600(*puVar4);
      *puVar7 = 1;
      FUN_00cc1f80(p_Stack_20);
LAB_00cc1d79:
      puVar7 = (undefined1 *)FUN_00cc1600(p_Stack_18);
      *puVar7 = 1;
      goto LAB_00cc1d88;
    }
  }
  else {
    piVar5 = (int *)FUN_0113f1c0(p_Stack_20);
    p_Stack_1c = (_Container_proxy *)*piVar5;
    pcVar3 = (char *)FUN_00cc1600(p_Stack_1c);
    if (*pcVar3 == '\0') {
      puVar7 = (undefined1 *)FUN_00cc1600(p_Stack_1c);
      *puVar7 = 1;
      puVar7 = (undefined1 *)FUN_00cc1600(p_Stack_20);
      *puVar7 = 0;
      FUN_00cc20b0(p_Stack_20);
      piVar5 = (int *)FUN_0113f1c0(p_Stack_20);
      p_Stack_1c = (_Container_proxy *)*piVar5;
    }
    pcVar3 = (char *)FUN_00cc09f0(p_Stack_1c);
    if (*pcVar3 == '\0') {
      puVar4 = (undefined4 *)FUN_0113f660(p_Stack_1c);
      pcVar3 = (char *)FUN_00cc1600(*puVar4);
      if (*pcVar3 == '\x01') {
        puVar4 = (undefined4 *)FUN_0113f1c0(p_Stack_1c);
        pcVar3 = (char *)FUN_00cc1600(*puVar4);
        if (*pcVar3 == '\x01') {
          puVar7 = (undefined1 *)FUN_00cc1600(p_Stack_1c);
          *puVar7 = 0;
          p_Stack_18 = p_Stack_20;
          p_Var1 = p_Stack_18;
          goto LAB_00cc19fb;
        }
      }
      puVar4 = (undefined4 *)FUN_0113f1c0(p_Stack_1c);
      pcVar3 = (char *)FUN_00cc1600(*puVar4);
      if (*pcVar3 == '\x01') {
        puVar4 = (undefined4 *)FUN_0113f660(p_Stack_1c);
        puVar7 = (undefined1 *)FUN_00cc1600(*puVar4);
        *puVar7 = 1;
        puVar7 = (undefined1 *)FUN_00cc1600(p_Stack_1c);
        *puVar7 = 0;
        FUN_00cc1f80(p_Stack_1c);
        piVar5 = (int *)FUN_0113f1c0(p_Stack_20);
        p_Stack_1c = (_Container_proxy *)*piVar5;
      }
      puVar7 = (undefined1 *)FUN_00cc1600(p_Stack_20);
      puVar8 = (undefined1 *)FUN_00cc1600(p_Stack_1c);
      *puVar8 = *puVar7;
      puVar7 = (undefined1 *)FUN_00cc1600(p_Stack_20);
      *puVar7 = 1;
      puVar4 = (undefined4 *)FUN_0113f1c0(p_Stack_1c);
      puVar7 = (undefined1 *)FUN_00cc1600(*puVar4);
      *puVar7 = 1;
      FUN_00cc20b0(p_Stack_20);
      goto LAB_00cc1d79;
    }
    p_Var1 = p_Stack_20;
  }
LAB_00cc19fb:
  p_Stack_18 = p_Var1;
  p_Stack_20 = p_Stack_18;
  piVar5 = (int *)FUN_0113f420(p_Stack_18);
  p_Stack_20 = (_Container_proxy *)*piVar5;
  goto LAB_00cc1a0c;
}

