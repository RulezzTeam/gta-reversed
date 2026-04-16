/*
 * Decompiled function
 * Entry address: 0x76e033
 * Signature: undefined FUN_0076e033(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0076f59e @ 0x76f59e | (global)
 * CALLEE: FUN_0076d9f0 @ 0x76d9f0 | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: FUN_0076e6ef @ 0x76e6ef | (global)
 * CALLEE: FUN_0076c7e8 @ 0x76c7e8 | (global)
 * CALLEE: FUN_0076ccad @ 0x76ccad | (global)
 * CALLEE: FUN_0076b5ef @ 0x76b5ef | (global)
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

uint FUN_0076e033(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  char *pcVar7;
  bool bVar8;
  int iStack_c;
  int iStack_8;
  
  iStack_c = in_ECX;
  iStack_8 = in_ECX;
LAB_0076e268:
  do {
    if (*(int *)(in_ECX + 0x30) != 0) {
      uVar2 = 0x80004005;
LAB_0076e27b:
      param_1[4] = *(int *)(*(int *)(in_ECX + 0x54) + 0x18);
      param_1[5] = *(int *)(*(int *)(in_ECX + 0x54) + 0x1c);
      *param_1 = 0xd;
      return uVar2;
    }
    if ((*(int *)(in_ECX + 0x48) != 0) && (*(int *)(*(int *)(in_ECX + 0x48) + 8) == 0)) {
      uVar2 = 0;
      goto LAB_0076e27b;
    }
    puVar1 = *(undefined4 **)(in_ECX + 0x44);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),param_1);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
    }
    else {
      piVar4 = puVar1 + 4;
      piVar6 = param_1;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
      *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(*(int *)(in_ECX + 0x44) + 0xc);
      puVar1[3] = 0;
      (**(code **)*puVar1)(1);
      param_1[4] = *(int *)(*(int *)(in_ECX + 0x54) + 0x18);
      param_1[5] = *(int *)(*(int *)(in_ECX + 0x54) + 0x1c);
      *(undefined4 *)(in_ECX + 0x28) = 0;
    }
    if (*param_1 != 1) {
LAB_0076e1d1:
      if (*param_1 == 0xd) {
        if (*(int *)(*(int *)(in_ECX + 0x50) + 0x38) != 0) {
          FUN_0076eb84(in_ECX + 4,param_1,0x5de,"unexpected end of file");
        }
        iVar3 = *(int *)(in_ECX + 0x50);
        if (*(int *)(iVar3 + 0x6c) == 0) {
          return 0;
        }
        *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(iVar3 + 0x6c);
        *(undefined4 *)(iVar3 + 0x6c) = 0;
        FUN_0076b5ef(1);
        *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x50);
        *param_1 = 0xc;
        *(undefined4 *)(in_ECX + 0x28) = 1;
        return 0;
      }
      if (((*param_1 != 9) || (iVar3 = FUN_0076c7e8(param_1[2],&iStack_c,&iStack_8), iVar3 == 0)) ||
         (iVar3 = FUN_0076ccad(param_1,iStack_c,iStack_8), iVar3 == 0)) {
        if (*param_1 == 9) {
          iVar3 = 9;
          bVar8 = true;
          pcVar5 = (char *)param_1[2];
          pcVar7 = "__FILE__";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar8 = *pcVar5 == *pcVar7;
            pcVar5 = pcVar5 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          if (bVar8) {
            *param_1 = 10;
            iVar3 = *(int *)(*(int *)(in_ECX + 0x54) + 0x18);
          }
          else {
            iVar3 = 9;
            bVar8 = true;
            pcVar5 = (char *)param_1[2];
            pcVar7 = "__LINE__";
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar8 = *pcVar5 == *pcVar7;
              pcVar5 = pcVar5 + 1;
              pcVar7 = pcVar7 + 1;
            } while (bVar8);
            if (!bVar8) goto LAB_0076e252;
            *param_1 = 2;
            iVar3 = *(int *)(*(int *)(in_ECX + 0x54) + 0x1c);
          }
          param_1[2] = iVar3;
        }
LAB_0076e252:
        *(uint *)(in_ECX + 0x28) = (uint)(*param_1 == 0xc);
        if (*(int *)(in_ECX + 0x38) != 0) {
          iVar3 = *(int *)(in_ECX + 0x48);
          if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
            if ((*param_1 == 1) && (*(char *)((int)param_1 + 9) == '\0')) {
              if ((char)param_1[2] == '{') {
                *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
              }
              if ((char)param_1[2] == '}') {
                iVar3 = *(int *)(*(int *)(in_ECX + 0x48) + 8);
                if (iVar3 != 0) {
                  *(int *)(*(int *)(in_ECX + 0x48) + 8) = iVar3 + -1;
                }
              }
            }
            if (*(int *)(*(int *)(in_ECX + 0x48) + 8) == 0) {
              *param_1 = 0xd;
            }
          }
          return 0;
        }
      }
      goto LAB_0076e268;
    }
    iVar3 = 2;
    bVar8 = true;
    pcVar5 = "#";
    piVar4 = param_1 + 2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar8 = *pcVar5 == (char)*piVar4;
      pcVar5 = pcVar5 + 1;
      piVar4 = (int *)((int)piVar4 + 1);
    } while (bVar8);
    if ((!bVar8) || (*(int *)(in_ECX + 0x28) == 0)) goto LAB_0076e1d1;
    DAT_00c95858 = in_ECX;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x34) = 1;
    *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(in_ECX + 0x38);
    iVar3 = FUN_0076d9f0();
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 0x2c) = 1;
    }
    if (*(undefined4 **)(in_ECX + 0x40) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x40))(1);
    }
    *(undefined4 *)(in_ECX + 0x40) = 0;
    if ((*(int *)(in_ECX + 0x28) == 0) && (*(int *)(in_ECX + 0x2c) == 0)) {
      uVar2 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),(int *)(in_ECX + 0x60));
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      iVar3 = *(int *)(in_ECX + 0x60);
      if ((iVar3 == 0xc) || (iVar3 == 0xd)) {
        *(undefined4 *)(in_ECX + 0x28) = 1;
      }
      else {
        if (*(int *)(in_ECX + 0x38) != 0) {
          FUN_0076eb84(in_ECX + 4,param_1,0x5dd,"unexpected tokens following preprocessor directive"
                      );
        }
        *(undefined4 *)(in_ECX + 0x2c) = 1;
      }
    }
    if (*(int *)(in_ECX + 0x28) == 0) {
      FUN_0076e6ef();
      if (*(undefined4 **)(in_ECX + 0x44) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 0x44))(1);
      }
      *(undefined4 *)(in_ECX + 0x44) = 0;
      uVar2 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),in_ECX + 0x60);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      *(undefined4 *)(in_ECX + 0x28) = 1;
    }
    *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x50);
    *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x3c);
    if (*(int *)(in_ECX + 0x3c) != 0) {
      piVar4 = (int *)(in_ECX + 0x60);
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_1 = *piVar4;
        piVar4 = piVar4 + 1;
        param_1 = param_1 + 1;
      }
      return -(uint)(*(int *)(in_ECX + 0x30) != 0) & 0x80004005;
    }
  } while( true );
}

