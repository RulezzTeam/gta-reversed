/*
 * Decompiled function
 * Entry address: 0x798ec7
 * Signature: undefined FUN_00798ec7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_0078249a @ 0x78249a | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * CALLEE: FUN_00782733 @ 0x782733 | (global)
 * CALLEE: FUN_00798e60 @ 0x798e60 | (global)
 * CALLEE: FUN_007923e2 @ 0x7923e2 | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: char * | char
 */

undefined4 * FUN_00798ec7(int param_1,int param_2)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 in_ECX;
  undefined4 **ppuVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 *puStack_14;
  int iStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  puStack_14 = (undefined4 *)0x0;
  ppuVar7 = &puStack_14;
  uStack_8 = in_ECX;
  if (param_2 == 0) {
LAB_00799081:
    puStack_14 = (undefined4 *)0x0;
  }
  else {
    do {
      if (*(int *)(param_2 + 8) == 0) {
LAB_00799074:
        if (puStack_14 != (undefined4 *)0x0) {
          (**(code **)*puStack_14)(1);
        }
        goto LAB_00799081;
      }
      pvVar2 = operator_new(0x14);
      if (pvVar2 == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)FUN_00781fab(0,0,"Stmts");
      }
      *ppuVar7 = puVar3;
      if (puVar3 == (undefined4 *)0x0) goto LAB_00799074;
      pvVar2 = operator_new(0x30);
      if (pvVar2 == (void *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_0078249a(0,0,0,0);
      }
      if (iVar4 == 0) goto LAB_00799074;
      (*ppuVar7)[2] = iVar4;
      ppuVar7 = (undefined4 **)(*ppuVar7 + 3);
      uStack_c = 1;
      iStack_10 = 0;
      if (param_1 != 0) {
        iVar5 = FUN_00781f55(param_1);
        *(int *)(iVar4 + 0x18) = iVar5;
        if (iVar5 == 0) goto LAB_00799074;
      }
      for (iVar5 = *(int *)(param_2 + 8); *(int *)(iVar5 + 4) != 2; iVar5 = *(int *)(iVar5 + 8)) {
        pvVar2 = operator_new(0x18);
        if (pvVar2 == (void *)0x0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_00782733();
        }
        if (iVar6 == 0) goto LAB_00799074;
        *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar4 + 0x18);
        *(int *)(iVar4 + 0x18) = iVar6;
        piVar1 = (int *)(iVar6 + 0x14);
        if (*(int *)(iVar5 + 0xc) == 0) {
          iStack_10 = 0xc00;
LAB_00798fc9:
          *piVar1 = 1;
        }
        else {
          iVar6 = FUN_00798e60(*(int *)(iVar5 + 0xc),piVar1);
          if (iVar6 < 0) {
            iStack_10 = 0xbf2;
            goto LAB_00798fc9;
          }
        }
        uStack_c = *piVar1 * uStack_c;
      }
      iVar6 = FUN_00781f55(iVar5);
      *(int *)(iVar4 + 0x14) = iVar6;
      if (iVar6 == 0) goto LAB_00799074;
      if (iStack_10 == 0xbf2) {
        uVar10 = *(undefined4 *)(iVar5 + 0x18);
        pcVar9 = "\'%s\': array dimensions must be literal scalar expressions";
        uVar8 = 0xbf2;
LAB_00799068:
        FUN_007921dc(uStack_8,iVar5 + 0x10,uVar8,pcVar9,uVar10);
        goto LAB_00799074;
      }
      if (iStack_10 == 0xc00) {
        uVar10 = *(undefined4 *)(iVar5 + 0x18);
        pcVar9 = "\'%s\': array dimensions of type must be explicit";
        uVar8 = 0xc00;
        goto LAB_00799068;
      }
      if ((uStack_c == 0) || (0x10000 < uStack_c)) {
        uVar10 = *(undefined4 *)(iVar5 + 0x18);
        pcVar9 = "\'%s\': array dimension must be between 1 and 65536";
        uVar8 = 0xbf3;
        goto LAB_00799068;
      }
      iVar4 = FUN_007923e2(iVar4,1);
      if (iVar4 < 0) goto LAB_00799074;
      param_2 = *(int *)(param_2 + 0xc);
    } while (param_2 != 0);
  }
  return puStack_14;
}

