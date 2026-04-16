/*
 * Decompiled function
 * Entry address: 0x7a59a1
 * Signature: undefined FUN_007a59a1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784ecf @ 0x784ecf | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_007b0316 @ 0x7b0316 | (global)
 * CALLEE: FUN_0079d74a @ 0x79d74a | (global)
 * CALLEE: FUN_0079d402 @ 0x79d402 | (global)
 * CALLEE: FUN_0079d629 @ 0x79d629 | (global)
 * CALLEE: FUN_007b00be @ 0x7b00be | (global)
 * CALLEE: FUN_007adfe1 @ 0x7adfe1 | (global)
 * CALLEE: FUN_007b18ac @ 0x7b18ac | (global)
 * CALLEE: FUN_007b1c14 @ 0x7b1c14 | (global)
 * CALLEE: FUN_007b15ce @ 0x7b15ce | (global)
 * CALLEE: FUN_007b19fd @ 0x7b19fd | (global)
 * CALLEE: FUN_007b1253 @ 0x7b1253 | (global)
 * CALLEE: FUN_007b1b7f @ 0x7b1b7f | (global)
 * CALLEE: FUN_0079f184 @ 0x79f184 | (global)
 * CALLEE: FUN_0079e96a @ 0x79e96a | (global)
 * CALLEE: FUN_007b23a7 @ 0x7b23a7 | (global)
 * CALLEE: FUN_007b207b @ 0x7b207b | (global)
 * CALLEE: FUN_0079ef3f @ 0x79ef3f | (global)
 * CALLEE: FUN_007b1da3 @ 0x7b1da3 | (global)
 * CALLEE: FUN_007b1f01 @ 0x7b1f01 | (global)
 * CALLEE: FUN_0079e3be @ 0x79e3be | (global)
 * CALLEE: FUN_0079edb5 @ 0x79edb5 | (global)
 * CALLEE: FUN_0079dd0a @ 0x79dd0a | (global)
 * CALLEE: FUN_007a0301 @ 0x7a0301 | (global)
 * CALLEE: FUN_0079db62 @ 0x79db62 | (global)
 * CALLEE: FUN_007a5345 @ 0x7a5345 | (global)
 * CALLEE: FUN_0079e025 @ 0x79e025 | (global)
 * CALLEE: FUN_007a4be2 @ 0x7a4be2 | (global)
 * CALLEE: FUN_007a17e5 @ 0x7a17e5 | (global)
 * CALLEE: FUN_007a0c35 @ 0x7a0c35 | (global)
 * CALLEE: FUN_007a45c9 @ 0x7a45c9 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_007a59a1(void)

{
  int *piVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  
  uVar3 = FUN_00784ecf(&DAT_00879a94,0x189,1,4);
  uVar4 = FUN_00784f26(uVar3,0,0,0);
  *(undefined4 *)(in_ECX + 0x1fc) = uVar4;
  uVar3 = FUN_00784f26(uVar3,0,1,0x3ff0000000000000);
  uVar6 = 0;
  *(undefined4 *)(in_ECX + 0x200) = uVar3;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + uVar6 * 4) + 0x24) = 0xffffffff;
      piVar1 = *(int **)(*(int *)(in_ECX + 0x14) + uVar6 * 4);
      if (*piVar1 == *(int *)(in_ECX + 0x58)) {
        if ((char)piVar1[0x14] == '\x01') {
          piVar1[6] = 0x14;
        }
        if (((*(uint *)(in_ECX + 0x30) & 0xffff) < 0x104) &&
           (iVar5 = *(int *)(*(int *)(in_ECX + 0x14) + uVar6 * 4), *(char *)(iVar5 + 0x50) == '\x03'
           )) {
          *(undefined4 *)(iVar5 + 0x18) = 0x14;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 8));
  }
  uVar6 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      *(uint *)(in_ECX + 0x94) = uVar6;
      puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + uVar6 * 4);
      *(uint **)(in_ECX + 0x98) = puVar2;
      uVar7 = *puVar2 & 0xff000000;
      if (((((uVar7 == 0x40000000) || (uVar7 == 0x44000000)) || (uVar7 == 0x48000000)) ||
          (uVar7 == 0x4c000000)) && (uVar7 = 0, puVar2[3] != 0)) {
        do {
          *(undefined4 *)
           (*(int *)(*(int *)(in_ECX + 0x14) +
                    *(int *)(*(int *)(*(int *)(in_ECX + 0x98) + 0x10) + uVar7 * 4) * 4) + 0x18) =
               0x14;
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(*(int *)(in_ECX + 0x98) + 0xc));
      }
      uVar6 = uVar6 + 1;
      *(undefined4 *)(*(int *)(in_ECX + 0x98) + 0x24) = 0;
    } while (uVar6 < *(uint *)(in_ECX + 0xc));
  }
  uVar6 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      *(uint *)(in_ECX + 0x94) = uVar6;
      puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + uVar6 * 4);
      *(uint **)(in_ECX + 0x98) = puVar2;
      uVar7 = *puVar2 & 0xff000000;
      if ((uVar7 == 0x20000000) || (uVar7 == 0x21000000)) {
LAB_007a5af1:
        iVar5 = FUN_007b0316();
LAB_007a5af8:
        if (iVar5 < 0) {
          return iVar5;
        }
      }
      else {
        if (uVar7 == 0x34000000) {
          iVar5 = FUN_0079d402();
          goto LAB_007a5af8;
        }
        if (uVar7 == 0x50000000) goto LAB_007a5af1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0xc));
  }
  uVar6 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      *(uint *)(in_ECX + 0x94) = uVar6;
      puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + uVar6 * 4);
      *(uint **)(in_ECX + 0x98) = puVar2;
      uVar7 = *puVar2 & 0xff000000;
      if (uVar7 == 0x10000000) {
        iVar5 = FUN_0079d629();
LAB_007a5b4c:
        if (iVar5 < 0) {
          return iVar5;
        }
      }
      else if (uVar7 == 0x11000000) {
        iVar5 = FUN_0079d74a();
        goto LAB_007a5b4c;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0xc));
  }
  FUN_007b00be();
  uVar6 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      *(uint *)(in_ECX + 0x94) = uVar6;
      puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + uVar6 * 4);
      *(uint **)(in_ECX + 0x98) = puVar2;
      uVar7 = *puVar2 & 0xff000000;
      if (uVar7 == 0x11000000) {
        FUN_007b1253();
LAB_007a5bd0:
        iVar5 = FUN_007b1b7f();
LAB_007a5bd7:
        if (iVar5 < 0) {
          return iVar5;
        }
      }
      else {
        if (uVar7 == 0x24000000) {
          FUN_007b1c14();
          FUN_007b15ce();
          FUN_007b19fd();
          iVar5 = FUN_007b18ac();
          goto LAB_007a5bd7;
        }
        if (uVar7 == 0x25000000) {
          FUN_007b18ac();
          goto LAB_007a5bd0;
        }
        if (uVar7 == 0x30000000) {
          iVar5 = FUN_007adfe1();
          goto LAB_007a5bd7;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0xc));
  }
  FUN_007b00be();
  uVar6 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      *(uint *)(in_ECX + 0x94) = uVar6;
      puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + uVar6 * 4);
      *(uint **)(in_ECX + 0x98) = puVar2;
      uVar7 = *puVar2 & 0xff000000;
      if (((uVar7 == 0x24000000) || (uVar7 == 0x25000000)) && (iVar5 = FUN_0079f184(), iVar5 < 0)) {
        return iVar5;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0xc));
  }
  FUN_007b00be();
  uVar6 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      *(uint *)(in_ECX + 0x94) = uVar6;
      puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + uVar6 * 4);
      *(uint **)(in_ECX + 0x98) = puVar2;
      if ((*puVar2 & 0xff000000) == 0x4c000000) {
        iVar5 = FUN_0079e96a();
        if (iVar5 < 0) {
          return iVar5;
        }
        iVar5 = FUN_0079e96a();
        if (iVar5 < 0) {
          return iVar5;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0xc));
  }
  FUN_007b00be();
  uVar6 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      *(uint *)(in_ECX + 0x94) = uVar6;
      puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + uVar6 * 4);
      *(uint **)(in_ECX + 0x98) = puVar2;
      uVar7 = *puVar2 & 0xff000000;
      if (uVar7 == 0x16000000) {
        iVar5 = FUN_007b1da3();
LAB_007a5cd9:
        if (iVar5 < 0) {
          return iVar5;
        }
      }
      else {
        if (uVar7 == 0x24000000) {
          FUN_007b207b();
          iVar5 = FUN_0079ef3f();
          goto LAB_007a5cd9;
        }
        if (uVar7 == 0x25000000) {
          iVar5 = FUN_007b23a7();
          goto LAB_007a5cd9;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0xc));
  }
  FUN_007b00be();
  uVar6 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      *(uint *)(in_ECX + 0x94) = uVar6;
      puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + uVar6 * 4);
      *(uint **)(in_ECX + 0x98) = puVar2;
      if (((*puVar2 & 0xff000000) == 0xf5000000) && (iVar5 = FUN_007b1f01(), iVar5 < 0)) {
        return iVar5;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0xc));
  }
  uVar6 = *(uint *)(in_ECX + 0xc);
  uVar7 = 0;
  if (uVar6 != 0) {
    do {
      *(uint *)(in_ECX + 0x94) = uVar7;
      *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(*(int *)(in_ECX + 0x18) + uVar7 * 4);
      iVar5 = FUN_0079e3be();
      if (iVar5 < 0) {
        return iVar5;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar6);
  }
  iVar5 = FUN_0079edb5();
  if (((((-1 < iVar5) && (iVar5 = FUN_0079dd0a(), -1 < iVar5)) &&
       (iVar5 = FUN_007a0301(), -1 < iVar5)) &&
      ((*(int *)(in_ECX + 0x140) == 0 ||
       ((iVar5 = FUN_0079db62(), -1 < iVar5 &&
        (((*(int *)(in_ECX + 0x140) == 0 || ((*(uint *)(in_ECX + 0x30) & 0xffff) == 0x104)) ||
         (iVar5 = FUN_007a5345(), -1 < iVar5)))))))) &&
     (((((*(int *)(in_ECX + 0x144) == 0 || ((*(uint *)(in_ECX + 0x30) & 0xffff) == 0x104)) ||
        ((iVar5 = FUN_0079e025(), -1 < iVar5 && (iVar5 = FUN_007a4be2(), -1 < iVar5)))) &&
       ((((iVar5 = FUN_007a17e5(), -1 < iVar5 && (iVar5 = FUN_007a0c35(), -1 < iVar5)) &&
         (iVar5 = FUN_007a45c9(*(undefined4 *)(in_ECX + 0x144),0,*(undefined4 *)(in_ECX + 0x138)),
         -1 < iVar5)) && (iVar5 = FUN_0079d941(), -1 < iVar5)))) &&
      (((*(int *)(in_ECX + 0x144) == 0 || ((*(uint *)(in_ECX + 0x30) & 0xffff) == 0x104)) ||
       (iVar5 = FUN_0079d329(), -1 < iVar5)))))) {
    iVar5 = 0;
  }
  return iVar5;
}

