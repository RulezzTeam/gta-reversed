/*
 * Decompiled function
 * Entry address: 0x12447c0
 * Signature: undefined FUN_012447c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01245740 @ 0x1245740 | (global)
 * CALLEE: basic_string<> @ 0xcc1420 | (global)
 * CALLEE: FID_conflict:length_error @ 0xcc0f70 | (global)
 * CALLEE: __CxxThrowException@8 @ 0x115bdce | (global)
 * CALLEE: FUN_01244090 @ 0x1244090 | (global)
 * CALLEE: FUN_01244c20 @ 0x1244c20 | (global)
 * CALLEE: FUN_012434a0 @ 0x12434a0 | (global)
 * CALLEE: FUN_01243f40 @ 0x1243f40 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * CALLEE: FUN_01245720 @ 0x1245720 | (global)
 * CALLEE: FUN_01243e10 @ 0x1243e10 | (global)
 * CALLEE: FUN_01243f60 @ 0x1243f60 | (global)
 * CALLEE: FUN_01243940 @ 0x1243940 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 */

undefined4 FUN_012447c0(undefined4 param_1,char param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  undefined1 *puVar7;
  int in_ECX;
  undefined1 auStack_5c [28];
  undefined1 auStack_40 [40];
  int iStack_18;
  int iStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012e6728;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  iVar2 = FUN_01245740();
  if (iVar2 - 1U <= *(uint *)(in_ECX + 8)) {
    basic_string<>(s_map_set<T>_too_long_01536a68);
    uStack_8 = 0;
    FID_conflict_length_error(auStack_5c);
    __CxxThrowException_8(auStack_40,&LAB_0154f4a4);
  }
  iStack_14 = FUN_01244090(*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4,0
                          );
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(int *)(in_ECX + 4)) {
    piVar3 = (int *)FUN_01244c20();
    *piVar3 = iStack_14;
    piVar3 = (int *)FUN_012434a0();
    *piVar3 = iStack_14;
    piVar3 = (int *)FUN_01243f40();
    *piVar3 = iStack_14;
  }
  else if (param_2 == '\0') {
    piVar3 = (int *)FUN_0113f660(param_3);
    *piVar3 = iStack_14;
    piVar3 = (int *)FUN_01243f40();
    if (param_3 == *piVar3) {
      piVar3 = (int *)FUN_01243f40();
      *piVar3 = iStack_14;
    }
  }
  else {
    piVar3 = (int *)FUN_0113f1c0(param_3);
    *piVar3 = iStack_14;
    piVar3 = (int *)FUN_012434a0();
    if (param_3 == *piVar3) {
      piVar3 = (int *)FUN_012434a0();
      *piVar3 = iStack_14;
    }
  }
  iStack_18 = iStack_14;
  while( true ) {
    puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
    pcVar5 = (char *)FUN_01245720(*puVar4);
    if (*pcVar5 != '\0') break;
    piVar3 = (int *)FUN_0113f420(iStack_18);
    puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
    puVar4 = (undefined4 *)FUN_0113f420(*puVar4);
    piVar6 = (int *)FUN_0113f1c0(*puVar4);
    if (*piVar3 == *piVar6) {
      puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
      puVar4 = (undefined4 *)FUN_0113f420(*puVar4);
      puVar4 = (undefined4 *)FUN_0113f660(*puVar4);
      uVar1 = *puVar4;
      pcVar5 = (char *)FUN_01245720(uVar1);
      if (*pcVar5 == '\0') {
        puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
        puVar7 = (undefined1 *)FUN_01245720(*puVar4);
        *puVar7 = 1;
        puVar7 = (undefined1 *)FUN_01245720(uVar1);
        *puVar7 = 1;
        puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
        puVar4 = (undefined4 *)FUN_0113f420(*puVar4);
        puVar7 = (undefined1 *)FUN_01245720(*puVar4);
        *puVar7 = 0;
        puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
        piVar3 = (int *)FUN_0113f420(*puVar4);
        iStack_18 = *piVar3;
      }
      else {
        puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
        piVar3 = (int *)FUN_0113f660(*puVar4);
        if (iStack_18 == *piVar3) {
          piVar3 = (int *)FUN_0113f420(iStack_18);
          iStack_18 = *piVar3;
          FUN_01243e10(iStack_18);
        }
        puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
        puVar7 = (undefined1 *)FUN_01245720(*puVar4);
        *puVar7 = 1;
        puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
        puVar4 = (undefined4 *)FUN_0113f420(*puVar4);
        puVar7 = (undefined1 *)FUN_01245720(*puVar4);
        *puVar7 = 0;
        puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
        puVar4 = (undefined4 *)FUN_0113f420(*puVar4);
        FUN_01243f60(*puVar4);
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
      puVar4 = (undefined4 *)FUN_0113f420(*puVar4);
      puVar4 = (undefined4 *)FUN_0113f1c0(*puVar4);
      uVar1 = *puVar4;
      pcVar5 = (char *)FUN_01245720(uVar1);
      if (*pcVar5 == '\0') {
        puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
        puVar7 = (undefined1 *)FUN_01245720(*puVar4);
        *puVar7 = 1;
        puVar7 = (undefined1 *)FUN_01245720(uVar1);
        *puVar7 = 1;
        puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
        puVar4 = (undefined4 *)FUN_0113f420(*puVar4);
        puVar7 = (undefined1 *)FUN_01245720(*puVar4);
        *puVar7 = 0;
        puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
        piVar3 = (int *)FUN_0113f420(*puVar4);
        iStack_18 = *piVar3;
      }
      else {
        puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
        piVar3 = (int *)FUN_0113f1c0(*puVar4);
        if (iStack_18 == *piVar3) {
          piVar3 = (int *)FUN_0113f420(iStack_18);
          iStack_18 = *piVar3;
          FUN_01243f60(iStack_18);
        }
        puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
        puVar7 = (undefined1 *)FUN_01245720(*puVar4);
        *puVar7 = 1;
        puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
        puVar4 = (undefined4 *)FUN_0113f420(*puVar4);
        puVar7 = (undefined1 *)FUN_01245720(*puVar4);
        *puVar7 = 0;
        puVar4 = (undefined4 *)FUN_0113f420(iStack_18);
        puVar4 = (undefined4 *)FUN_0113f420(*puVar4);
        FUN_01243e10(*puVar4);
      }
    }
  }
  puVar4 = (undefined4 *)FUN_01244c20();
  puVar7 = (undefined1 *)FUN_01245720(*puVar4);
  *puVar7 = 1;
  FUN_01243940(iStack_14);
  ExceptionList = pvStack_10;
  return param_1;
}

