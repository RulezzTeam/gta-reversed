/*
 * Decompiled function
 * Entry address: 0x7af4cf
 * Signature: undefined FUN_007af4cf(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00783a03 @ 0x783a03 | (global)
 * CALLEE: FUN_007af471 @ 0x7af471 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007af4cf @ 0x7af4cf | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

int FUN_007af4cf(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  void *_Memory;
  int iVar4;
  void *pvVar5;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (param_4 == 0) {
    iVar3 = 0;
  }
  else {
    for (; iVar3 = *(int *)(param_2 + 4), iVar3 != 1; param_2 = *(int *)(param_2 + 0x10)) {
      if (iVar3 != 7) {
        if (iVar3 != 8) {
          return -0x7fffbffb;
        }
        uVar1 = 0;
        uStack_8 = 0;
        iVar3 = *(int *)(param_2 + 0x10);
        if (iVar3 == 0) {
          uVar1 = 0;
        }
        else if (iVar3 == 1) {
          uVar1 = 1;
        }
        else if (iVar3 == 2) {
          uVar1 = (byte)~(byte)(*(uint *)(param_2 + 0x20) >> 10) & 1 | 2;
        }
        else if (iVar3 == 3) {
          uVar1 = 4;
        }
        switch(*(undefined4 *)(param_2 + 0x14)) {
        case 0:
          uStack_14 = CONCAT22(1,uVar1);
          break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 0xd:
          uStack_14 = CONCAT22(2,uVar1);
          break;
        case 9:
        case 10:
        case 0xb:
        case 0xc:
          uStack_14 = CONCAT22(3,uVar1);
          break;
        case 0xe:
          uStack_14 = CONCAT22(4,uVar1);
          break;
        case 0xf:
          uStack_14 = CONCAT22(5,uVar1);
          break;
        case 0x10:
          uStack_14 = CONCAT22(6,uVar1);
          break;
        case 0x11:
          uStack_14 = CONCAT22(7,uVar1);
          break;
        case 0x12:
          uStack_14 = CONCAT22(8,uVar1);
          break;
        case 0x13:
          uStack_14 = CONCAT22(9,uVar1);
          break;
        case 0x14:
          uStack_14 = CONCAT22(10,uVar1);
          break;
        case 0x15:
          uStack_14 = CONCAT22(0xb,uVar1);
          break;
        case 0x16:
          uStack_14 = CONCAT22(0xc,uVar1);
          break;
        case 0x17:
          uStack_14 = CONCAT22(0xd,uVar1);
          break;
        case 0x18:
          uStack_14 = CONCAT22(0xe,uVar1);
          break;
        case 0x19:
          uStack_14 = CONCAT22(0xf,uVar1);
          break;
        case 0x1a:
          uStack_14 = CONCAT22(0x10,uVar1);
          break;
        case 0x1b:
          uStack_14 = CONCAT22(0x11,uVar1);
          break;
        case 0x1c:
          uStack_14 = CONCAT22(0x12,uVar1);
          break;
        default:
          uStack_14 = (uint)uVar1;
        }
        uStack_10 = CONCAT22(*(undefined2 *)(param_2 + 0x1c),*(undefined2 *)(param_2 + 0x18));
        uStack_c = param_3 & 0xffff;
        iVar3 = FUN_00783a03(&uStack_14,0x10,2,param_4);
        if (iVar3 < 0) {
          return iVar3;
        }
        return 0;
      }
      param_3 = param_3 * *(int *)(param_2 + 0x14);
    }
    uStack_c = 0;
    uStack_8 = 0;
    uStack_14 = 5;
    uStack_10 = 1;
    uVar2 = FUN_007af471(param_2);
    uStack_10 = CONCAT22(uVar2,(undefined2)uStack_10);
    iVar3 = param_2;
    do {
      uStack_c._2_2_ = uStack_c._2_2_ + 1;
      iVar3 = *(int *)(iVar3 + 0xc);
    } while (iVar3 != 0);
    _Memory = operator_new((uint)uStack_c._2_2_ << 3);
    pvVar5 = _Memory;
    if (_Memory != (void *)0x0) {
      while( true ) {
        iVar3 = *(int *)(*(int *)(param_2 + 8) + 0x18);
        iVar4 = FUN_00783a03(*(undefined4 *)(*(int *)(*(int *)(param_2 + 8) + 0x14) + 0x18),
                             0xffffffff,7,pvVar5);
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          _free(_Memory);
        }
        iVar3 = FUN_007af4cf(param_1,*(undefined4 *)(iVar3 + 0x20),1,(int)pvVar5 + 4);
        if (iVar3 < 0) break;
        param_2 = *(int *)(param_2 + 0xc);
        pvVar5 = (void *)((int)pvVar5 + 8);
        if (param_2 == 0) {
          FUN_00783a03(_Memory,(uint)uStack_c._2_2_ << 3,2,&uStack_8);
                    /* WARNING: Subroutine does not return */
          _free(_Memory);
        }
      }
                    /* WARNING: Subroutine does not return */
      _free(_Memory);
    }
    iVar3 = -0x7ff8fff2;
  }
  return iVar3;
}

