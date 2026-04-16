/*
 * Decompiled function
 * Entry address: 0x404de0
 * Signature: undefined FUN_00404de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strrchr @ 0x821490 | (global)
 * CALLEE: _strchr @ 0x8213d0 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: thunk_FUN_0040220f @ 0x5b2ac0 | (global)
 * CALLEE: __strnicmp @ 0x835ac7 | (global)
 * CALLEE: FUN_005b2ef0 @ 0x5b2ef0 | (global)
 * CALLEE: FUN_00552cd0 @ 0x552cd0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: char * | char
 * TYPE: undefined2 | undefined2
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3fb0 | DAT_008e3fb0 | read | type:— | value:../../data/globals/DAT_008e3fb0/code.c | xrefs:../../data/globals/DAT_008e3fb0/references.md
 */

int FUN_00404de0(char *param_1,undefined2 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 uStack_59;
  int iStack_58;
  char acStack_54 [4];
  undefined4 auStack_50 [7];
  undefined1 auStack_34 [52];
  
  uStack_59 = 0;
  pcVar2 = _strrchr(param_1,0x5c);
  iVar9 = 0;
  if ((pcVar2 != (char *)0x0) && (pcVar3 = _strchr(pcVar2,0x2e), pcVar3 != (char *)0x0)) {
    iVar8 = 0;
    while (pcVar2 = pcVar2 + 1, pcVar2 != pcVar3) {
      acStack_54[iVar8] = *pcVar2;
      iVar8 = iVar8 + 1;
    }
    acStack_54[iVar8] = '\0';
    iVar4 = __stricmp(acStack_54,"gen_int1");
    if ((((((iVar4 == 0) || (iVar4 = __stricmp(acStack_54,"gen_int2"), iVar4 == 0)) ||
          (iVar4 = __stricmp(acStack_54,"gen_int3"), iVar4 == 0)) ||
         ((iVar4 = __stricmp(acStack_54,"gen_int4"), iVar4 == 0 ||
          (iVar4 = __stricmp(acStack_54,"gen_int5"), iVar4 == 0)))) ||
        ((iVar4 = __stricmp(acStack_54,"gen_intb"), iVar4 == 0 ||
         ((iVar4 = __stricmp(acStack_54,"savehous"), iVar4 == 0 ||
          (iVar4 = __stricmp(acStack_54,"stadint"), iVar4 == 0)))))) ||
       ((iVar4 = __stricmp(acStack_54,"int_la"), iVar4 == 0 ||
        ((((iVar4 = __stricmp(acStack_54,"int_sf"), iVar4 == 0 ||
           (iVar4 = __stricmp(acStack_54,"int_veg"), iVar4 == 0)) ||
          (iVar4 = __stricmp(acStack_54,"int_cont"), iVar4 == 0)) ||
         (iVar4 = __stricmp(acStack_54,"levelmap"), iVar4 == 0)))))) {
      uStack_59 = 1;
    }
    builtin_strncpy(acStack_54 + iVar8,"_str",4);
    *(undefined4 *)((int)auStack_50 + iVar8) = 0x6d6165;
    DAT_008e3efc = param_3;
    cVar1 = thunk_FUN_0040220f();
    if (cVar1 == '\0') {
      iVar8 = 0;
      piVar7 = DAT_008e3fb0;
      if (0 < DAT_008e3fb0[2]) {
        do {
          if ((-1 < *(char *)(iVar8 + piVar7[1])) && (iVar4 = *piVar7 + iVar9, iVar4 != 0)) {
            pcVar2 = acStack_54;
            do {
              cVar1 = *pcVar2;
              pcVar2 = pcVar2 + 1;
            } while (cVar1 != '\0');
            iVar6 = __strnicmp(acStack_54,(char *)(iVar4 + 0x10),(int)pcVar2 - (int)(acStack_54 + 1)
                              );
            piVar7 = DAT_008e3fb0;
            if (iVar6 == 0) {
              *(undefined2 *)(iVar4 + 0x2a) = param_2;
              *(undefined1 *)(iVar4 + 0x2c) = uStack_59;
              if (*(char *)(iVar8 + DAT_008e3fb0[1]) < '\0') {
                iVar4 = 0;
              }
              else {
                iVar4 = *DAT_008e3fb0 + iVar9;
              }
              *(undefined1 *)(iVar4 + 0x2f) = 0;
              FUN_004087e0(iVar8 + 0x62a7,8);
              piVar7 = DAT_008e3fb0;
            }
          }
          iVar8 = iVar8 + 1;
          iVar9 = iVar9 + 0x34;
        } while (iVar8 < piVar7[2]);
      }
      thunk_FUN_0040ea15(0);
    }
    else {
      iVar9 = 0;
      if (0 < DAT_008e3fb0[2]) {
        iStack_58 = 0;
        piVar7 = DAT_008e3fb0;
        do {
          if ((-1 < *(char *)(iVar9 + piVar7[1])) &&
             (puVar10 = (undefined4 *)(*piVar7 + iStack_58), puVar10 != (undefined4 *)0x0)) {
            pcVar2 = acStack_54;
            do {
              cVar1 = *pcVar2;
              pcVar2 = pcVar2 + 1;
            } while (cVar1 != '\0');
            iVar8 = __strnicmp(acStack_54,(char *)(puVar10 + 4),(int)pcVar2 - (int)(acStack_54 + 1))
            ;
            piVar7 = DAT_008e3fb0;
            if (iVar8 == 0) {
              puVar5 = (undefined4 *)FUN_005b2ef0(auStack_34,iVar9);
              puVar11 = puVar10;
              for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
                *puVar11 = *puVar5;
                puVar5 = puVar5 + 1;
                puVar11 = puVar11 + 1;
              }
              *(undefined2 *)((int)puVar10 + 0x2a) = param_2;
              *(undefined1 *)(puVar10 + 0xb) = uStack_59;
              *(undefined1 *)((int)puVar10 + 0x2d) = 0;
              FUN_00552cd0(puVar10,puVar10);
              piVar7 = DAT_008e3fb0;
            }
          }
          iVar9 = iVar9 + 1;
          iStack_58 = iStack_58 + 0x34;
        } while (iVar9 < piVar7[2]);
      }
    }
    param_3 = DAT_008e3efc - param_3;
    DAT_008e3efc = 0;
    return param_3 >> 2;
  }
  return 0;
}

