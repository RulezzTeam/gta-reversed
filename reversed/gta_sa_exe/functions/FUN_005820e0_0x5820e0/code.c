/*
 * Decompiled function
 * Entry address: 0x5820e0
 * Signature: undefined FUN_005820e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 */

void FUN_005820e0(byte param_1)

{
  undefined4 uVar1;
  bool bVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  byte *pbVar7;
  int iVar8;
  byte bStack_120;
  byte bStack_11f;
  uint uStack_11c;
  uint uStack_118;
  undefined2 uStack_112;
  undefined1 uStack_110;
  undefined1 uStack_10f;
  byte abStack_10c [256];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ce76;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  _eh_vector_constructor_iterator_
            (abStack_10c,4,0x40,(_func_void_void_ptr *)&LAB_00463360,
             (_func_void_void_ptr *)&DAT_0043ce70);
  uStack_4 = 0;
  pbVar7 = abStack_10c + 2;
  iVar8 = 0x40;
  do {
    pbVar4 = (byte *)FUN_007170c0(0,0,0,0xff);
    pbVar7[-2] = *pbVar4;
    pbVar7[-1] = pbVar4[1];
    *pbVar7 = pbVar4[2];
    pbVar7[1] = pbVar4[3];
    pbVar7 = pbVar7 + 4;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  bVar6 = 0;
  bStack_11f = 0;
  bStack_120 = 1;
  do {
    uVar1 = *(undefined4 *)(&DAT_00b4e480 + (uint)bVar6 * 4);
    uStack_112 = (undefined2)((uint)uVar1 >> 0x10);
    FUN_007170c0(uVar1,CONCAT13(uStack_110,(int3)((uint)uVar1 >> 8)),
                 CONCAT13(uStack_10f,CONCAT12(uStack_110,uStack_112)),0xff);
    uStack_118 = (uint)bStack_120;
    bVar2 = false;
    pbVar7 = abStack_10c + 1;
    do {
      if (((1 < bStack_120) && ((int)(pbVar7[-1] - 0xf) < (int)(uStack_11c & 0xff))) &&
         ((int)(*pbVar7 - 0xf) < (int)(uStack_11c >> 8 & 0xff))) {
        uVar5 = uStack_11c >> 0x10 & 0xff;
        if ((((int)(pbVar7[1] - 0xf) < (int)uVar5) && ((uStack_11c & 0xff) < pbVar7[-1] + 0xf)) &&
           (((uStack_11c >> 8 & 0xff) < *pbVar7 + 0xf && (uVar5 < pbVar7[1] + 0xf)))) {
          bVar2 = true;
        }
      }
      pbVar7 = pbVar7 + 4;
      uStack_118 = uStack_118 - 1;
    } while (uStack_118 != 0);
    if ((!bVar2) || (bVar3 = bVar6 + 1, 0x7f < (byte)(bVar6 + 1))) {
      uVar5 = (uint)bStack_11f;
      abStack_10c[uVar5 * 4 + 1] = (byte)(uStack_11c >> 8);
      abStack_10c[uVar5 * 4] = (byte)uStack_11c;
      abStack_10c[uVar5 * 4 + 3] = (byte)(uStack_11c >> 0x18);
      abStack_10c[uVar5 * 4 + 2] = (byte)(uStack_11c >> 0x10);
      *(byte *)(uVar5 + (&DAT_00ba82d8)[param_1]) = bVar6;
      bStack_11f = bStack_11f + 1;
      bStack_120 = bStack_120 + 1;
      bVar3 = 0;
    }
    bVar6 = bVar3;
  } while (bStack_120 < 0x41);
  uStack_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(abStack_10c,4,0x40,(_func_void_void_ptr *)&DAT_0043ce70);
  ExceptionList = pvStack_c;
  return;
}

