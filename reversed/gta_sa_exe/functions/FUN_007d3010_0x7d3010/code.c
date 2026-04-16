/*
 * Decompiled function
 * Entry address: 0x7d3010
 * Signature: undefined FUN_007d3010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: FUN_007d3010 @ 0x7d3010 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_007d3010(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 0x4000) != 0) {
      if (param_4 == -1) {
        iVar2 = 0;
        if (0 < *(int *)(param_2 + 0x30)) {
          do {
            FUN_007d3010(param_1,param_2,0x4000,iVar2);
            iVar2 = iVar2 + 1;
          } while (iVar2 < *(int *)(param_2 + 0x30));
        }
        FUN_007dec70(param_1,*(undefined4 *)(param_2 + 0x38));
        *(undefined4 *)(param_2 + 0x38) = 0;
        *(undefined4 *)(param_2 + 0x30) = 0;
      }
      else if (*(int *)(param_2 + 0x38) != 0) {
        iVar2 = *(int *)(*(int *)(param_2 + 0x38) + 4 + param_4 * 0x10);
        if (iVar2 != 0) {
          FUN_007dec70(param_1,iVar2);
          *(undefined4 *)(*(int *)(param_2 + 0x38) + 4 + param_4 * 0x10) = 0;
        }
      }
    }
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 0x2000) != 0) {
      FUN_007dec70(param_1,*(undefined4 *)(param_2 + 0x4c));
      *(undefined4 *)(param_2 + 0x4c) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffef;
    }
    uVar1 = *(uint *)(param_2 + 0xb8) & param_3;
    if ((uVar1 & 0x100) != 0) {
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffbfff;
    }
    if ((char)uVar1 < '\0') {
      FUN_007dec70(param_1,*(undefined4 *)(param_2 + 0xa0));
      FUN_007dec70(param_1,*(undefined4 *)(param_2 + 0xac));
      *(undefined4 *)(param_2 + 0xa0) = 0;
      *(undefined4 *)(param_2 + 0xac) = 0;
      if (*(int *)(param_2 + 0xb0) != 0) {
        iVar2 = 0;
        if (*(char *)(param_2 + 0xb5) != '\0') {
          do {
            FUN_007dec70(param_1,*(undefined4 *)(*(int *)(param_2 + 0xb0) + iVar2 * 4));
            *(undefined4 *)(*(int *)(param_2 + 0xb0) + iVar2 * 4) = 0;
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)(uint)*(byte *)(param_2 + 0xb5));
        }
        FUN_007dec70(param_1,*(undefined4 *)(param_2 + 0xb0));
        *(undefined4 *)(param_2 + 0xb0) = 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffbff;
    }
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 0x10) != 0) {
      FUN_007dec70(param_1,*(undefined4 *)(param_2 + 0xc4));
      FUN_007dec70(param_1,*(undefined4 *)(param_2 + 200));
      *(undefined4 *)(param_2 + 0xc4) = 0;
      *(undefined4 *)(param_2 + 200) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffefff;
    }
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 0x20) != 0) {
      if (param_4 == -1) {
        if (*(int *)(param_2 + 0xd8) != 0) {
          iVar2 = 0;
          if (0 < *(int *)(param_2 + 0xd8)) {
            do {
              FUN_007d3010(param_1,param_2,0x20,iVar2);
              iVar2 = iVar2 + 1;
            } while (iVar2 < *(int *)(param_2 + 0xd8));
          }
          FUN_007dec70(param_1,*(undefined4 *)(param_2 + 0xd4));
          *(undefined4 *)(param_2 + 0xd4) = 0;
          *(undefined4 *)(param_2 + 0xd8) = 0;
        }
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffdfff;
      }
      else if (*(int *)(param_2 + 0xd4) != 0) {
        iVar2 = param_4 * 0x10;
        FUN_007dec70(param_1,*(undefined4 *)(*(int *)(param_2 + 0xd4) + iVar2));
        FUN_007dec70(param_1,*(undefined4 *)(*(int *)(param_2 + 0xd4) + 8 + iVar2));
        *(undefined4 *)(*(int *)(param_2 + 0xd4) + iVar2) = 0;
        *(undefined4 *)(*(int *)(param_2 + 0xd4) + 8 + iVar2) = 0;
      }
    }
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 0x200) != 0) {
      if (param_4 == -1) {
        if (*(int *)(param_2 + 0xc0) != 0) {
          iVar2 = 0;
          if (0 < *(int *)(param_2 + 0xc0)) {
            do {
              FUN_007d3010(param_1,param_2,0x200,iVar2);
              iVar2 = iVar2 + 1;
            } while (iVar2 < *(int *)(param_2 + 0xc0));
          }
          FUN_007dec70(param_1,*(undefined4 *)(param_2 + 0xbc));
          *(undefined4 *)(param_2 + 0xbc) = 0;
          *(undefined4 *)(param_2 + 0xc0) = 0;
        }
      }
      else if (*(int *)(param_2 + 0xbc) != 0) {
        FUN_007dec70(param_1,*(undefined4 *)(*(int *)(param_2 + 0xbc) + 8 + param_4 * 0x14));
        *(undefined4 *)(*(int *)(param_2 + 0xbc) + 8 + param_4 * 0x14) = 0;
      }
    }
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 8) != 0) {
      FUN_007dec70(param_1,*(undefined4 *)(param_2 + 0x7c));
      *(undefined4 *)(param_2 + 0x7c) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffbf;
    }
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 0x1000) != 0) {
      FUN_007dec70(param_1,*(undefined4 *)(param_2 + 0x10));
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffff7;
      *(undefined2 *)(param_2 + 0x14) = 0;
    }
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 0x40) != 0) {
      if (*(int *)(param_2 + 0xf8) != 0) {
        iVar2 = 0;
        if (0 < *(int *)(param_2 + 4)) {
          do {
            FUN_007dec70(param_1,*(undefined4 *)(*(int *)(param_2 + 0xf8) + iVar2 * 4));
            *(undefined4 *)(*(int *)(param_2 + 0xf8) + iVar2 * 4) = 0;
            iVar2 = iVar2 + 1;
          } while (iVar2 < *(int *)(param_2 + 4));
        }
        FUN_007dec70(param_1,*(undefined4 *)(param_2 + 0xf8));
        *(undefined4 *)(param_2 + 0xf8) = 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffff7fff;
    }
    if (param_4 != -1) {
      param_3 = param_3 & 0xffffbddf;
    }
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) & ~param_3;
  }
  return;
}

