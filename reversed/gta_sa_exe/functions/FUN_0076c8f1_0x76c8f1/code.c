/*
 * Decompiled function
 * Entry address: 0x76c8f1
 * Signature: undefined FUN_0076c8f1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0076f59e @ 0x76f59e | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: FUN_0078219e @ 0x78219e | (global)
 * CALLEE: FUN_0076edae @ 0x76edae | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0076c76b @ 0x76c76b | (global)
 * CALLEE: FUN_0076b4fd @ 0x76b4fd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: bool | bool
 */

int FUN_0076c8f1(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  int *piVar10;
  byte *pbVar11;
  char *pcVar12;
  int *piVar13;
  bool bVar14;
  
  puVar3 = operator_new(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = param_1;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    param_1 = puVar3;
  }
  if (param_1 != (undefined4 *)0x0) {
    if (((param_2 != (int *)0x0) &&
        (pcVar9 = (char *)**(undefined4 **)(in_ECX + 0x54),
        pcVar9 < (char *)(*(undefined4 **)(in_ECX + 0x54))[1])) && (*pcVar9 == '(')) {
      piVar6 = (int *)(in_ECX + 0x60);
      iVar4 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),piVar6);
      param_2 = param_1 + 1;
      if (iVar4 < 0) goto LAB_0076cb46;
      do {
        iVar4 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),piVar6);
        if (iVar4 < 0) goto LAB_0076cb46;
        if (*piVar6 != 9) goto LAB_0076ca61;
        for (iVar4 = param_1[1]; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0xc)) {
          pbVar8 = *(byte **)(iVar4 + 0x18);
          pbVar11 = *(byte **)(in_ECX + 0x68);
          do {
            bVar2 = *pbVar11;
            bVar14 = bVar2 < *pbVar8;
            if (bVar2 != *pbVar8) {
LAB_0076c9c4:
              iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_0076c9c9;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar11[1];
            bVar14 = bVar2 < pbVar8[1];
            if (bVar2 != pbVar8[1]) goto LAB_0076c9c4;
            pbVar11 = pbVar11 + 2;
            pbVar8 = pbVar8 + 2;
          } while (bVar2 != 0);
          iVar7 = 0;
LAB_0076c9c9:
          if (iVar7 == 0) {
            FUN_0076eb84(in_ECX + 4,piVar6,0x5e7,"duplicate macro parameter \'%s\'",
                         *(undefined4 *)(in_ECX + 0x68));
            break;
          }
        }
        pvVar5 = operator_new(0x30);
        if (pvVar5 == (void *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_0078219e(piVar6);
        }
        *param_2 = iVar4;
        if (iVar4 == 0) goto LAB_0076cb20;
        param_2 = (int *)(iVar4 + 0xc);
        iVar4 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),piVar6);
        if (iVar4 < 0) goto LAB_0076cb46;
        if (*piVar6 != 1) goto LAB_0076ca61;
        iVar4 = 2;
        bVar14 = true;
        pcVar9 = ",";
        pcVar12 = (char *)(in_ECX + 0x68);
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar14 = *pcVar9 == *pcVar12;
          pcVar9 = pcVar9 + 1;
          pcVar12 = pcVar12 + 1;
        } while (bVar14);
      } while (bVar14);
      iVar4 = 2;
      bVar14 = true;
      pcVar9 = ")";
      pcVar12 = (char *)(in_ECX + 0x68);
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar14 = *pcVar9 == *pcVar12;
        pcVar9 = pcVar9 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar14);
      if (!bVar14) {
LAB_0076ca61:
        if ((*piVar6 == 0xc) || (*piVar6 == 0xd)) {
          *(undefined4 *)(in_ECX + 0x28) = 1;
        }
        FUN_0076edae(0x5dc,piVar6);
        *(undefined4 *)(in_ECX + 0x2c) = 1;
        iVar4 = -0x7fffbffb;
        goto LAB_0076cb46;
      }
    }
    piVar6 = param_1 + 2;
    while( true ) {
      puVar3 = *(undefined4 **)(in_ECX + 0x44);
      piVar1 = (int *)(in_ECX + 0x60);
      if (puVar3 == (undefined4 *)0x0) {
        iVar4 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),piVar1);
        if (iVar4 < 0) goto LAB_0076cb46;
      }
      else {
        piVar10 = puVar3 + 4;
        piVar13 = piVar1;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar13 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar13 = piVar13 + 1;
        }
        *(undefined4 *)(in_ECX + 0x44) = puVar3[3];
        puVar3[3] = 0;
        (**(code **)*puVar3)(1);
        *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(*(int *)(in_ECX + 0x54) + 0x18);
        *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(*(int *)(in_ECX + 0x54) + 0x1c);
      }
      if ((*piVar1 == 0xc) || (*piVar1 == 0xd)) {
        *(undefined4 *)(in_ECX + 0x28) = 1;
        iVar4 = FUN_0076c76b(param_1);
        if (-1 < iVar4) {
          param_1 = (undefined4 *)0x0;
          iVar4 = 0;
        }
        goto LAB_0076cb46;
      }
      pvVar5 = operator_new(0x30);
      if (pvVar5 == (void *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_0078219e(piVar1);
      }
      *piVar6 = iVar4;
      if (iVar4 == 0) break;
      piVar6 = (int *)(iVar4 + 0xc);
    }
  }
LAB_0076cb20:
  iVar4 = -0x7ff8fff2;
LAB_0076cb46:
  if (param_1 != (undefined4 *)0x0) {
    FUN_0076b4fd(1);
  }
  return iVar4;
}

