# Function: `ScanForAttractorsInPtrList`

> **Qualified Name:** `CAttractorScanner::ScanForAttractorsInPtrList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b6bdc` |
| **Signature** | `void ScanForAttractorsInPtrList(CAttractorScanner * this, CPtrList * ptrList, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CAttractorScanner` |
| **Class** | `CAttractorScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x6b6bdc` .. `0x6b6ccb` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:738
DWARF DIE: ddd13a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForAttractorsInPtrList(CAttractorScanner * this, CPtrList * ptrList, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b6bdc
 * Qualified namespace: CAttractorScanner
 * Class / struct (namespace): CAttractorScanner
 * Signature: void ScanForAttractorsInPtrList(CAttractorScanner * this, CPtrList * ptrList, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * CALLEE: AddEffect @ 0x6b6ccc | CAttractorScanner
 * TYPE: CPed * | CPed
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: int | int
 * TYPE: CAttractorScanner * | CAttractorScanner
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPtrList * | CPtrList
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:738
   DWARF DIE: ddd13a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForAttractorsInPtrList(CAttractorScanner * this, CPtrList *
   ptrList, CPed * ped) */

void __thiscall
CAttractorScanner::ScanForAttractorsInPtrList(CAttractorScanner *this,CPtrList *ptrList,CPed *ped)

{
  CEntity *pEntity;
  uint uVar1;
  C2dEffect *pEffect;
  CBaseModelInfo *this_00;
  int i;
  CPtrNode *pCVar2;
  uint uVar3;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: bool bEnable@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar2 = ptrList->m_pHead;
  if (pCVar2 != (CPtrNode *)0x0) {
    uVar3 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int k@[???]
                       Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Unresolved local var: CEntity * pEntity@[???] */
      pEntity = pCVar2->m_pVoid;
      pCVar2 = pCVar2->m_pNext;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((byte)pEntity->m_info & 7) == 4) {
        uVar1 = *(uint *)((long)&pEntity[4].m_pRwObject + 4);
        uVar3 = uVar1 >> 0x18 & 1;
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
        if (((uVar1 >> 6 & 1) == 0) && (((ulong)pEntity->m_nFlags & 0x40004) != 0))
        goto LAB_006b6c44;
      }
      else {
LAB_006b6c44:
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        this_00 = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex];
                    /* Begin: inline int32 GetNum2dEffects(CBaseModelInfo * this) */
        if (this_00->m_num2dEffects != '\0') {
          i = 0;
          do {
                    /* Begin: lexical_block_1_5
                       Unresolved local var: C2dEffect * pEffect@[???] */
            pEffect = CBaseModelInfo::Get2dEffect(this_00,i);
            if ((pEffect->m_type == '\x03') && (uVar3 != 0 || ((pEffect->attr).q.m_flags & 1) == 0))
            {
              AddEffect(this,pEffect,pEntity,ped);
            }
            i = i + 1;
          } while (i < (int)(uint)this_00->m_num2dEffects);
        }
      }
    } while (pCVar2 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b6bf8` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 1 | `0x6b6bf8` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b6c04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6b6c04` | **CBRANCH** | `` | `(ram, 0x6b6cb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b6c10` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x6b6c18` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 6 | `0x6b6c18` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 7 | `0x6b6c18` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6b6c18` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6b6c18` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b6c18` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b6c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x6b6c1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b6c20` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000bd, 1), (const, 0x7, 1)` | Bitwise AND |
| 14 | `0x6b6c20` | **CAST** | `(unique, 0x100000bd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 15 | `0x6b6c24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 16 | `0x6b6c28` | **CBRANCH** | `` | `(ram, 0x6b6c44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6b6c2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x6b6c2c` | **PTRADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6b6c2c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000005d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b6c2c` | **INT_ADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x6b6c2c` | **CAST** | `(unique, 0x100000be, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 22 | `0x6b6c2c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 23 | `0x6b6c30` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x6b6c30` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 25 | `0x6b6c34` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x6b6c34` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 27 | `0x6b6c34` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x6b6c34` | **CBRANCH** | `` | `(ram, 0x6b6cac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6b6c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6b6c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b6c3c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100000ce, 8), (const, 0x40004, 8)` | Bitwise AND |
| 32 | `0x6b6c3c` | **CAST** | `(unique, 0x100000ce, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 33 | `0x6b6c40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6b6c40` | **CBRANCH** | `` | `(ram, 0x6b6cac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6b6c44` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x6b6c44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x6b6c44` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6b6c44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b6c48` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x6b6c48` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b6c48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6b6c4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x6b6c4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6b6c50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x6b6c50` | **CBRANCH** | `` | `(ram, 0x6b6cac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6b6c54` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x6b6c58` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6b6c60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x40b0, 8), (register, 0x40b8, 4)` | Direct function call |
| 49 | `0x6b6c68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x6b6c68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6b6c6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 52 | `0x6b6c70` | **CBRANCH** | `` | `(ram, 0x6b6c9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6b6c74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x6b6c74` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b6c74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d6, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b6c74` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b6c78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000002a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x6b6c78` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 59 | `0x6b6c84` | **CBRANCH** | `` | `(ram, 0x6b6c9c, 1), (unique, 0x10000032, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6b6c84` | **INT_NOTEQUAL** | `(unique, 0x1000002b, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x6b6c84` | **BOOL_OR** | `(unique, 0x10000032, 1)` | `(unique, 0x1000002b, 1), (register, 0x108, 1)` | Boolean OR |
| 62 | `0x6b6c98` | **CALL** | `` | `(ram, 0x6b6ccc, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 63 | `0x6b6c9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x6b6c9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b6ca0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x6b6ca4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x6b6ca8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x100000de, 4)` | Signed integer less-than (<) |
| 68 | `0x6b6ca8` | **CBRANCH** | `` | `(ram, 0x6b6c58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6b6ca8` | **CAST** | `(unique, 0x100000de, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 70 | `0x6b6cac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x6b6cac` | **CBRANCH** | `` | `(ram, 0x6b6c18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6b6cac` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x81f00, 4), (unique, 0x81f00, 4), (register, 0x40c8, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6b6cc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| BOOL_OR | Boolean OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4010, 8) | ? | — | 156 | 156 | 0 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 57 | 509 | 452 |
| pCVar2 | (register, 0x40c0, 8) | ? | — | 509 | 632 | 123 |
| pCVar2 | (register, 0x40c0, 8) | ? | — | 41 | 509 | 468 |
| i | (unique, 0x22f00, 4) | ? | — | 163 | 532 | 369 |
| i | (register, 0x40b8, 4) | ? | — | 116 | 532 | 416 |
| i | (register, 0x40b8, 4) | ? | — | 531 | 532 | 1 |
| this | (register, 0x4000, 8) | ? | — | 156 | 156 | 0 |
| uVar3 | (unique, 0x81f00, 4) | ? | — | 86 | 526 | 440 |
| uVar3 | (register, 0x40c8, 4) | ? | — | 524 | 539 | 15 |
| uVar3 | (register, 0x40c8, 4) | ? | — | 523 | 524 | 1 |
| uVar3 | (register, 0x40c8, 4) | ? | — | 522 | 523 | 1 |
| uVar3 | (register, 0x40c8, 4) | ? | — | 523 | 526 | 3 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 78 | 88 | 10 |
| pEntity | (unique, 0x48400, 8) | ? | — | 55 | 638 | 583 |
| this_00 | (register, 0x40b0, 8) | ? | — | 105 | 644 | 539 |
| pEffect | (register, 0x4000, 8) | ? | — | 116 | 642 | 526 |
| ptrList | (register, 0x4008, 8) | ? | — | 630 | 630 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CAttractorScanner * | 1 |
| ptrList | CPtrList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x40c0, 8) | 0x6b6c18 | PTRSUB@0x6b6c18, PTRSUB@0x6b6c18 |
| i | (register, 0x40b8, 4) | 0x6b6c58 | CALL@0x6b6c60, INT_ADD@0x6b6ca0 |
| uVar3 | (register, 0x40c8, 4) | 0x6b6c44 | INT_NOTEQUAL@0x6b6c84, MULTIEQUAL@0x6b6cac, MULTIEQUAL@0x6b6cac |
| uVar3 | (register, 0x40c8, 4) | 0x6b6c18 | MULTIEQUAL@0x6b6c44 |
| uVar3 | (register, 0x40c8, 4) | 0x6b6cac | MULTIEQUAL@0x6b6c18 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 51

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b6bdc | — |
| block_1 | BlockNode | B1 | 0x6b6c08 | — |
| block_2 | BlockNode | B2 | 0x6b6c18 | — |
| block_3 | BlockNode | B3 | 0x6b6c2c | — |
| block_4 | BlockNode | B4 | 0x6b6c38 | — |
| block_5 | BlockNode | B5 | 0x6b6c44 | — |
| block_6 | BlockNode | B6 | 0x6b6c54 | — |
| block_7 | BlockNode | B7 | 0x6b6c58 | — |
| block_8 | BlockNode | B8 | 0x6b6c74 | — |
| block_9 | BlockNode | B9 | 0x6b6c88 | — |
| block_10 | BlockNode | B10 | 0x6b6c9c | — |
| block_11 | BlockNode | B11 | 0x6b6cac | — |
| block_12 | BlockNode | B12 | 0x6b6cb0 | — |
| stmt_0 | StmtNode | load | 0x6b6bf8 | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b6bf8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b6c04 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6b6c04 | 3 |
| expr_7 | ExprNode | None (ram, 0x6b6cb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b6c10 | 4 |
| expr_9 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6b6c18 | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6b6c18 | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b6c18 | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x48700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b6c18 | 8 |
| expr_17 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b6c18 | 9 |
| expr_19 | ExprNode | (unique, 0x10000045, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b6c18 | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6b6c1c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b6c1c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x5a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b6c20 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000bd, 1), (const, 0x7, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b6c20 | 14 |
| expr_29 | ExprNode | (unique, 0x100000bd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b6c24 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6b6c28 | 16 |
| expr_33 | ExprNode | None (ram, 0x6b6c44, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6b6c2c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b6c2c | 18 |
| expr_37 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b6c2c | 19 |
| expr_39 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000005d, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b6c2c | 20 |
| expr_41 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b6c2c | 21 |
| expr_43 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000065, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b6c2c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b6c30 | 23 |
| expr_47 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b6c30 | 24 |
| expr_49 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b6c34 | 25 |
| expr_51 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b6c34 | 26 |
| expr_53 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b6c34 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6b6c34 | 28 |
| expr_57 | ExprNode | None (ram, 0x6b6cac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6b6c38 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b6c38 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b6c3c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ce, 8), (const, 0x40004, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b6c3c | 32 |
| expr_65 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b6c40 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6b6c40 | 34 |
| expr_69 | ExprNode | None (ram, 0x6b6cac, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6b6c44 | 35 |
| expr_71 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b6c44 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b6c44 | 37 |
| expr_75 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x81f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b6c44 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6b6c48 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b6c48 | 40 |
| expr_81 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b6c48 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | load | 0x6b6c4c | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b6c4c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x27, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b6c50 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x6b6c50 | 45 |
| expr_91 | ExprNode | None (ram, 0x6b6cac, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b6c54 | 46 |
| expr_93 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b6c58 | 47 |
| expr_95 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | call | 0x6b6c60 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x32b050, 8), (register, 0x40b0, 8), (register, 0... | — | — |
| stmt_98 | StmtNode | load | 0x6b6c68 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b6c68 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b6c6c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x6b6c70 | 52 |
| expr_105 | ExprNode | None (ram, 0x6b6c9c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6b6c74 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b6c74 | 54 |
| expr_109 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b6c74 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d6, 8), (const, 0x27, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b6c74 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000009d, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b6c78 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x1000002a, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b6c78 | 58 |
| expr_117 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x6b6c84 | 59 |
| expr_119 | ExprNode | None (ram, 0x6b6c9c, 1), (unique, 0x10000032, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b6c84 | 60 |
| expr_121 | ExprNode | (unique, 0x1000002b, 1) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b6c84 | 61 |
| expr_123 | ExprNode | (unique, 0x10000032, 1) (unique, 0x1000002b, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | call | 0x6b6c98 | 62 |
| expr_125 | ExprNode | None (ram, 0x6b6ccc, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_126 | StmtNode | load | 0x6b6c9c | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b6c9c | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x27, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b6ca0 | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b6ca4 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b6ca8 | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x100000de, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x6b6ca8 | 68 |
| expr_137 | ExprNode | None (ram, 0x6b6c58, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b6ca8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000de, 4) (register, 0x4040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b6cac | 70 |
| expr_141 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6b6cac | 71 |
| expr_143 | ExprNode | None (ram, 0x6b6c18, 1), (unique, 0x31400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b6cac | 72 |
| expr_145 | ExprNode | (register, 0x40c8, 4) (unique, 0x81f00, 4), (unique, 0x81f00, 4), (register, ... | — | — |
| stmt_146 | StmtNode | return | 0x6b6cc8 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b6bf8 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 1 | 0x6b6bf8 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b6c04 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b6c04 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6cb0, 1) |  | (ram, 0x6b6cb0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6b6c10 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x6b6c18 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 6 | 0x6b6c18 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 7 | 0x6b6c18 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x48700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x48700, 8) | inferred |
| 8 | 0x6b6c18 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 9 | 0x6b6c18 | (unique, 0x10000045, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6b6c18 | (unique, 0x48500, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6b6c1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x6b6c1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x5a, 8) | inferred |
| 13 | 0x6b6c20 | (unique, 0x24300, 1) = int_and((unique, 0x100000bd, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000bd, 1), (const, 0x7, 1) | inferred |
| 14 | 0x6b6c20 | (unique, 0x100000bd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000bd, 1) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x6b6c24 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 16 | 0x6b6c28 | if ((register, 0x108, 1)) goto (ram, 0x6b6c44, 1) |  | (ram, 0x6b6c44, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6b6c2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x6b6c2c | (unique, 0x1000005d, 8) = ptradd((unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x1000005d, 8) | (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 19 | 0x6b6c2c | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x20, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000005d, 8), (const, 0x20, 8) | inferred |
| 20 | 0x6b6c2c | (unique, 0x100000c6, 8) = (unique, 0x100000be, 8) + (const, 0x4, 8) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x4, 8) | exact |
| 21 | 0x6b6c2c | (unique, 0x100000be, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000065, 8) | inferred |
| 22 | 0x6b6c2c | (unique, 0xc000, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c6, 8) | inferred |
| 23 | 0x6b6c30 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 24 | 0x6b6c30 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 25 | 0x6b6c34 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 26 | 0x6b6c34 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 27 | 0x6b6c34 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x6b6c34 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b6cac, 1) |  | (ram, 0x6b6cac, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x6b6c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6b6c38 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 31 | 0x6b6c3c | (register, 0x4040, 8) = int_and((unique, 0x100000ce, 8), (const, 0x40004, 8)) | (register, 0x4040, 8) | (unique, 0x100000ce, 8), (const, 0x40004, 8) | inferred |
| 32 | 0x6b6c3c | (unique, 0x100000ce, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ce, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x6b6c40 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6b6c40 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6cac, 1) |  | (ram, 0x6b6cac, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x6b6c44 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x6b6c44 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 37 | 0x6b6c44 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x81f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x81f00, 4) | inferred |
| 38 | 0x6b6c44 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 39 | 0x6b6c48 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x6b6c48 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 41 | 0x6b6c48 | (unique, 0xe300, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6b6c4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x6b6c4c | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x27, 8) | inferred |
| 44 | 0x6b6c50 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 45 | 0x6b6c50 | if ((unique, 0x31500, 1)) goto (ram, 0x6b6cac, 1) |  | (ram, 0x6b6cac, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x6b6c54 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x6b6c58 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 48 | 0x6b6c60 | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x40b0, 8), (register, 0x40b8, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x40b0, 8), (register, 0x40b8, 4) | inferred |
| 49 | 0x6b6c68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x6b6c68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 51 | 0x6b6c6c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 52 | 0x6b6c70 | if ((register, 0x108, 1)) goto (ram, 0x6b6c9c, 1) |  | (ram, 0x6b6c9c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6b6c74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x6b6c74 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 55 | 0x6b6c74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d6, 8), (const, 0x27, 8) | inferred |
| 56 | 0x6b6c74 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 4)) | (unique, 0x100000d6, 8) | (unique, 0x1000009d, 8), (const, 0x0, 4) | inferred |
| 57 | 0x6b6c78 | (register, 0x108, 1) = int_equal((unique, 0x1000002a, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000002a, 1), (const, 0x0, 1) | inferred |
| 58 | 0x6b6c78 | (unique, 0x1000002a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 59 | 0x6b6c84 | if ((unique, 0x10000032, 1)) goto (ram, 0x6b6c9c, 1) |  | (ram, 0x6b6c9c, 1), (unique, 0x10000032, 1) | inferred |
| 60 | 0x6b6c84 | (unique, 0x1000002b, 1) = int_notequal((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x1000002b, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 61 | 0x6b6c84 | (unique, 0x10000032, 1) = bool_or((unique, 0x1000002b, 1), (register, 0x108, 1)) | (unique, 0x10000032, 1) | (unique, 0x1000002b, 1), (register, 0x108, 1) | inferred |
| 62 | 0x6b6c98 | (ram, 0x6b6ccc, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (register, 0x4010, 8)) |  | (ram, 0x6b6ccc, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 63 | 0x6b6c9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x6b6c9c | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x27, 8) | inferred |
| 65 | 0x6b6ca0 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 66 | 0x6b6ca4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 67 | 0x6b6ca8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x100000de, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x100000de, 4) | inferred |
| 68 | 0x6b6ca8 | if ((unique, 0x2400, 1)) goto (ram, 0x6b6c58, 1) |  | (ram, 0x6b6c58, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x6b6ca8 | (unique, 0x100000de, 4) = cast((register, 0x4040, 4)) | (unique, 0x100000de, 4) | (register, 0x4040, 4) | inferred |
| 70 | 0x6b6cac | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6b6cac | if ((unique, 0x31400, 1)) goto (ram, 0x6b6c18, 1) |  | (ram, 0x6b6c18, 1), (unique, 0x31400, 1) | inferred |
| 72 | 0x6b6cac | (register, 0x40c8, 4) = phi((unique, 0x81f00, 4), (unique, 0x81f00, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x81f00, 4), (unique, 0x81f00, 4), (register, 0x40c8, 4), ... | inferred |
| 73 | 0x6b6cc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6bdc\n0x6b6c04"]
    BB1["Block 1\n0x6b6c08\n0x6b6c14"]
    BB2["Block 2\n0x6b6c18\n0x6b6c28"]
    BB3["Block 3\n0x6b6c2c\n0x6b6c34"]
    BB4["Block 4\n0x6b6c38\n0x6b6c40"]
    BB5["Block 5\n0x6b6c44\n0x6b6c50"]
    BB6["Block 6\n0x6b6c54\n0x6b6c54"]
    BB7["Block 7\n0x6b6c58\n0x6b6c70"]
    BB8["Block 8\n0x6b6c74\n0x6b6c84"]
    BB9["Block 9\n0x6b6c88\n0x6b6c98"]
    BB10["Block 10\n0x6b6c9c\n0x6b6ca8"]
    BB11["Block 11\n0x6b6cac\n0x6b6cac"]
    BB12["Block 12\n0x6b6cb0\n0x6b6cc8"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b6bdc | 0x6b6c04 | 0 | 2 |
| 1 | 0x6b6c08 | 0x6b6c14 | 1 | 1 |
| 2 | 0x6b6c18 | 0x6b6c28 | 2 | 2 |
| 3 | 0x6b6c2c | 0x6b6c34 | 1 | 2 |
| 4 | 0x6b6c38 | 0x6b6c40 | 1 | 2 |
| 5 | 0x6b6c44 | 0x6b6c50 | 2 | 2 |
| 6 | 0x6b6c54 | 0x6b6c54 | 1 | 1 |
| 7 | 0x6b6c58 | 0x6b6c70 | 2 | 2 |
| 8 | 0x6b6c74 | 0x6b6c84 | 1 | 2 |
| 9 | 0x6b6c88 | 0x6b6c98 | 1 | 1 |
| 10 | 0x6b6c9c | 0x6b6ca8 | 3 | 2 |
| 11 | 0x6b6cac | 0x6b6cac | 4 | 2 |
| 12 | 0x6b6cb0 | 0x6b6cc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6bdc\n0x6b6c07"]
    BB1["Block 1\n0x6b6c08\n0x6b6c17"]
    BB2["Block 2\n0x6b6c18\n0x6b6c2b"]
    BB3["Block 3\n0x6b6c2c\n0x6b6c37"]
    BB4["Block 4\n0x6b6c38\n0x6b6c43"]
    BB5["Block 5\n0x6b6c44\n0x6b6c53"]
    BB6["Block 6\n0x6b6c54\n0x6b6c57"]
    BB7["Block 7\n0x6b6c58\n0x6b6c73"]
    BB8["Block 8\n0x6b6c74\n0x6b6c87"]
    BB9["Block 9\n0x6b6c88\n0x6b6c9b"]
    BB10["Block 10\n0x6b6c9c\n0x6b6cab"]
    BB11["Block 11\n0x6b6cac\n0x6b6caf"]
    BB12["Block 12\n0x6b6cb0\n0x6b6ccb"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b6bdc | 0x6b6c07 | 11 |
| 1 | 0x6b6c08 | 0x6b6c17 | 4 |
| 2 | 0x6b6c18 | 0x6b6c2b | 5 |
| 3 | 0x6b6c2c | 0x6b6c37 | 3 |
| 4 | 0x6b6c38 | 0x6b6c43 | 3 |
| 5 | 0x6b6c44 | 0x6b6c53 | 4 |
| 6 | 0x6b6c54 | 0x6b6c57 | 1 |
| 7 | 0x6b6c58 | 0x6b6c73 | 7 |
| 8 | 0x6b6c74 | 0x6b6c87 | 5 |
| 9 | 0x6b6c88 | 0x6b6c9b | 5 |
| 10 | 0x6b6c9c | 0x6b6cab | 4 |
| 11 | 0x6b6cac | 0x6b6caf | 1 |
| 12 | 0x6b6cb0 | 0x6b6ccb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 2 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CAttractorScanner * |
| parameter | ptrList | CPtrList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b050, 8) |
| call_arg | callee: (ram, 0x6b6ccc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForAttractorsInPtrList["ScanForAttractorsInPtrList"]
    ScanForAttractorsInRange_caller["ScanForAttractorsInRange"]
    ScanForAttractorsInRange_caller --> ScanForAttractorsInPtrList
    Get2dEffect_callee["Get2dEffect"]
    ScanForAttractorsInPtrList -->|"call"| Get2dEffect_callee
    AddEffect_callee["AddEffect"]
    ScanForAttractorsInPtrList -->|"call"| AddEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForAttractorsInRange` | `CAttractorScanner` | `0x6b6780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x6b6c60` | No | Yes | Get2dEffect |
| `AddEffect` | `CAttractorScanner` | `0x6b6ccc` | `0x6b6c98` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d918` | — | — | INDIRECTION | No | Yes |
| `0x8e5c38` | — | — | DATA | No | Yes |
| `0x6b69b8` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b69d4` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAttractorScanner::ScanForAttractorsInPtrList | CAttractorScanner | WRITE | Yes | Yes |

## Class Context: `CAttractorScanner`

```mermaid
classDiagram
    class CAttractorScanner {
        bool m_bActivated
        CTaskTimer m_timer
        C2dEffect * m_pPreviousEffect
        CEntity * m_pPreviousEntity
        CEntity *[10] m_entities
        GetClosestAttractorOfType()
        CAttractorScanner()
        Clear()
        ~CAttractorScanner()
        ScanForAttractorsInRange()
    }
    note "No inheritance relations found"
```

