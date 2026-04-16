/*
 * Decompiled function
 * Entry address: 0x76d37e
 * Signature: undefined FUN_0076d37e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0076c76b @ 0x76c76b | (global)
 * CALLEE: FUN_0078219e @ 0x78219e | (global)
 * CALLEE: FUN_0076e66c @ 0x76e66c | (global)
 * CALLEE: FUN_0076e686 @ 0x76e686 | (global)
 * CALLEE: FUN_0076b4fd @ 0x76b4fd | (global)
 * CALLEE: FUN_0076e687 @ 0x76e687 | (global)
 * CALLEE: FUN_0076c8f1 @ 0x76c8f1 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined4[8] | undefined4[8
 * TYPE: char | char
 * TYPE: void * | void
 */

int FUN_0076d37e(int *param_1)

{
  char cVar1;
  char *pcVar2;
  void *pvVar3;
  char *pcVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_68 [56];
  undefined4 auStack_30 [8];
  undefined4 uStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  uStack_10 = *(undefined4 *)(in_ECX + 0x54);
  puVar6 = auStack_30;
  iStack_c = in_ECX;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  puStack_8 = operator_new(0x10);
  if (puStack_8 == (undefined4 *)0x0) {
    puStack_8 = (undefined4 *)0x0;
  }
  else {
    *puStack_8 = "DIRECT3D";
    puStack_8[1] = 0;
    puStack_8[2] = 0;
    puStack_8[3] = 0;
  }
  if (puStack_8 != (undefined4 *)0x0) {
    iVar5 = FUN_0076c76b(puStack_8);
    if (iVar5 < 0) goto LAB_0076d52a;
    puStack_8 = operator_new(0x10);
    if (puStack_8 == (undefined4 *)0x0) {
      puStack_8 = (undefined4 *)0x0;
    }
    else {
      *puStack_8 = &DAT_00877a74;
      puStack_8[1] = 0;
      puStack_8[2] = 0;
      puStack_8[3] = 0;
    }
    if (puStack_8 != (undefined4 *)0x0) {
      iVar5 = FUN_0076c76b(puStack_8);
      if (iVar5 < 0) goto LAB_0076d52a;
      auStack_30[0] = 2;
      auStack_30[2] = 0x900;
      puStack_8 = operator_new(0x10);
      if (puStack_8 == (undefined4 *)0x0) {
        puStack_8 = (undefined4 *)0x0;
      }
      else {
        *puStack_8 = "DIRECT3D_VERSION";
        puStack_8[1] = 0;
        puStack_8[2] = 0;
        puStack_8[3] = 0;
      }
      if (puStack_8 != (undefined4 *)0x0) {
        pvVar3 = operator_new(0x30);
        if (pvVar3 == (void *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_0078219e(auStack_30);
        }
        puStack_8[2] = iVar5;
        if (iVar5 != 0) {
          iVar5 = FUN_0076c76b(puStack_8);
          if (iVar5 < 0) goto LAB_0076d52a;
          auStack_30[0] = 2;
          auStack_30[2] = 0x900;
          puStack_8 = operator_new(0x10);
          if (puStack_8 == (undefined4 *)0x0) {
            puStack_8 = (undefined4 *)0x0;
          }
          else {
            *puStack_8 = "D3DX_VERSION";
            puStack_8[1] = 0;
            puStack_8[2] = 0;
            puStack_8[3] = 0;
          }
          if (puStack_8 != (undefined4 *)0x0) {
            pvVar3 = operator_new(0x30);
            if (pvVar3 == (void *)0x0) {
              iVar5 = 0;
            }
            else {
              iVar5 = FUN_0078219e(auStack_30);
            }
            puStack_8[2] = iVar5;
            if (iVar5 != 0) {
              iVar5 = FUN_0076c76b(puStack_8);
              if (-1 < iVar5) {
                puStack_8 = (undefined4 *)0x0;
                if (param_1 != (int *)0x0) {
                  FUN_0076e66c();
                  *(undefined1 **)(iStack_c + 0x54) = auStack_68;
                  iVar5 = *param_1;
                  while (iVar5 != 0) {
                    pcVar2 = (char *)param_1[1];
                    if (pcVar2 == (char *)0x0) {
                      iVar5 = 0;
                    }
                    else {
                      pcVar4 = pcVar2;
                      do {
                        cVar1 = *pcVar4;
                        pcVar4 = pcVar4 + 1;
                      } while (cVar1 != '\0');
                      iVar5 = (int)pcVar4 - (int)(pcVar2 + 1);
                    }
                    iVar5 = FUN_0076e687(pcVar2,iVar5,0,0,iStack_c,iStack_c + 4);
                    if ((iVar5 < 0) || (iVar5 = FUN_0076c8f1(*param_1,0), iVar5 < 0)) {
                      FUN_0076e686();
                      goto LAB_0076d52a;
                    }
                    param_1 = param_1 + 2;
                    iVar5 = *param_1;
                  }
                  FUN_0076e686();
                }
                iVar5 = 0;
              }
              goto LAB_0076d52a;
            }
          }
        }
      }
    }
  }
  iVar5 = -0x7ff8fff2;
LAB_0076d52a:
  *(undefined4 *)(iStack_c + 0x54) = uStack_10;
  if (puStack_8 != (undefined4 *)0x0) {
    FUN_0076b4fd(1);
  }
  return iVar5;
}

