/*
 * Decompiled function
 * Entry address: 0x108bf80
 * Signature: undefined FUN_0108bf80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 * TYPE: int | int
 */

void FUN_0108bf80(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_18;
  uint uStack_14;
  
  uVar2 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
  uVar4 = *param_1 ^ uVar2;
  uVar2 = uVar2 << 4 ^ param_1[1];
  uVar3 = (uVar4 >> 0x10 ^ uVar2) & 0xffff;
  uVar2 = uVar2 ^ uVar3;
  uVar4 = uVar3 << 0x10 ^ uVar4;
  uVar3 = (uVar2 >> 2 ^ uVar4) & 0x33333333;
  uVar4 = uVar4 ^ uVar3;
  uVar2 = uVar3 << 2 ^ uVar2;
  uVar3 = (uVar4 >> 8 ^ uVar2) & 0xff00ff;
  uVar2 = uVar2 ^ uVar3;
  uVar4 = uVar3 << 8 ^ uVar4;
  uVar3 = (uVar2 >> 1 ^ uVar4) & 0x55555555;
  uVar4 = uVar4 ^ uVar3;
  uVar2 = uVar3 << 1 ^ uVar2;
  uVar4 = (uVar4 >> 0x1d) + uVar4 * 8;
  uVar2 = (uVar2 >> 0x1d) + uVar2 * 8;
  if (param_3 == 0) {
    uVar3 = uVar4 ^ param_2[0x1e];
    uVar1 = ((uVar4 ^ param_2[0x1f]) >> 4) + (uVar4 ^ param_2[0x1f]) * 0x10000000;
    uVar1 = uVar2 ^ *(uint *)(&DAT_0153e828 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar1 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar1 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar1 >> 0x10) >> 8 & 0xfc));
    uVar2 = uVar1 ^ param_2[0x1c];
    uVar3 = ((uVar1 ^ param_2[0x1d]) >> 4) + (uVar1 ^ param_2[0x1d]) * 0x10000000;
    uVar3 = uVar4 ^ *(uint *)(&DAT_0153e828 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar2 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar3 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar3 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar3 ^ param_2[0x1a];
    uVar2 = ((uVar3 ^ param_2[0x1b]) >> 4) + (uVar3 ^ param_2[0x1b]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0x18];
    uVar2 = ((uVar1 ^ param_2[0x19]) >> 4) + (uVar1 ^ param_2[0x19]) * 0x10000000;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar3 ^ param_2[0x16];
    uVar2 = ((uVar3 ^ param_2[0x17]) >> 4) + (uVar3 ^ param_2[0x17]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0x14];
    uVar2 = ((uVar1 ^ param_2[0x15]) >> 4) + (uVar1 ^ param_2[0x15]) * 0x10000000;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar3 ^ param_2[0x12];
    uVar2 = ((uVar3 ^ param_2[0x13]) >> 4) + (uVar3 ^ param_2[0x13]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0x10];
    uVar2 = ((uVar1 ^ param_2[0x11]) >> 4) + (uVar1 ^ param_2[0x11]) * 0x10000000;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar3 ^ param_2[0xe];
    uVar2 = ((uVar3 ^ param_2[0xf]) >> 4) + (uVar3 ^ param_2[0xf]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0xc];
    uVar2 = ((uVar1 ^ param_2[0xd]) >> 4) + (uVar1 ^ param_2[0xd]) * 0x10000000;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar3 ^ param_2[10];
    uVar2 = ((uVar3 ^ param_2[0xb]) >> 4) + (uVar3 ^ param_2[0xb]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[8];
    uVar2 = ((uVar1 ^ param_2[9]) >> 4) + (uVar1 ^ param_2[9]) * 0x10000000;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar3 ^ param_2[6];
    uVar2 = ((uVar3 ^ param_2[7]) >> 4) + (uVar3 ^ param_2[7]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[4];
    uVar2 = ((uVar1 ^ param_2[5]) >> 4) + (uVar1 ^ param_2[5]) * 0x10000000;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar3 ^ param_2[2];
    uVar2 = ((uVar3 ^ param_2[3]) >> 4) + (uVar3 ^ param_2[3]) * 0x10000000;
    uStack_14 = uVar1 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
                *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
                *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
                *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
                *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
                *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
                *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
                *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uStack_14 ^ *param_2;
    uVar2 = ((uStack_14 ^ param_2[1]) >> 4) + (uStack_14 ^ param_2[1]) * 0x10000000;
    uStack_18 = uVar3 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
                *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
                *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
                *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
                *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
                *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
                *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
                *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
  }
  else {
    uVar3 = uVar4 ^ *param_2;
    uVar1 = ((uVar4 ^ param_2[1]) >> 4) + (uVar4 ^ param_2[1]) * 0x10000000;
    uVar1 = uVar2 ^ *(uint *)(&DAT_0153e828 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar1 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar1 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar1 >> 0x10) >> 8 & 0xfc));
    uVar2 = uVar1 ^ param_2[2];
    uVar3 = ((uVar1 ^ param_2[3]) >> 4) + (uVar1 ^ param_2[3]) * 0x10000000;
    uVar3 = uVar4 ^ *(uint *)(&DAT_0153e828 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar2 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar3 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar3 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar3 ^ param_2[4];
    uVar2 = ((uVar3 ^ param_2[5]) >> 4) + (uVar3 ^ param_2[5]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[6];
    uVar2 = ((uVar1 ^ param_2[7]) >> 4) + (uVar1 ^ param_2[7]) * 0x10000000;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar3 ^ param_2[8];
    uVar2 = ((uVar3 ^ param_2[9]) >> 4) + (uVar3 ^ param_2[9]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[10];
    uVar2 = ((uVar1 ^ param_2[0xb]) >> 4) + (uVar1 ^ param_2[0xb]) * 0x10000000;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar3 ^ param_2[0xc];
    uVar2 = ((uVar3 ^ param_2[0xd]) >> 4) + (uVar3 ^ param_2[0xd]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0xe];
    uVar2 = ((uVar1 ^ param_2[0xf]) >> 4) + (uVar1 ^ param_2[0xf]) * 0x10000000;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar3 ^ param_2[0x10];
    uVar2 = ((uVar3 ^ param_2[0x11]) >> 4) + (uVar3 ^ param_2[0x11]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0x12];
    uVar2 = ((uVar1 ^ param_2[0x13]) >> 4) + (uVar1 ^ param_2[0x13]) * 0x10000000;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar3 ^ param_2[0x14];
    uVar2 = ((uVar3 ^ param_2[0x15]) >> 4) + (uVar3 ^ param_2[0x15]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0x16];
    uVar2 = ((uVar1 ^ param_2[0x17]) >> 4) + (uVar1 ^ param_2[0x17]) * 0x10000000;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar3 ^ param_2[0x18];
    uVar2 = ((uVar3 ^ param_2[0x19]) >> 4) + (uVar3 ^ param_2[0x19]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0x1a];
    uVar2 = ((uVar1 ^ param_2[0x1b]) >> 4) + (uVar1 ^ param_2[0x1b]) * 0x10000000;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar3 ^ param_2[0x1c];
    uVar2 = ((uVar3 ^ param_2[0x1d]) >> 4) + (uVar3 ^ param_2[0x1d]) * 0x10000000;
    uStack_14 = uVar1 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
                *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
                *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
                *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
                *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
                *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
                *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
                *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar4 = uStack_14 ^ param_2[0x1e];
    uVar2 = ((uStack_14 ^ param_2[0x1f]) >> 4) + (uStack_14 ^ param_2[0x1f]) * 0x10000000;
    uStack_18 = uVar3 ^ *(uint *)(&DAT_0153e828 + (uVar4 & 0xfc)) ^
                *(uint *)(&DAT_0153ea28 + ((int)uVar4 >> 8 & 0xfc)) ^
                *(uint *)(&DAT_0153ec28 + (uVar4 >> 0x10 & 0xfc)) ^
                *(uint *)(&DAT_0153ee28 + (uVar4 >> 0x18 & 0xfc)) ^
                *(uint *)(&DAT_0153e928 + (uVar2 & 0xfc)) ^
                *(uint *)((int)&PTR_DAT_0153eb28 + ((int)uVar2 >> 8 & 0xfcU)) ^
                *(uint *)(&DAT_0153ed28 + (uVar2 >> 0x10 & 0xfc)) ^
                *(uint *)(&DAT_0153ef28 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
  }
  uVar2 = (uStack_14 >> 3) + uStack_14 * 0x20000000;
  uVar3 = (uStack_18 >> 3) + uStack_18 * 0x20000000;
  uVar4 = (uVar3 >> 1 ^ uVar2) & 0x55555555;
  uVar2 = uVar2 ^ uVar4;
  uVar3 = uVar4 << 1 ^ uVar3;
  uVar4 = (uVar2 >> 8 ^ uVar3) & 0xff00ff;
  uVar3 = uVar3 ^ uVar4;
  uVar2 = uVar4 << 8 ^ uVar2;
  uVar4 = (uVar3 >> 2 ^ uVar2) & 0x33333333;
  uVar2 = uVar2 ^ uVar4;
  uVar3 = uVar4 << 2 ^ uVar3;
  uVar4 = (uVar2 >> 0x10 ^ uVar3) & 0xffff;
  uVar3 = uVar3 ^ uVar4;
  uVar2 = uVar4 << 0x10 ^ uVar2;
  uVar4 = (uVar3 >> 4 ^ uVar2) & 0xf0f0f0f;
  *param_1 = uVar2 ^ uVar4;
  param_1[1] = uVar4 << 4 ^ uVar3;
  return;
}

