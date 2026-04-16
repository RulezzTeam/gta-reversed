/*
 * Decompiled function
 * Entry address: 0x7e4500
 * Signature: undefined FUN_007e4500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007e1bf0 @ 0x7e1bf0 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * CALLEE: FUN_007e1aa0 @ 0x7e1aa0 | (global)
 * CALLEE: FUN_007d2630 @ 0x7d2630 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: char | char
 */

void FUN_007e4500(int param_1,int param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  byte bStack_108;
  byte bStack_107;
  undefined4 uStack_106;
  undefined1 auStack_100 [256];
  
  if ((*(uint *)(param_1 + 0x68) & 1) == 0) {
    FUN_007d34f0(param_1,s_Missing_IHDR_before_tRNS_008e09ac);
LAB_007e4532:
    cVar1 = *(char *)(param_1 + 0x126);
    if (cVar1 == '\x03') {
      if ((*(byte *)(param_1 + 0x68) & 2) == 0) {
        FUN_007d3510(param_1,s_Missing_PLTE_before_tRNS_008e0990);
      }
      else if (*(ushort *)(param_1 + 0x118) < param_3) {
        FUN_007d3510(param_1,s_Incorrect_tRNS_chunk_length_008e0944);
        uVar2 = *(uint *)(param_1 + 0xb0);
        for (; uVar2 < param_3; param_3 = param_3 - uVar2) {
          uVar3 = *(undefined4 *)(param_1 + 0xb0);
          uVar4 = *(undefined4 *)(param_1 + 0xac);
          FUN_007da850(param_1,uVar4,uVar3);
          FUN_007d2e30(param_1,uVar4,uVar3);
        }
        goto LAB_007e4721;
      }
      if (param_3 == 0) {
        FUN_007d3510(param_1,s_Zero_length_tRNS_chunk_008e092c);
        iVar6 = FUN_007e1bf0(param_1);
        goto LAB_007e4747;
      }
      FUN_007da850(param_1,auStack_100,param_3);
      FUN_007d2e30(param_1,auStack_100,param_3);
      *(short *)(param_1 + 0x11a) = (short)param_3;
    }
    else {
      if (cVar1 == '\x02') {
        if (param_3 != 6) {
          FUN_007d3510(param_1,s_Incorrect_tRNS_chunk_length_008e0944);
          uVar2 = *(uint *)(param_1 + 0xb0);
          for (; uVar2 < param_3; param_3 = param_3 - uVar2) {
            uVar3 = *(undefined4 *)(param_1 + 0xb0);
            uVar4 = *(undefined4 *)(param_1 + 0xac);
            FUN_007da850(param_1,uVar4,uVar3);
            FUN_007d2e30(param_1,uVar4,uVar3);
          }
          goto LAB_007e4721;
        }
        FUN_007da850(param_1,&bStack_108,6);
        FUN_007d2e30(param_1,&bStack_108,6);
        *(ushort *)(param_1 + 0x18e) = (ushort)bStack_108 * 0x100 + (ushort)bStack_107;
        *(short *)(param_1 + 400) = (short)((uStack_106 & 0xff) * 0x100 + (uStack_106 >> 8 & 0xff));
        *(ushort *)(param_1 + 0x192) = uStack_106._2_2_ * 0x100 + (uStack_106._2_2_ >> 8);
      }
      else {
        if (cVar1 != '\0') {
          FUN_007d3510(param_1,s_tRNS_chunk_not_allowed_with_alph_008e0900);
          FUN_007e1aa0(param_1,param_3);
          return;
        }
        if (param_3 != 2) {
          FUN_007d3510(param_1,s_Incorrect_tRNS_chunk_length_008e0944);
          FUN_007e1aa0(param_1,param_3);
          return;
        }
        FUN_007da850(param_1,&bStack_108,2);
        FUN_007d2e30(param_1,&bStack_108,2);
        *(ushort *)(param_1 + 0x194) = (ushort)bStack_108 * 0x100 + (ushort)bStack_107;
      }
      *(undefined2 *)(param_1 + 0x11a) = 1;
    }
    iVar6 = FUN_007e1aa0(param_1,0);
    if (iVar6 == 0) {
      FUN_007d2630(param_1,param_2,auStack_100,*(undefined2 *)(param_1 + 0x11a),param_1 + 0x18c);
      return;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x68) & 4) == 0) {
      if ((param_2 == 0) || ((*(byte *)(param_2 + 8) & 0x10) == 0)) goto LAB_007e4532;
      FUN_007d3510(param_1,s_Duplicate_tRNS_chunk_008e0960);
      uVar2 = *(uint *)(param_1 + 0xb0);
      for (; uVar2 < param_3; param_3 = param_3 - uVar2) {
        uVar3 = *(undefined4 *)(param_1 + 0xb0);
        uVar4 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar4,uVar3);
        FUN_007d2e30(param_1,uVar4,uVar3);
      }
    }
    else {
      FUN_007d3510(param_1,s_Invalid_tRNS_after_IDAT_008e0978);
      uVar2 = *(uint *)(param_1 + 0xb0);
      for (; uVar2 < param_3; param_3 = param_3 - uVar2) {
        uVar3 = *(undefined4 *)(param_1 + 0xb0);
        uVar4 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar4,uVar3);
        FUN_007d2e30(param_1,uVar4,uVar3);
      }
    }
LAB_007e4721:
    if (param_3 != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0xac);
      FUN_007da850(param_1,uVar3,param_3);
      FUN_007d2e30(param_1,uVar3,param_3);
    }
    iVar6 = FUN_007e1bf0(param_1);
LAB_007e4747:
    if (iVar6 != 0) {
      bVar5 = *(byte *)(param_1 + 0x11c) & 0x20;
      if (((bVar5 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
         ((bVar5 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
        FUN_007d3550(param_1,s_CRC_error_008e02e8);
        return;
      }
      FUN_007d3620(param_1,s_CRC_error_008e02e8);
      return;
    }
  }
  return;
}

