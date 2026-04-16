/*
 * Decompiled function
 * Entry address: 0x7ab7dc
 * Signature: undefined FUN_007ab7dc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ab769 @ 0x7ab769 | (global)
 * CALLEE: FUN_007aa81b @ 0x7aa81b | (global)
 * CALLEE: FUN_007aa55b @ 0x7aa55b | (global)
 * CALLEE: FUN_007b4b58 @ 0x7b4b58 | (global)
 * CALLEE: FUN_007b4298 @ 0x7b4298 | (global)
 * CALLEE: FUN_007b4a64 @ 0x7b4a64 | (global)
 * CALLEE: FUN_007af452 @ 0x7af452 | (global)
 * CALLEE: FUN_007aaa1f @ 0x7aaa1f | (global)
 * CALLEE: FUN_007b4c54 @ 0x7b4c54 | (global)
 * CALLEE: FUN_007b4c4c @ 0x7b4c4c | (global)
 * CALLEE: FUN_007b4c44 @ 0x7b4c44 | (global)
 * CALLEE: FUN_007b4c3c @ 0x7b4c3c | (global)
 * CALLEE: FUN_007b4c34 @ 0x7b4c34 | (global)
 * CALLEE: FUN_007b4bba @ 0x7b4bba | (global)
 * CALLEE: FUN_007b4c5c @ 0x7b4c5c | (global)
 * CALLEE: FUN_007b4d26 @ 0x7b4d26 | (global)
 * CALLEE: FUN_007b4495 @ 0x7b4495 | (global)
 * CALLEE: FUN_007b4383 @ 0x7b4383 | (global)
 * CALLEE: FUN_007b4d1e @ 0x7b4d1e | (global)
 * CALLEE: FUN_007b4d0e @ 0x7b4d0e | (global)
 * CALLEE: FUN_007b4c6c @ 0x7b4c6c | (global)
 * CALLEE: FUN_007b4c64 @ 0x7b4c64 | (global)
 * CALLEE: FUN_007b4668 @ 0x7b4668 | (global)
 * CALLEE: FUN_007b4533 @ 0x7b4533 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_007ab7dc(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      *(uint *)(in_ECX + 0x94) = uVar3;
      iVar1 = *(int *)(*(int *)(in_ECX + 0x18) + uVar3 * 4);
      *(int *)(in_ECX + 0x98) = iVar1;
      iVar1 = *(int *)(iVar1 + 0x34);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0xc)) {
        *(int *)(in_ECX + 0x9c) = iVar1 + 0x30;
      }
      iVar1 = FUN_007ab769();
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = **(uint **)(in_ECX + 0x98) & 0xff000000;
      if (uVar2 < 0x25000001) {
        if (uVar2 == 0x25000000) {
          iVar1 = FUN_007b4c5c();
        }
        else if (uVar2 < 0x15000001) {
          if (uVar2 == 0x15000000) {
            iVar1 = FUN_007aaa1f();
          }
          else if (uVar2 == 0) {
            iVar1 = FUN_007af452();
          }
          else if (uVar2 == 0x10000000) {
            iVar1 = FUN_007b4a64();
          }
          else if (uVar2 == 0x11000000) {
            iVar1 = FUN_007b4298();
          }
          else if (uVar2 == 0x12000000) {
            iVar1 = FUN_007b4b58();
          }
          else if (uVar2 == 0x13000000) {
            iVar1 = FUN_007aa55b();
          }
          else {
            if (uVar2 != 0x14000000) goto LAB_007aba1e;
            iVar1 = FUN_007aa81b();
          }
        }
        else if (uVar2 == 0x16000000) {
          iVar1 = FUN_007b4bba();
        }
        else if (uVar2 == 0x20000000) {
          iVar1 = FUN_007b4c34();
        }
        else if (uVar2 == 0x21000000) {
          iVar1 = FUN_007b4c3c();
        }
        else if (uVar2 == 0x22000000) {
          iVar1 = FUN_007b4c44();
        }
        else if (uVar2 == 0x23000000) {
          iVar1 = FUN_007b4c4c();
        }
        else {
          if (uVar2 != 0x24000000) goto LAB_007aba1e;
          iVar1 = FUN_007b4c54();
        }
      }
      else if (uVar2 < 0xf4000001) {
        if (uVar2 == 0xf4000000) {
LAB_007ab98d:
          iVar1 = FUN_007b4d26();
        }
        else if (uVar2 == 0x30000000) {
          iVar1 = FUN_007b4c6c();
        }
        else if (uVar2 == 0x33000000) {
          iVar1 = FUN_007b4d0e();
        }
        else if (uVar2 == 0xf0000000) {
          iVar1 = FUN_007b4d1e();
        }
        else if (uVar2 == 0xf1000000) {
          iVar1 = FUN_007b4383();
        }
        else {
          if (uVar2 != 0xf2000000) {
            if (uVar2 != 0xf3000000) goto LAB_007aba1e;
            goto LAB_007ab98d;
          }
          iVar1 = FUN_007b4495();
        }
      }
      else if ((uVar2 == 0xf5000000) || (uVar2 == 0xf6000000)) {
        iVar1 = FUN_007b4533();
      }
      else if (((uVar2 == 0xf7000000) || (uVar2 == 0xf8000000)) || (uVar2 == 0xf9000000)) {
        iVar1 = FUN_007b4668();
      }
      else {
        if (uVar2 != 0xfb000000) goto LAB_007aba1e;
        iVar1 = FUN_007b4c64();
      }
      if (iVar1 == -0x7fffbfff) {
LAB_007aba1e:
        FUN_007899a1();
        return -0x7fffbfff;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 0xc));
  }
  return 0;
}

