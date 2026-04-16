/*
 * Decompiled function
 * Entry address: 0x1470d19
 * Signature: undefined $I10_OUTPUT(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: ___multtenpow12 @ 0x147132a | (global)
 * CALLEE: ___ld12mul @ 0x14710f8 | (global)
 * CALLEE: ___shl_12 @ 0x1470759 | (global)
 * CALLEE: ___shr_12 @ 0x1470787 | (global)
 * CALLEE: ___add_12 @ 0x14706fb | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: short * | short
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _$I10_OUTPUT
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl
_I10_OUTPUT(int param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  char cVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
  short sVar6;
  int iVar7;
  undefined *puVar8;
  short *psStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined1 uStack_a;
  char cStack_9;
  undefined4 uStack_8;
  
  uStack_8 = 0x83000005;
  uVar3 = param_3 & 0x7fff;
  uStack_20 = 0xcc;
  uStack_1f = 0xcc;
  uStack_1e = 0xcc;
  uStack_1d = 0xcc;
  uStack_1c = 0xcc;
  uStack_1b = 0xcc;
  uStack_1a = 0xcc;
  uStack_19 = 0xcc;
  uStack_18 = 0xcc;
  uStack_17 = 0xcc;
  uStack_16 = 0xfb;
  uStack_15 = 0x3f;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar3 == 0) && (param_2 == 0)) && (param_1 == 0)) {
LAB_01470e8f:
    *(undefined1 *)(param_6 + 2) = 0x30;
LAB_01470f92:
    *param_6 = 0;
    *(undefined1 *)(param_6 + 1) = 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)((int)param_6 + 5) = 0;
  }
  else {
    if ((short)uVar3 == 0x7fff) {
      *param_6 = 1;
      if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
        if (((param_3 & 0x8000) == 0) || (param_2 != 0xc0000000)) {
          if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_01470e05;
          puVar8 = &DAT_00421e74;
        }
        else {
          if (param_1 != 0) {
LAB_01470e05:
            puVar8 = &DAT_00421e6c;
            goto LAB_01470e0a;
          }
          puVar8 = &DAT_00421e7c;
        }
        FUN_01467d9c(param_6 + 2,puVar8);
        *(undefined1 *)((int)param_6 + 3) = 5;
      }
      else {
        puVar8 = &DAT_00421e84;
LAB_01470e0a:
        FUN_01467d9c(param_6 + 2,puVar8);
        *(undefined1 *)((int)param_6 + 3) = 6;
      }
      return 0;
    }
    uStack_14 = 0;
    uStack_12 = (undefined2)param_1;
    uStack_10 = (undefined2)((uint)param_1 >> 0x10);
    sVar6 = (short)(((uVar3 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar3 * 0x4d10 >>
                   0x10);
    uStack_a = (undefined1)uVar3;
    cStack_9 = (char)(uVar3 >> 8);
    uStack_e = (undefined2)param_2;
    uStack_c = (undefined2)(param_2 >> 0x10);
    ___multtenpow12(&uStack_14,-(int)sVar6,1);
    if (0x3ffe < CONCAT11(cStack_9,uStack_a)) {
      sVar6 = sVar6 + 1;
      ___ld12mul(&uStack_14,&uStack_20);
    }
    *param_6 = sVar6;
    if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar6, param_4 < 1)) goto LAB_01470e8f;
    if (0x15 < param_4) {
      param_4 = 0x15;
    }
    iVar7 = CONCAT11(cStack_9,uStack_a) - 0x3ffe;
    uStack_a = 0;
    cStack_9 = '\0';
    param_3 = 8;
    do {
      ___shl_12(&uStack_14);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    if (iVar7 < 0) {
      for (uVar3 = -iVar7 & 0xff; uVar3 != 0; uVar3 = uVar3 - 1) {
        ___shr_12(&uStack_14);
      }
    }
    param_3 = param_4 + 1;
    psVar4 = param_6 + 2;
    psStack_34 = psVar4;
    if (0 < (int)param_3) {
      do {
        uStack_2c = CONCAT22(uStack_12,uStack_14);
        uStack_28 = CONCAT22(uStack_e,uStack_10);
        uStack_24 = CONCAT13(cStack_9,CONCAT12(uStack_a,uStack_c));
        ___shl_12(&uStack_14);
        ___shl_12(&uStack_14);
        ___add_12(&uStack_14,&uStack_2c);
        ___shl_12(&uStack_14);
        psVar4 = (short *)((int)psStack_34 + 1);
        param_3 = param_3 + -1;
        *(char *)psStack_34 = cStack_9 + '0';
        cStack_9 = '\0';
        psStack_34 = psVar4;
      } while (param_3 != 0);
    }
    psVar5 = psVar4 + -1;
    psVar1 = param_6 + 2;
    if (*(char *)((int)psVar4 + -1) < '5') {
      for (; (psVar1 <= psVar5 && ((char)*psVar5 == '0')); psVar5 = (short *)((int)psVar5 + -1)) {
      }
      if (psVar5 < psVar1) {
        *(char *)psVar1 = '0';
        goto LAB_01470f92;
      }
    }
    else {
      for (; (psVar1 <= psVar5 && ((char)*psVar5 == '9')); psVar5 = (short *)((int)psVar5 + -1)) {
        *(char *)psVar5 = '0';
      }
      if (psVar5 < psVar1) {
        psVar5 = (short *)((int)psVar5 + 1);
        *param_6 = *param_6 + 1;
      }
      *(char *)psVar5 = (char)*psVar5 + '\x01';
    }
    cVar2 = ((char)psVar5 - (char)param_6) + -3;
    *(char *)((int)param_6 + 3) = cVar2;
    *(undefined1 *)(cVar2 + 4 + (int)param_6) = 0;
  }
  return 1;
}

