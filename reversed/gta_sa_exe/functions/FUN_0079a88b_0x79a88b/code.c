/*
 * Decompiled function
 * Entry address: 0x79a88b
 * Signature: undefined FUN_0079a88b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00766088 @ 0x766088 | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783021 @ 0x783021 | (global)
 * CALLEE: FUN_0078283c @ 0x78283c | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * CALLEE: FUN_0079a3c0 @ 0x79a3c0 | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_007832c6 @ 0x7832c6 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007931f4 @ 0x7931f4 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 * FUN_0079a88b(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_1c [4];
  uint uStack_18;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)0x0;
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar4 = param_1 + 0x10;
    iStack_10 = iVar4;
    iVar1 = FUN_00766088(*(undefined4 *)(param_1 + 0x18),2,auStack_1c);
    if (iVar1 < 0) {
      FUN_007921dc(uStack_c,iVar4,0xbe1,"unsupported compiler target \'%s\'",
                   *(undefined4 *)(param_1 + 0x18));
    }
    else {
      if ((uStack_18 & 0xffff0000) == 0xfffe0000) {
        param_4 = (uint)(param_4 != 0) * 2 + 0x1a;
      }
      else if ((uStack_18 & 0xffff0000) == 0xffff0000) {
        param_4 = (uint)(param_4 != 0) * 2 + 0x19;
      }
      pvVar2 = operator_new(0x50);
      if (pvVar2 == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)FUN_00783021(0,0x1b,0,0,1,iVar4);
      }
      if (puVar3 != (undefined4 *)0x0) {
        pvVar2 = operator_new(0x24);
        if (pvVar2 == (void *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_0078283c(3,param_4,1,1,0x200);
        }
        puVar3[4] = iVar4;
        if (iVar4 != 0) {
          iVar4 = FUN_00781f55(param_1);
          puVar3[8] = iVar4;
          if (iVar4 != 0) {
            iVar4 = FUN_0079a3c0(param_2,param_3,1);
            puVar3[9] = iVar4;
            if (iVar4 != 0) {
              pvVar2 = operator_new(0x50);
              if (pvVar2 == (void *)0x0) {
                puStack_8 = (undefined4 *)0x0;
              }
              else {
                puStack_8 = (undefined4 *)FUN_00783021(0,0,0,0,1,iStack_10);
              }
              if (puStack_8 != (undefined4 *)0x0) {
                pvVar2 = operator_new(0x24);
                if (pvVar2 == (void *)0x0) {
                  iVar4 = 0;
                }
                else {
                  iVar4 = FUN_0078283c(3,param_4,1,1,0x200);
                }
                puStack_8[4] = iVar4;
                if (iVar4 != 0) {
                  pvVar2 = operator_new(0x14);
                  if (pvVar2 == (void *)0x0) {
                    iVar4 = 0;
                  }
                  else {
                    iVar4 = FUN_00781fab(0,0,"Value");
                  }
                  puStack_8[8] = iVar4;
                  if (iVar4 != 0) {
                    pvVar2 = operator_new(0x40);
                    if (pvVar2 == (void *)0x0) {
                      iVar4 = 0;
                    }
                    else {
                      iVar4 = FUN_007832c6(4,puVar3,iStack_10);
                    }
                    *(int *)(puStack_8[8] + 8) = iVar4;
                    if (iVar4 != 0) {
                      FUN_007931f4(puStack_8);
                      return puStack_8;
                    }
                  }
                }
              }
            }
          }
        }
        (**(code **)*puVar3)(1);
        if (puStack_8 != (undefined4 *)0x0) {
          (**(code **)*puStack_8)(1);
        }
      }
    }
  }
  return (undefined4 *)0x0;
}

