/*
 * Decompiled function
 * Entry address: 0x5816e0
 * Signature: undefined FUN_005816e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00573ee0 @ 0x573ee0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 */

void FUN_005816e0(byte param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  undefined4 uStack_44;
  undefined2 uStack_26;
  undefined1 uStack_24;
  undefined1 uStack_23;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uStack_44 = 0;
  if (param_2 == '\0') {
    uStack_44 = 0x78;
  }
  uVar10 = (uint)param_1;
  iVar5 = (&DAT_00ba82d8)[uVar10];
  if (*(char *)(iVar5 + 0x414) != '\0') {
    fStack_18 = (float)*(byte *)(iVar5 + 0x3f7) * *(float *)(iVar5 + 0x3fc);
    fStack_20 = *(float *)(iVar5 + 0x40c);
    fStack_1c = fStack_18 + *(float *)(iVar5 + 0x410);
    fStack_18 = fStack_18 + *(float *)(iVar5 + 0x40c);
    fStack_14 = *(float *)(iVar5 + 0x410);
    puVar4 = (undefined4 *)FUN_007170c0(0,0,0,0xbe);
    FUN_00573ee0(&fStack_20,0,uStack_44,*puVar4,0,1);
  }
  iVar5 = (&DAT_00ba82d8)[uVar10];
  bVar8 = *(byte *)(iVar5 + 0x3f7);
  _param_2 = 0;
  param_1 = 0;
  if (bVar8 != 0) {
    do {
      bVar9 = 0;
      if (bVar8 != 0) {
        fVar1 = (float)param_1;
        do {
          uVar7 = *(undefined4 *)(&DAT_00b4e480 + (uint)*(byte *)(_param_2 + iVar5) * 4);
          uStack_26 = (undefined2)((uint)uVar7 >> 0x10);
          if (_param_2 == (int)*(char *)(iVar5 + 0x415)) {
            fStack_1c = (fVar1 + 1.0) * *(float *)(iVar5 + 0x3fc) + *(float *)(iVar5 + 0x410);
            fStack_18 = ((float)bVar9 + 1.0) * *(float *)(iVar5 + 0x3fc) + *(float *)(iVar5 + 0x40c)
            ;
            fStack_14 = fVar1 * *(float *)(iVar5 + 0x3fc) + *(float *)(iVar5 + 0x410);
            fStack_20 = (float)bVar9 * *(float *)(iVar5 + 0x3fc) + *(float *)(iVar5 + 0x40c);
            uVar6 = FUN_007170c0(0xe1,0xe1,0xe1,0xff);
            thunk_FUN_00409737(&fStack_20,uVar6);
          }
          iVar5 = (&DAT_00ba82d8)[uVar10];
          fStack_4 = (float)DAT_00c17048 * 0.002232143 * 3.0;
          fVar2 = fVar1 * *(float *)(iVar5 + 0x3fc);
          fStack_c = ((*(float *)(iVar5 + 0x410) + *(float *)(iVar5 + 0x3fc)) - fStack_4) + fVar2;
          fStack_10 = (float)DAT_00c17044 * 0.0015625 * 3.0;
          fVar3 = (float)bVar9 * *(float *)(iVar5 + 0x3fc);
          fStack_8 = ((*(float *)(iVar5 + 0x40c) + *(float *)(iVar5 + 0x3fc)) - fStack_10) + fVar3;
          fStack_4 = fVar2 + *(float *)(iVar5 + 0x410) + fStack_4;
          fStack_10 = fVar3 + *(float *)(iVar5 + 0x40c) + fStack_10;
          uVar7 = FUN_007170c0(uVar7,CONCAT13(uStack_24,(int3)((uint)uVar7 >> 8)),
                               CONCAT13(uStack_23,CONCAT12(uStack_24,uStack_26)),0xff);
          thunk_FUN_00409737(&fStack_10,uVar7);
          _param_2 = (uint)(byte)(param_2 + 1);
          iVar5 = (&DAT_00ba82d8)[uVar10];
          bVar9 = bVar9 + 1;
        } while (bVar9 < *(byte *)(iVar5 + 0x3f7));
      }
      iVar5 = (&DAT_00ba82d8)[uVar10];
      bVar8 = *(byte *)(iVar5 + 0x3f7);
      param_1 = param_1 + 1;
    } while (param_1 < bVar8);
  }
  return;
}

