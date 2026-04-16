/*
 * Decompiled function
 * Entry address: 0x7923e2
 * Signature: undefined FUN_007923e2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079227b @ 0x79227b | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_00781f36 @ 0x781f36 | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: bool | bool
 */

undefined4 FUN_007923e2(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  byte *pbVar10;
  bool bVar11;
  undefined4 uVar12;
  char *pcVar13;
  byte *pbStack_c;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    FUN_0079227b();
    uVar2 = 0x80004005;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x14);
    piVar3 = (int *)(*(int *)(in_ECX + 0xc) + 0x18);
    while (iVar6 = *piVar3, iVar6 != 0) {
      iVar8 = *(int *)(iVar6 + 8);
      if ((*(int *)(iVar8 + 0x2c) == 0) &&
         ((*(int *)(param_1 + 0x10) != 2 || (*(int *)(iVar8 + 0x10) != 2)))) {
        pbStack_c = *(byte **)(*(int *)(iVar8 + 0x14) + 0x18);
        pbVar7 = *(byte **)(iVar9 + 0x18);
        do {
          bVar1 = *pbVar7;
          bVar11 = bVar1 < *pbStack_c;
          if (bVar1 != *pbStack_c) {
LAB_0079246c:
            iVar8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00792471;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar11 = bVar1 < pbStack_c[1];
          if (bVar1 != pbStack_c[1]) goto LAB_0079246c;
          pbStack_c = pbStack_c + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar1 != 0);
        iVar8 = 0;
LAB_00792471:
        if (iVar8 == 0) {
          if ((param_2 != 0) &&
             (iVar6 = FUN_00781f36(param_1,*(undefined4 *)(*piVar3 + 8)), iVar6 != 0)) {
            return 0;
          }
          uVar2 = *(undefined4 *)(iVar9 + 0x18);
          pcVar13 = "redefinition of \'%s\'";
          uVar12 = 0xbbb;
          goto LAB_007924f4;
        }
      }
      piVar3 = (int *)(iVar6 + 0xc);
    }
    iVar6 = *(int *)(*(int *)(in_ECX + 0xc) + 0x1c);
    if (((iVar6 != 0) && (*(int *)(*(int *)(in_ECX + 0xc) + 0x10) == 3)) &&
       (*(int *)(iVar6 + 0x10) == 2)) {
      for (iVar6 = *(int *)(iVar6 + 0x18); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
        pbVar7 = *(byte **)(*(int *)(*(int *)(iVar6 + 8) + 0x14) + 0x18);
        pbVar10 = *(byte **)(iVar9 + 0x18);
        do {
          bVar1 = *pbVar10;
          bVar11 = bVar1 < *pbVar7;
          if (bVar1 != *pbVar7) {
LAB_00792537:
            iVar8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_0079253c;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar10[1];
          bVar11 = bVar1 < pbVar7[1];
          if (bVar1 != pbVar7[1]) goto LAB_00792537;
          pbVar10 = pbVar10 + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar1 != 0);
        iVar8 = 0;
LAB_0079253c:
        if (iVar8 == 0) {
          uVar2 = *(undefined4 *)(iVar9 + 0x18);
          pcVar13 = "redefinition of formal parameter \'%s\'";
          uVar12 = 0xbdc;
LAB_007924f4:
          FUN_007921dc(in_ECX,iVar9 + 0x10,uVar12,pcVar13,uVar2);
          return 0x80004005;
        }
      }
    }
    pvVar4 = operator_new(0x14);
    if (pvVar4 == (void *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_00781fab(0,0,"Stmts");
    }
    if (puVar5 != (undefined4 *)0x0) {
      iVar9 = FUN_00781f55(param_1);
      puVar5[2] = iVar9;
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x14);
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(puVar5[2] + 0x20);
        *(undefined4 *)(puVar5[2] + 0x24) = *(undefined4 *)(in_ECX + 0x4c);
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(puVar5[2] + 0x24);
        *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 1;
        puVar5[3] = *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x18);
        *(undefined4 **)(*(int *)(in_ECX + 0xc) + 0x18) = puVar5;
        return 0;
      }
      (**(code **)*puVar5)(1);
    }
    uVar2 = 0x8007000e;
  }
  return uVar2;
}

