/*
 * Decompiled function
 * Entry address: 0x45a980
 * Signature: undefined thunk_FUN_01565f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0045a1e0 @ 0x45a1e0 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 */

void thunk_FUN_01565f10(int param_1,int param_2,char param_3,undefined1 param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_18;
  int *piStack_14;
  
  piStack_14 = (int *)0x0;
  if (0 < DAT_0097f630) {
    piVar4 = &DAT_0097d880;
    do {
      iVar6 = (int)piStack_14;
      if (*piVar4 == param_2) goto LAB_01565f3a;
      piStack_14 = (int *)((int)piStack_14 + 1);
      piVar4 = piVar4 + 4;
    } while ((int)piStack_14 < DAT_0097f630);
  }
  iVar6 = 0;
LAB_01565f3a:
  iVar5 = 0;
  do {
    if ((&DAT_0097d6f0)[iVar5] == '\0') break;
    if ((&DAT_0097d6f1)[iVar5] == '\0') {
      iVar5 = iVar5 + 1;
      break;
    }
    if ((&DAT_0097d6f2)[iVar5] == '\0') {
      iVar5 = iVar5 + 2;
      break;
    }
    if ((&DAT_0097d6f3)[iVar5] == '\0') {
      iVar5 = iVar5 + 3;
      break;
    }
    if ((&DAT_0097d6f4)[iVar5] == '\0') {
      iVar5 = iVar5 + 4;
      break;
    }
    if ((&DAT_0097d6f5)[iVar5] == '\0') {
      iVar5 = iVar5 + 5;
      break;
    }
    if ((&DAT_0097d6f6)[iVar5] == '\0') {
      iVar5 = iVar5 + 6;
      break;
    }
    piStack_14 = (int *)CONCAT31((int3)((uint)piStack_14 >> 8),(&DAT_0097d6f7)[iVar5]);
    if ((&DAT_0097d6f7)[iVar5] == '\0') {
      uStack_18 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100
                  | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
                  (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                  (uint)(in_AC & 1) * 0x40000;
      iVar2 = FUN_00cb73e0(&DAT_0155ff74,&uStack_18);
      iVar5 = iVar5 + iVar2;
      break;
    }
    iVar5 = iVar5 + 8;
  } while (iVar5 < 0x10);
  piVar4 = &DAT_0097d840 + iVar5;
  *piVar4 = param_1;
  uStack_18 = 0x1565fef;
  piStack_14 = piVar4;
  FUN_00571b70();
  (&DAT_0097d6e0)[iVar5] = param_4;
  *(int *)(&DAT_0097d670 + iVar5 * 4) = iVar6;
  (&DAT_0097d800)[iVar5] = (&DAT_0097d884)[iVar6 * 4];
  (&DAT_0097d780)[iVar5] = (&DAT_0097d888)[iVar6 * 4];
  (&DAT_0097d88c)[iVar6 * 0x10] = (&DAT_0097d88c)[iVar6 * 0x10] + '\x01';
  (&DAT_0097d6c0)[iVar5] = param_3;
  iVar6 = *piVar4;
  (&DAT_0097d7c0)[iVar5] = 0;
  (&DAT_0097d740)[iVar5] = 0;
  (&DAT_0097d700)[iVar5] = 0x3f800000;
  (&DAT_0097d6f0)[iVar5] = 1;
  (&DAT_0097d6d0)[iVar5] = 0;
  if (param_3 == '\0') {
    puVar1 = (uint *)(iVar6 + 0x40);
    *puVar1 = *puVar1 | 4;
    *(uint *)(*piVar4 + 0x40) = *(uint *)(*piVar4 + 0x40) & 0xfffffff7;
    *(char *)(*piVar4 + 0x424) = (char)iVar5;
    return;
  }
  *(undefined1 *)(iVar6 + 0x3ba) = 0x22;
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar3 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  uStack_18 = puVar3[1];
  piStack_14 = (int *)puVar3[2];
  FUN_0045a1e0(iVar5,*puVar3);
  *(char *)(*piVar4 + 0x424) = (char)iVar5;
  return;
}

