/*
 * Decompiled function
 * Entry address: 0x4fb260
 * Signature: undefined FUN_004fb260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: thunk_FUN_00401f7e @ 0x4fad40 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fb260(int param_1)

{
  short sVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  float10 fVar9;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(param_1 + 0x10);
  sVar1 = *(short *)(iVar2 + 0x22);
  if ((((sVar1 == 0x1bb) || (sVar1 == 0x1e6)) || (sVar1 == 0x196)) ||
     (((sVar1 == 0x20c || (sVar1 == 0x250)) || (sVar1 == 0x212)))) {
    fVar3 = (float)(int)((uint)*(ushort *)(iVar2 + 0x86c) - (uint)*(ushort *)(iVar2 + 0x86e)) /
            _DAT_008cc050;
    fVar4 = ABS(fVar3);
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
    else if (fVar4 < 0.0) {
      fVar4 = 0.0;
    }
    if (fVar4 <= *(float *)(in_ECX + 0x238)) {
      fVar5 = *(float *)(in_ECX + 0x238) - _DAT_008cc04c;
      if (fVar4 <= fVar5) {
        fVar4 = fVar5;
      }
    }
    else {
      fVar5 = _DAT_008cc048 + *(float *)(in_ECX + 0x238);
      if (fVar5 <= fVar4) {
        fVar4 = fVar5;
      }
    }
    *(float *)(in_ECX + 0x238) = fVar4;
    switch(*(undefined2 *)(*(int *)(param_1 + 0x10) + 0x22)) {
    case 0x196:
      uVar8 = 0x13;
      uVar6 = 0x8a;
      uVar7 = 0xf;
      if (fVar3 <= 0.0) {
        uStack_4 = DAT_008cc090;
        fVar9 = (float10)FUN_004d9e50(*(undefined4 *)(in_ECX + 0x238));
        fVar9 = fVar9 * (float10)20.0 + (float10)_DAT_008cc088;
      }
      else {
        uStack_4 = DAT_008cc08c;
        fVar9 = (float10)FUN_004d9e50(*(undefined4 *)(in_ECX + 0x238));
        fVar9 = fVar9 * (float10)20.0 + (float10)_DAT_008cc084;
      }
      break;
    case 0x197:
    case 0x198:
    case 0x199:
    case 0x19a:
    case 0x19b:
    case 0x19c:
    case 0x19d:
    case 0x19e:
    case 0x19f:
    case 0x1a0:
    case 0x1a1:
    case 0x1a2:
    case 0x1a3:
    case 0x1a4:
    case 0x1a5:
    case 0x1a6:
    case 0x1a7:
    case 0x1a8:
    case 0x1a9:
    case 0x1aa:
    case 0x1ab:
    case 0x1ac:
    case 0x1ad:
    case 0x1ae:
    case 0x1af:
    case 0x1b0:
    case 0x1b1:
    case 0x1b2:
    case 0x1b3:
    case 0x1b4:
    case 0x1b5:
    case 0x1b6:
    case 0x1b7:
    case 0x1b8:
    case 0x1b9:
    case 0x1ba:
    case 0x1bc:
    case 0x1bd:
    case 0x1be:
    case 0x1bf:
    case 0x1c0:
    case 0x1c1:
    case 0x1c2:
    case 0x1c3:
    case 0x1c4:
    case 0x1c5:
    case 0x1c6:
    case 0x1c7:
    case 0x1c8:
    case 0x1c9:
    case 0x1ca:
    case 0x1cb:
    case 0x1cc:
    case 0x1cd:
    case 0x1ce:
    case 0x1cf:
    case 0x1d0:
    case 0x1d1:
    case 0x1d2:
    case 0x1d3:
    case 0x1d4:
    case 0x1d5:
    case 0x1d6:
    case 0x1d7:
    case 0x1d8:
    case 0x1d9:
    case 0x1da:
    case 0x1db:
    case 0x1dc:
    case 0x1dd:
    case 0x1de:
    case 0x1df:
    case 0x1e0:
    case 0x1e1:
    case 0x1e2:
    case 0x1e3:
    case 0x1e4:
    case 0x1e5:
    case 0x1e7:
    case 0x1e8:
    case 0x1e9:
    case 0x1ea:
    case 0x1eb:
    case 0x1ec:
    case 0x1ed:
    case 0x1ee:
    case 0x1ef:
    case 0x1f0:
    case 0x1f1:
    case 0x1f2:
    case 499:
    case 500:
    case 0x1f5:
    case 0x1f6:
    case 0x1f7:
    case 0x1f8:
    case 0x1f9:
    case 0x1fa:
    case 0x1fb:
    case 0x1fc:
    case 0x1fd:
    case 0x1fe:
    case 0x1ff:
    case 0x200:
    case 0x201:
    case 0x202:
    case 0x203:
    case 0x204:
    case 0x205:
    case 0x206:
    case 0x207:
    case 0x208:
    case 0x209:
    case 0x20a:
    case 0x20b:
    case 0x20c:
    case 0x20d:
    case 0x20e:
    case 0x20f:
    case 0x210:
    case 0x211:
    case 0x213:
    case 0x214:
    case 0x215:
    case 0x216:
    case 0x217:
    case 0x218:
    case 0x219:
    case 0x21a:
    case 0x21b:
    case 0x21c:
    case 0x21d:
    case 0x21e:
    case 0x21f:
    case 0x220:
    case 0x221:
    case 0x222:
    case 0x223:
    case 0x224:
    case 0x225:
    case 0x226:
    case 0x227:
    case 0x228:
    case 0x229:
    case 0x22a:
    case 0x22b:
    case 0x22c:
    case 0x22d:
    case 0x22e:
    case 0x22f:
    case 0x230:
    case 0x231:
    case 0x232:
    case 0x233:
    case 0x234:
    case 0x235:
    case 0x236:
    case 0x237:
    case 0x238:
    case 0x239:
    case 0x23a:
    case 0x23b:
    case 0x23c:
    case 0x23d:
    case 0x23e:
    case 0x23f:
    case 0x240:
    case 0x241:
    case 0x242:
    case 0x243:
    case 0x244:
    case 0x245:
    case 0x246:
    case 0x247:
    case 0x248:
    case 0x249:
    case 0x24a:
    case 0x24b:
    case 0x24c:
    case 0x24d:
    case 0x24e:
    case 0x24f:
      return;
    case 0x1bb:
      uVar8 = 0x13;
      uVar6 = 0x8a;
      uVar7 = 0xf;
      if (fVar3 <= 0.0) {
        uStack_4 = DAT_008cc070;
        fVar9 = (float10)FUN_004d9e50(*(undefined4 *)(in_ECX + 0x238));
        fVar9 = fVar9 * (float10)20.0 + (float10)_DAT_008cc068;
      }
      else {
        uStack_4 = DAT_008cc06c;
        fVar9 = (float10)FUN_004d9e50(*(undefined4 *)(in_ECX + 0x238));
        fVar9 = fVar9 * (float10)20.0 + (float10)_DAT_008cc064;
      }
      break;
    case 0x1e6:
      uVar8 = 0x13;
      uVar6 = 0x8a;
      uVar7 = 0xf;
      if (fVar3 <= 0.0) {
        uStack_4 = DAT_008cc080;
        fVar9 = (float10)FUN_004d9e50(*(undefined4 *)(in_ECX + 0x238));
        fVar9 = fVar9 * (float10)20.0 + (float10)_DAT_008cc078;
      }
      else {
        uStack_4 = DAT_008cc07c;
        fVar9 = (float10)FUN_004d9e50(*(undefined4 *)(in_ECX + 0x238));
        fVar9 = fVar9 * (float10)20.0 + (float10)_DAT_008cc074;
      }
      break;
    case 0x212:
      uVar8 = *(undefined2 *)(in_ECX + 0xe0);
      uVar6 = 0x39;
      uVar7 = 2;
      if (fVar3 <= 0.0) {
        uStack_4 = DAT_008cc060;
        fVar9 = (float10)FUN_004d9e50(*(undefined4 *)(in_ECX + 0x238));
        fVar9 = fVar9 * (float10)20.0 + (float10)_DAT_008cc058;
      }
      else {
        uStack_4 = DAT_008cc05c;
        fVar9 = (float10)FUN_004d9e50(*(undefined4 *)(in_ECX + 0x238));
        fVar9 = fVar9 * (float10)20.0 + (float10)_DAT_008cc054;
      }
      break;
    case 0x250:
      uVar8 = 0x13;
      uVar6 = 0x8a;
      uVar7 = 0xf;
      if (fVar3 <= 0.0) {
        uStack_4 = DAT_008cc0a0;
        fVar9 = (float10)FUN_004d9e50(*(undefined4 *)(in_ECX + 0x238));
        fVar9 = fVar9 * (float10)20.0 + (float10)_DAT_008cc098;
      }
      else {
        uStack_4 = DAT_008cc09c;
        fVar9 = (float10)FUN_004d9e50(*(undefined4 *)(in_ECX + 0x238));
        fVar9 = fVar9 * (float10)20.0 + (float10)_DAT_008cc094;
      }
      break;
    default:
      return;
    }
    if ((float10)-100.0 < fVar9) {
      thunk_FUN_00401f7e(0xb,uVar8,uVar6,uVar7,uStack_4,(float)fVar9,0x3fc00000);
      return;
    }
    if (*(int *)(in_ECX + 0x140) != 0) {
      FUN_004ef2b0(4,0);
      FUN_004ef1c0();
      *(undefined4 *)(in_ECX + 0x140) = 0;
      return;
    }
  }
  return;
}

