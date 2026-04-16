/*
 * Decompiled function
 * Entry address: 0x726090
 * Signature: undefined FUN_00726090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734650 @ 0x734650 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00403927 @ 0x734ea0 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00726090(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (DAT_00c7c724 != 0) {
    fVar1 = (float)*(int *)(*(int *)(DAT_00c1703c + 0x60) + 0xc);
    fVar2 = (float)*(int *)(*(int *)(DAT_00c1703c + 0x60) + 0x10);
    FUN_00734650();
    (**(code **)(DAT_00c97b24 + 0x20))(9,2);
    (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
    (**(code **)(DAT_00c97b24 + 0x20))(6,0);
    (**(code **)(DAT_00c97b24 + 0x20))(8,0);
    (**(code **)(DAT_00c97b24 + 0x20))(1,DAT_00c7c71c);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
    (**(code **)(DAT_00c97b24 + 0x20))(10,2);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,1);
    if (((DAT_00c7c618 & 2) == 0) && (DAT_00c7c72a == '\0')) {
      _DAT_00c7c5a8 = 0;
      _DAT_00c7c5ac = 0;
      _DAT_00c7c5b0 = *(undefined4 *)(DAT_00c97b24 + 0x18);
      _DAT_00c7c5b4 = 1.0 / *(float *)(DAT_00c1703c + 0x80);
      _DAT_00c7c5bc = 0x3f800000;
      _DAT_00c7c5c0 = 0;
      _DAT_00c7c5c4 = 0;
      _DAT_00c7c5b8 = 0xffffffff;
      _DAT_00c7c5cc = *(undefined4 *)(DAT_00c97b24 + 0x18);
      _DAT_00c7c5d0 = 1.0 / *(float *)(DAT_00c1703c + 0x80);
      _DAT_00c7c5d8 = 0x3f800000;
      _DAT_00c7c5dc = 0x3f800000;
      _DAT_00c7c5d4 = 0xffffffff;
      _DAT_00c7c5e8 = *(undefined4 *)(DAT_00c97b24 + 0x18);
      _DAT_00c7c5ec = 1.0 / *(float *)(DAT_00c1703c + 0x80);
      _DAT_00c7c5f4 = 0;
      _DAT_00c7c5f8 = 0x3f800000;
      _DAT_00c7c5f0 = 0xffffffff;
      _DAT_00c7c600 = 0;
      _DAT_00c7c604 = *(undefined4 *)(DAT_00c97b24 + 0x18);
      _DAT_00c7c608 = 1.0 / *(float *)(DAT_00c1703c + 0x80);
      _DAT_00c7c610 = 0;
      _DAT_00c7c614 = 0;
      _DAT_00c7c60c = 0xffffffff;
      _DAT_00c7c5c8 = fVar2;
      _DAT_00c7c5e0 = fVar1;
      _DAT_00c7c5e4 = fVar2;
      _DAT_00c7c5fc = fVar1;
      thunk_FUN_00403927(3,&DAT_00c7c5a8,4,&DAT_008d5e38,6);
    }
    else {
      (**(code **)(DAT_00c97b24 + 0x20))(8,1);
      (**(code **)(DAT_00c97b24 + 0x20))(6,1);
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
      (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
      puVar6 = &DAT_008d5de0;
      iVar5 = 2;
      do {
        DAT_00c4d958 = puVar6[-2];
        DAT_00c4d95c = puVar6[-1];
        DAT_00c4d960 = *puVar6;
        DAT_00c4d97c = puVar6[1];
        DAT_00c4d980 = puVar6[2];
        DAT_00c4d984 = puVar6[3];
        DAT_00c4d9a0 = puVar6[4];
        DAT_00c4d9a4 = puVar6[5];
        DAT_00c4d9a8 = puVar6[6];
        DAT_00c4d9c4 = puVar6[7];
        DAT_00c4d9c8 = puVar6[8];
        DAT_00c4d9cc = puVar6[9];
        DAT_00c4b958 = DAT_008d5e38;
        DAT_00c4b95a = DAT_008d5e3a;
        DAT_00c4b95c = DAT_008d5e3c;
        DAT_00c4d970 = 0xffffffff;
        DAT_00c4d994 = 0xffffffff;
        DAT_00c4d9b8 = 0xffffffff;
        DAT_00c4d9dc = 0xffffffff;
        DAT_00c4d974 = 0;
        DAT_00c4d978 = 0;
        DAT_00c4d998 = 0x3f800000;
        DAT_00c4d99c = 0;
        DAT_00c4d9bc = 0x3f800000;
        DAT_00c4d9c0 = 0x3f800000;
        DAT_00c4d9e0 = 0;
        DAT_00c4d9e4 = 0x3f800000;
        DAT_00c4b95e = DAT_008d5e3e;
        DAT_00c4b960 = DAT_008d5e40;
        DAT_00c4b962 = PTR_DAT_008d5e42._0_2_;
        DAT_00c4b954 = 6;
        DAT_00c4b950 = 4;
        iVar3 = FUN_007ef450(&DAT_00c4d958,4,0,1);
        if (iVar3 != 0) {
          FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
          FUN_007ef520();
        }
        puVar6 = puVar6 + 0xc;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (DAT_00b6f03c == 0) {
      pfVar4 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar4 = (float *)(DAT_00b6f03c + 0x30);
    }
    if (SQRT((*pfVar4 - 216.0) * (*pfVar4 - 216.0) +
             (pfVar4[1] - -42.0) * (pfVar4[1] - -42.0) + (pfVar4[2] - 1003.0) * (pfVar4[2] - 1003.0)
            ) < 50.0) {
      (**(code **)(DAT_00c97b24 + 0x20))(8,1);
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
      (**(code **)(DAT_00c97b24 + 0x20))(10,1);
      (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
      DAT_00c4b958 = DAT_008d5e38;
      DAT_00c4b95a = DAT_008d5e3a;
      DAT_00c4b95c = DAT_008d5e3c;
      DAT_00c4d958 = 0x43580000;
      DAT_00c4d95c = 0xc2340000;
      DAT_00c4d960 = 0x447a0000;
      DAT_00c4d97c = 0x43580000;
      DAT_00c4d980 = 0xc2340000;
      DAT_00c4d984 = 0x447b8000;
      DAT_00c4d9a0 = 0x43580000;
      DAT_00c4d9a4 = 0xc21c0000;
      DAT_00c4d9a8 = 0x447b8000;
      DAT_00c4d9c4 = 0x43580000;
      DAT_00c4d9c8 = 0xc21c0000;
      DAT_00c4d9cc = 0x447a0000;
      DAT_00c4d970 = 0xffffffff;
      DAT_00c4d994 = 0xffffffff;
      DAT_00c4d9b8 = 0xffffffff;
      DAT_00c4d9dc = 0xffffffff;
      DAT_00c4d974 = 0;
      DAT_00c4d978 = 0;
      DAT_00c4d998 = 0x3f800000;
      DAT_00c4d99c = 0;
      DAT_00c4d9bc = 0x3f800000;
      DAT_00c4d9c0 = 0x3f800000;
      DAT_00c4d9e0 = 0;
      DAT_00c4d9e4 = 0x3f800000;
      DAT_00c4b95e = DAT_008d5e3e;
      DAT_00c4b960 = DAT_008d5e40;
      DAT_00c4b962 = PTR_DAT_008d5e42._0_2_;
      DAT_00c4b954 = 6;
      DAT_00c4b950 = 4;
      iVar5 = FUN_007ef450(&DAT_00c4d958,4,0,1);
      if (iVar5 != 0) {
        FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
        FUN_007ef520();
      }
    }
    (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(8,1);
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  }
  return;
}

