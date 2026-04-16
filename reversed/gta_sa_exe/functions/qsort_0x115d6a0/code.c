/*
 * Decompiled function
 * Entry address: 0x115d6a0
 * Signature: void _qsort(void * _Base, size_t _NumOfElements, size_t _SizeOfElements, _PtFuncCompare * _PtFuncCompare)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: shortsort @ 0x115d630 | (global)
 * CALLEE: ? @ (stack, 0x10, 4) | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: _PtFuncCompare * | _PtFuncCompare
 */

/* Library Function - Single Match
    _qsort
   
   Library: Visual Studio 2003 Release */

void __cdecl
_qsort(void *_Base,size_t _NumOfElements,size_t _SizeOfElements,_PtFuncCompare *_PtFuncCompare)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  size_t sVar7;
  undefined1 *puVar8;
  undefined1 *puStack_100;
  undefined1 *puStack_fc;
  int iStack_f8;
  size_t sStack_f4;
  undefined4 auStack_f0 [30];
  undefined4 auStack_78 [30];
  
  if ((_NumOfElements < 2) || (_SizeOfElements == 0)) {
    return;
  }
  iStack_f8 = 0;
  puStack_100 = _Base;
  puStack_fc = (undefined1 *)((_NumOfElements - 1) * _SizeOfElements + (int)_Base);
LAB_0115d6e5:
  while (uVar2 = (uint)((int)puStack_fc - (int)puStack_100) / _SizeOfElements + 1, 8 < uVar2) {
    puVar3 = puStack_100 + (uVar2 >> 1) * _SizeOfElements;
    iVar4 = (*_PtFuncCompare)(puStack_100,puVar3);
    if ((0 < iVar4) && (puStack_100 != puVar3)) {
      puVar5 = puVar3;
      sVar7 = _SizeOfElements;
      do {
        uVar1 = puVar5[(int)puStack_100 - (int)puVar3];
        puVar5[(int)puStack_100 - (int)puVar3] = *puVar5;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
        sVar7 = sVar7 - 1;
      } while (sVar7 != 0);
    }
    iVar4 = (*_PtFuncCompare)(puStack_100,puStack_fc);
    if ((0 < iVar4) && (puStack_100 != puStack_fc)) {
      puVar5 = puStack_fc;
      sVar7 = _SizeOfElements;
      do {
        uVar1 = puVar5[(int)puStack_100 - (int)puStack_fc];
        puVar5[(int)puStack_100 - (int)puStack_fc] = *puVar5;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
        sVar7 = sVar7 - 1;
      } while (sVar7 != 0);
    }
    iVar4 = (*_PtFuncCompare)(puVar3,puStack_fc);
    puVar5 = puStack_100;
    puVar8 = puStack_fc;
    if ((0 < iVar4) && (puVar3 != puStack_fc)) {
      puVar6 = puStack_fc;
      sVar7 = _SizeOfElements;
      do {
        uVar1 = puVar6[(int)puVar3 - (int)puStack_fc];
        puVar6[(int)puVar3 - (int)puStack_fc] = *puVar6;
        *puVar6 = uVar1;
        puVar6 = puVar6 + 1;
        sVar7 = sVar7 - 1;
      } while (sVar7 != 0);
    }
LAB_0115d7d0:
    if (puVar5 < puVar3) {
      do {
        puVar5 = puVar5 + _SizeOfElements;
        if (puVar3 <= puVar5) goto LAB_0115d7f0;
        iVar4 = (*_PtFuncCompare)(puVar5,puVar3);
      } while (iVar4 < 1);
      if (puVar3 <= puVar5) goto LAB_0115d7f0;
    }
    else {
LAB_0115d7f0:
      do {
        puVar5 = puVar5 + _SizeOfElements;
        if (puStack_fc < puVar5) break;
        iVar4 = (*_PtFuncCompare)(puVar5,puVar3);
      } while (iVar4 < 1);
    }
    do {
      puVar8 = puVar8 + -_SizeOfElements;
      if (puVar8 <= puVar3) break;
      iVar4 = (*_PtFuncCompare)(puVar8,puVar3);
    } while (0 < iVar4);
    if (puVar5 <= puVar8) {
      if (puVar5 != puVar8) {
        sStack_f4 = _SizeOfElements;
        puVar6 = puVar8;
        do {
          uVar1 = puVar6[(int)puVar5 - (int)puVar8];
          puVar6[(int)puVar5 - (int)puVar8] = *puVar6;
          *puVar6 = uVar1;
          puVar6 = puVar6 + 1;
          sStack_f4 = sStack_f4 - 1;
        } while (sStack_f4 != 0);
      }
      if (puVar3 == puVar8) {
        puVar3 = puVar5;
      }
      goto LAB_0115d7d0;
    }
    puVar8 = puVar8 + _SizeOfElements;
    if (puVar3 < puVar8) {
      do {
        puVar8 = puVar8 + -_SizeOfElements;
        if (puVar8 <= puVar3) goto LAB_0115d890;
        iVar4 = (*_PtFuncCompare)(puVar8,puVar3);
      } while (iVar4 == 0);
      if (puVar8 <= puVar3) goto LAB_0115d890;
    }
    else {
LAB_0115d890:
      do {
        puVar8 = puVar8 + -_SizeOfElements;
        if (puVar8 <= puStack_100) break;
        iVar4 = (*_PtFuncCompare)(puVar8,puVar3);
      } while (iVar4 == 0);
    }
    if ((int)puVar8 - (int)puStack_100 < (int)puStack_fc - (int)puVar5) goto LAB_0115d8eb;
    if (puStack_100 < puVar8) {
      auStack_f0[iStack_f8] = puStack_100;
      auStack_78[iStack_f8] = puVar8;
      iStack_f8 = iStack_f8 + 1;
    }
    puStack_100 = puVar5;
    if (puStack_fc <= puVar5) goto LAB_0115d707;
  }
  shortsort(puStack_100,_SizeOfElements,_PtFuncCompare);
  goto LAB_0115d707;
LAB_0115d8eb:
  if (puVar5 < puStack_fc) {
    auStack_f0[iStack_f8] = puVar5;
    auStack_78[iStack_f8] = puStack_fc;
    iStack_f8 = iStack_f8 + 1;
  }
  puStack_fc = puVar8;
  if (puVar8 <= puStack_100) {
LAB_0115d707:
    iStack_f8 = iStack_f8 + -1;
    if (iStack_f8 < 0) {
      return;
    }
    puStack_100 = (undefined1 *)auStack_f0[iStack_f8];
    puStack_fc = (undefined1 *)auStack_78[iStack_f8];
  }
  goto LAB_0115d6e5;
}

