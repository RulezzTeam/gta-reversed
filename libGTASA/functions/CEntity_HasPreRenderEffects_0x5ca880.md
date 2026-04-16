# Function: `HasPreRenderEffects`

> **Qualified Name:** `CEntity::HasPreRenderEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca880` |
| **Signature** | `bool HasPreRenderEffects(CEntity * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x5ca880` .. `0x5caaef` |

## Function Metadata

**Comment:**

Entity.cpp:943
DWARF DIE: 9afae0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool HasPreRenderEffects(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca880
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool HasPreRenderEffects(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsMITrafficLight @ 0x3309f0 | CTrafficLights
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * TYPE: int | int
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: CEntity * | CEntity
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* Entity.cpp:943
   DWARF DIE: 9afae0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool HasPreRenderEffects(CEntity * this) */

bool __thiscall CEntity::HasPreRenderEffects(CEntity *this)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  C2dEffect *pCVar6;
  CBaseModelInfo *this_00;
  int i;
  
                    /* Unresolved local var: CBaseModelInfo * pBaseModel@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  uVar3 = this->m_nModelIndex;
                    /* Begin: inline uint32 GetIsAnyTree(CAtomicModelInfo * this)
                       Begin: inline uint32 GetIsTree(CAtomicModelInfo * this) */
  uVar1 = CModelInfo::ms_modelInfoPtrs[(short)uVar3]->m_flags & 0x7800;
                    /* Begin: inline uint32 GetIsPalmTree(CAtomicModelInfo * this) */
  if (uVar1 == 0x4800) {
    return true;
  }
  if ((uVar1 == 0x1000) != (uVar1 != 0x800)) {
    if ((((((int)(short)uVar3 != (uint)MI_COLLECTABLE1) && ((int)(short)uVar3 != (uint)MI_MONEY)) &&
         (uVar5 = (uint)(short)uVar3, uVar5 != MI_CARMINE)) &&
        ((((uVar5 != MI_NAUTICALMINE && (uVar5 != MI_BRIEFCASE)) &&
          ((3 < uVar3 - 0x156 || (uVar3 - 0x156 == 1)))) &&
         ((uVar5 = (uint)(short)uVar3, uVar5 != MI_BEACHBALL && (uVar5 != MI_MAGNOCRANE_HOOK))))))
       && ((uVar5 != MI_WRECKING_BALL &&
           ((((uVar5 != MI_CRANE_MAGNET && (uVar5 != MI_MINI_MAGNET)) && (uVar5 != MI_CRANE_HARNESS)
             ) && ((uVar5 != MI_WINDSOCK && (uVar5 != MI_FLARE)))))))) {
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((byte)this->m_info & 7) == 4) {
        uVar5 = (*CModelInfo::ms_modelInfoPtrs[(short)uVar3]->_vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
        if (((ulong)uVar5 != 0) && ((*(ushort *)((ulong)uVar5 + 0x2c) & 0x7000 | 0x800) == 0x2800))
        {
          return true;
        }
      }
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((((byte)this->m_info & 7) != 4) || (((ulong)this[4].m_pRwObject & 0x100000000) == 0)) &&
         (bVar4 = CTrafficLights::IsMITrafficLight((int)this->m_nModelIndex), !bVar4)) {
        sVar2 = this->m_nModelIndex;
        if ((((int)sVar2 != (uint)MI_SINGLESTREETLIGHTS1) &&
            ((int)sVar2 != (uint)MI_SINGLESTREETLIGHTS2)) &&
           ((uVar5 = (uint)sVar2, uVar5 != MI_SINGLESTREETLIGHTS3 &&
            (uVar5 != MI_DOUBLESTREETLIGHTS)))) {
          this_00 = CModelInfo::ms_modelInfoPtrs[(int)uVar5];
                    /* Begin: lexical_block_6
                       Unresolved local var: Int32 C@[???]
                       Begin: inline int32 GetNum2dEffects(CBaseModelInfo * this) */
          if (this_00->m_num2dEffects == '\0') {
            return false;
          }
          i = 0;
                    /* Begin: lexical_block_6_1
                       Unresolved local var: C2dEffect * pEffect@[???] */
          while (pCVar6 = CBaseModelInfo::Get2dEffect(this_00,i), pCVar6->m_type != '\0') {
            i = i + 1;
            if ((int)(uint)this_00->m_num2dEffects <= i) {
              return false;
            }
          }
        }
      }
    }
    return true;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca894` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5ca894` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000147, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5ca894` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ca894` | **CAST** | `(unique, 0x10000147, 2)` | `(unique, 0x4c100, 2)` | Type cast without changing bit representation |
| 4 | `0x5ca8a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x5ca8a0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ca8a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ab, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5ca8a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x5ca8a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ca8a8` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 10 | `0x5ca8ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Integer inequality comparison (!=) |
| 11 | `0x5ca8b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x1000, 2)` | Integer equality comparison (==) |
| 12 | `0x5ca8bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x4800, 2)` | Integer equality comparison (==) |
| 13 | `0x5ca8c4` | **CBRANCH** | `` | `(ram, 0x5ca950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5ca8c8` | **INT_NOTEQUAL** | `(unique, 0x1000008f, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Integer inequality comparison (!=) |
| 15 | `0x5ca8cc` | **CBRANCH** | `` | `(ram, 0x5ca950, 1), (unique, 0x1000008f, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5ca8dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 17 | `0x5ca8dc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986212, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5ca8dc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000149, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x5ca8dc` | **CAST** | `(unique, 0x10000149, 2)` | `(unique, 0x4c100, 2)` | Type cast without changing bit representation |
| 20 | `0x5ca8e0` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5ca8f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 22 | `0x5ca8f0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986214, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x5ca8f4` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5ca904` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 25 | `0x5ca904` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986216, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x5ca904` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x1000014b, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x5ca904` | **CAST** | `(unique, 0x1000014b, 2)` | `(unique, 0x4c100, 2)` | Type cast without changing bit representation |
| 28 | `0x5ca908` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5ca918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 30 | `0x5ca918` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986218, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x5ca91c` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5ca92c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 33 | `0x5ca92c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x98621c, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x5ca930` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5ca938` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x156, 4)` | Integer subtraction |
| 36 | `0x5ca938` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4c100, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x5ca940` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 38 | `0x5ca940` | **CBRANCH** | `` | `(ram, 0x5ca960, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5ca944` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 40 | `0x5ca948` | **CBRANCH** | `` | `(ram, 0x5ca960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5ca94c` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5ca950` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 59 | `0x5ca950` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 60 | `0x5ca950` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 61 | `0x5ca950` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 62 | `0x5ca950` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 63 | `0x5ca950` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 64 | `0x5ca950` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 65 | `0x5ca950` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 66 | `0x5ca950` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 67 | `0x5ca950` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 68 | `0x5ca950` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 69 | `0x5ca950` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 70 | `0x5ca950` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 71 | `0x5ca950` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 72 | `0x5ca950` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 73 | `0x5ca950` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 74 | `0x5ca950` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 75 | `0x5ca95c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x5ca95c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 77 | `0x5ca95c` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 78 | `0x5ca95c` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 79 | `0x5ca95c` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 80 | `0x5ca95c` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 81 | `0x5ca95c` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 82 | `0x5ca95c` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 83 | `0x5ca95c` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 84 | `0x5ca95c` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 85 | `0x5ca95c` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 86 | `0x5ca95c` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 87 | `0x5ca95c` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 88 | `0x5ca95c` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 89 | `0x5ca95c` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 90 | `0x5ca95c` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 91 | `0x5ca95c` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 92 | `0x5ca95c` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 93 | `0x5ca95c` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 94 | `0x5ca95c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x5ca95c` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 96 | `0x5ca95c` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 97 | `0x5ca95c` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 98 | `0x5ca95c` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 99 | `0x5ca95c` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 100 | `0x5ca95c` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 101 | `0x5ca95c` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 102 | `0x5ca95c` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 103 | `0x5ca95c` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 104 | `0x5ca95c` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 105 | `0x5ca95c` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 106 | `0x5ca95c` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 107 | `0x5ca95c` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 108 | `0x5ca95c` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 109 | `0x5ca95c` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 110 | `0x5ca95c` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 111 | `0x5ca95c` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 112 | `0x5ca95c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 113 | `0x5ca95c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x5ca95c` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 115 | `0x5ca95c` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 116 | `0x5ca95c` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 117 | `0x5ca95c` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 118 | `0x5ca95c` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 119 | `0x5ca95c` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 120 | `0x5ca95c` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 121 | `0x5ca95c` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 122 | `0x5ca95c` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 123 | `0x5ca95c` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 124 | `0x5ca95c` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 125 | `0x5ca95c` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 126 | `0x5ca95c` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 127 | `0x5ca95c` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 128 | `0x5ca95c` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 129 | `0x5ca95c` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 130 | `0x5ca95c` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 131 | `0x5ca95c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 132 | `0x5ca95c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 133 | `0x5ca95c` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 134 | `0x5ca95c` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 135 | `0x5ca95c` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 136 | `0x5ca95c` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 137 | `0x5ca95c` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 138 | `0x5ca95c` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 139 | `0x5ca95c` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 140 | `0x5ca95c` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 141 | `0x5ca95c` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 142 | `0x5ca95c` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 143 | `0x5ca95c` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 144 | `0x5ca95c` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 145 | `0x5ca95c` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 146 | `0x5ca95c` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 147 | `0x5ca95c` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 148 | `0x5ca95c` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 149 | `0x5ca95c` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 150 | `0x5ca95c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 151 | `0x5ca95c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 152 | `0x5ca95c` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 153 | `0x5ca95c` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 154 | `0x5ca95c` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 155 | `0x5ca95c` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 156 | `0x5ca95c` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 157 | `0x5ca95c` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 158 | `0x5ca95c` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 159 | `0x5ca95c` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 160 | `0x5ca95c` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 161 | `0x5ca95c` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 162 | `0x5ca95c` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 163 | `0x5ca95c` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 164 | `0x5ca95c` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 165 | `0x5ca95c` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 166 | `0x5ca95c` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 167 | `0x5ca95c` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 168 | `0x5ca95c` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 169 | `0x5ca95c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 170 | `0x5ca95c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 171 | `0x5ca95c` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 172 | `0x5ca95c` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 173 | `0x5ca95c` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 174 | `0x5ca95c` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 175 | `0x5ca95c` | **COPY** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2)` | Direct copy/assignment of a value |
| 176 | `0x5ca95c` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 177 | `0x5ca95c` | **COPY** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2)` | Direct copy/assignment of a value |
| 178 | `0x5ca95c` | **COPY** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2)` | Direct copy/assignment of a value |
| 179 | `0x5ca95c` | **COPY** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2)` | Direct copy/assignment of a value |
| 180 | `0x5ca95c` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 181 | `0x5ca95c` | **COPY** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2)` | Direct copy/assignment of a value |
| 182 | `0x5ca95c` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 183 | `0x5ca95c` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 184 | `0x5ca95c` | **COPY** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2)` | Direct copy/assignment of a value |
| 185 | `0x5ca95c` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 186 | `0x5ca95c` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 187 | `0x5ca95c` | **COPY** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2)` | Direct copy/assignment of a value |
| 188 | `0x5ca95c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 189 | `0x5ca96c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 190 | `0x5ca96c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986272, 2)` | Zero-extend integer to a larger bit-width |
| 191 | `0x5ca96c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x1000014d, 2)` | Sign-extend integer to a larger bit-width |
| 192 | `0x5ca96c` | **CAST** | `(unique, 0x1000014d, 2)` | `(unique, 0x4c100, 2)` | Type cast without changing bit representation |
| 193 | `0x5ca970` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x5ca980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 195 | `0x5ca980` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862c6, 2)` | Zero-extend integer to a larger bit-width |
| 196 | `0x5ca984` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x5ca994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 198 | `0x5ca994` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862e6, 2)` | Zero-extend integer to a larger bit-width |
| 199 | `0x5ca998` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x5ca9a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 201 | `0x5ca9a8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862d8, 2)` | Zero-extend integer to a larger bit-width |
| 202 | `0x5ca9ac` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x5ca9bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 204 | `0x5ca9bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862f8, 2)` | Zero-extend integer to a larger bit-width |
| 205 | `0x5ca9c0` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5ca9d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 207 | `0x5ca9d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862d6, 2)` | Zero-extend integer to a larger bit-width |
| 208 | `0x5ca9d4` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x5ca9e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 210 | `0x5ca9e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862e4, 2)` | Zero-extend integer to a larger bit-width |
| 211 | `0x5ca9ec` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x5ca9fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 213 | `0x5ca9fc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986306, 2)` | Zero-extend integer to a larger bit-width |
| 214 | `0x5caa00` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x5caa04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x5caa04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5caa08` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000014f, 1), (const, 0x7, 1)` | Bitwise AND |
| 218 | `0x5caa08` | **CAST** | `(unique, 0x1000014f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 219 | `0x5caa0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 220 | `0x5caa10` | **CBRANCH** | `` | `(ram, 0x5caa3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x5caa14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 222 | `0x5caa14` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5caa18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x5caa18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x5caa1c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 226 | `0x5caa1c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x5caa1c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5caa1c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5caa1c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5caa1c` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5caa1c` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5caa1c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5caa1c` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5caa1c` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5caa1c` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5caa1c` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5caa1c` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5caa1c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5caa1c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5caa1c` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5caa1c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5caa1c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5caa1c` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5caa20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 245 | `0x5caa20` | **CBRANCH** | `` | `(ram, 0x5caa3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 246 | `0x5caa24` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 247 | `0x5caa24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 248 | `0x5caa24` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 249 | `0x5caa2c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 250 | `0x5caa30` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 251 | `0x5caa34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| 252 | `0x5caa38` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x5caa3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 254 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5caa3c` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5caa3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5caa40` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000158, 1), (const, 0x7, 1)` | Bitwise AND |
| 273 | `0x5caa40` | **CAST** | `(unique, 0x10000158, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 274 | `0x5caa44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 275 | `0x5caa48` | **CBRANCH** | `` | `(ram, 0x5caa54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x5caa4c` | **LOAD** | `(unique, 0x1000013f, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 277 | `0x5caa4c` | **PTRADD** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x5caa4c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5caa50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000093, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 280 | `0x5caa50` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 281 | `0x5caa50` | **INT_AND** | `(unique, 0x10000093, 1)` | `(unique, 0x10000159, 8), (const, 0x100000000, 8)` | Bitwise AND |
| 282 | `0x5caa50` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 283 | `0x5caa54` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 284 | `0x5caa54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5caa58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3309f0, 8), (register, 0x4000, 4)` | Direct function call |
| 286 | `0x5caa58` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 287 | `0x5caa58` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5caa58` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5caa58` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5caa58` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5caa58` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5caa58` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5caa58` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5caa58` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5caa58` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5caa58` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5caa58` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5caa58` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5caa58` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5caa58` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5caa58` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5caa58` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5caa58` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5caa5c` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (unique, 0x100000a4, 1)` | Conditional branch based on boolean condition |
| 305 | `0x5caa5c` | **BOOL_NEGATE** | `(unique, 0x100000a4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 306 | `0x5caa64` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 307 | `0x5caa64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5caa70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 309 | `0x5caa70` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 310 | `0x5caa70` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d2, 2)` | Zero-extend integer to a larger bit-width |
| 311 | `0x5caa74` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x5caa84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 313 | `0x5caa84` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d4, 2)` | Zero-extend integer to a larger bit-width |
| 314 | `0x5caa88` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 315 | `0x5caa98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 316 | `0x5caa98` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 317 | `0x5caa98` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d6, 2)` | Zero-extend integer to a larger bit-width |
| 318 | `0x5caa9c` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 319 | `0x5caaac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 320 | `0x5caaac` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d8, 2)` | Zero-extend integer to a larger bit-width |
| 321 | `0x5caab0` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x5caab4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000161, 4)` | Sign-extend integer to a larger bit-width |
| 323 | `0x5caab4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 324 | `0x5caab4` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5caab4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b3, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x5caab4` | **CAST** | `(unique, 0x10000161, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 327 | `0x5caab8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 328 | `0x5caab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5caabc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 330 | `0x5caabc` | **CBRANCH** | `` | `(ram, 0x5ca950, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 331 | `0x5caac0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x5caac4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (ram, 0x986212, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (ram, 0x986216, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (ram, 0x986218, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (ram, 0x98621c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (ram, 0x9862c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (ram, 0x9862e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5caac4` | **MULTIEQUAL** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (ram, 0x986306, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5caacc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x4098, 8), (register, 0x40a0, 4)` | Direct function call |
| 351 | `0x5caacc` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5caacc` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5caacc` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5caacc` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5caacc` | **INDIRECT** | `(ram, 0x986212, 2)` | `(ram, 0x986212, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5caacc` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5caacc` | **INDIRECT** | `(ram, 0x986216, 2)` | `(ram, 0x986216, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5caacc` | **INDIRECT** | `(ram, 0x986218, 2)` | `(ram, 0x986218, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5caacc` | **INDIRECT** | `(ram, 0x98621c, 2)` | `(ram, 0x98621c, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5caacc` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5caacc` | **INDIRECT** | `(ram, 0x9862c6, 2)` | `(ram, 0x9862c6, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5caacc` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5caacc` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5caacc` | **INDIRECT** | `(ram, 0x9862e4, 2)` | `(ram, 0x9862e4, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5caacc` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5caacc` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5caacc` | **INDIRECT** | `(ram, 0x986306, 2)` | `(ram, 0x986306, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5caad0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 369 | `0x5caad0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5caad4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 371 | `0x5caad4` | **CBRANCH** | `` | `(ram, 0x5ca94c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 372 | `0x5caad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 373 | `0x5caad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5caadc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 375 | `0x5caae0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 376 | `0x5caae8` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10000165, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 377 | `0x5caae8` | **CBRANCH** | `` | `(ram, 0x5caac4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 378 | `0x5caae8` | **CAST** | `(unique, 0x10000165, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| i | (unique, 0x22f00, 4) | ? | — | 503 | 952 | 449 |
| i | (register, 0x40a0, 4) | ? | — | 491 | 952 | 461 |
| i | (register, 0x40a0, 4) | ? | — | 951 | 952 | 1 |
| this_00 | (register, 0x4098, 8) | ? | — | 480 | 1186 | 706 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 411 | 787 | 376 |
| uVar1 | (unique, 0x24300, 2) | ? | — | 42 | 995 | 953 |
| this | (register, 0x4000, 8) | ? | — | 1174 | 1182 | 8 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 491 | 1185 | 694 |
| uVar5 | (register, 0x4000, 4) | ? | — | 353 | 693 | 340 |
| uVar5 | (register, 0x4040, 4) | ? | — | 454 | 1403 | 949 |
| uVar5 | (register, 0x4050, 4) | ? | — | 118 | 835 | 717 |
| uVar5 | (register, 0x4050, 4) | ? | — | 211 | 845 | 634 |
| bVar4 | (register, 0x4000, 1) | ? | — | 403 | 1024 | 621 |
| uVar3 | (unique, 0x4c100, 2) | ? | — | 22 | 1398 | 1376 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| i | (register, 0x40a0, 4) | 0x5caac4 | CALL@0x5caacc, INT_ADD@0x5caadc |

### SSA Def-Use Graph

Nodes: 14 | Edges: 54

## Decompiler AST

Nodes: 796 | Edges: 795

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca880 | — |
| block_1 | BlockNode | B1 | 0x5ca950 | — |
| block_2 | BlockNode | B2 | 0x5ca8c8 | — |
| block_3 | BlockNode | B3 | 0x5ca950 | — |
| block_4 | BlockNode | B4 | 0x5ca8d0 | — |
| block_5 | BlockNode | B5 | 0x5ca8e4 | — |
| block_6 | BlockNode | B6 | 0x5ca8f8 | — |
| block_7 | BlockNode | B7 | 0x5ca90c | — |
| block_8 | BlockNode | B8 | 0x5ca920 | — |
| block_9 | BlockNode | B9 | 0x5ca934 | — |
| block_10 | BlockNode | B10 | 0x5ca944 | — |
| block_11 | BlockNode | B11 | 0x5ca960 | — |
| block_12 | BlockNode | B12 | 0x5ca974 | — |
| block_13 | BlockNode | B13 | 0x5ca988 | — |
| block_14 | BlockNode | B14 | 0x5ca99c | — |
| block_15 | BlockNode | B15 | 0x5ca9b0 | — |
| block_16 | BlockNode | B16 | 0x5ca9c4 | — |
| block_17 | BlockNode | B17 | 0x5ca9d8 | — |
| block_18 | BlockNode | B18 | 0x5ca9f0 | — |
| block_19 | BlockNode | B19 | 0x5caa04 | — |
| block_20 | BlockNode | B20 | 0x5caa14 | — |
| block_21 | BlockNode | B21 | 0x5caa24 | — |
| block_22 | BlockNode | B22 | 0x5ca94c | — |
| block_23 | BlockNode | B23 | 0x5caa3c | — |
| block_24 | BlockNode | B24 | 0x5caa4c | — |
| block_25 | BlockNode | B25 | 0x5caa54 | — |
| block_26 | BlockNode | B26 | 0x5caa60 | — |
| block_27 | BlockNode | B27 | 0x5caa78 | — |
| block_28 | BlockNode | B28 | 0x5caa8c | — |
| block_29 | BlockNode | B29 | 0x5caaa0 | — |
| block_30 | BlockNode | B30 | 0x5caab4 | — |
| block_31 | BlockNode | B31 | 0x5ca950 | — |
| block_32 | BlockNode | B32 | 0x5caac0 | — |
| block_33 | BlockNode | B33 | 0x5caac4 | — |
| block_34 | BlockNode | B34 | 0x5caad8 | — |
| block_35 | BlockNode | B35 | 0x5ca950 | — |
| block_36 | BlockNode | B36 | 0x5ca94c | — |
| stmt_0 | StmtNode | load | 0x5ca894 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ca894 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (unique, 0x10000147, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca894 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca894 | 3 |
| expr_7 | ExprNode | (unique, 0x10000147, 2) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | load | 0x5ca8a0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca8a0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ca8a0 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ab, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | load | 0x5ca8a4 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ca8a4 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca8a8 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7800, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ca8ac | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x800, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca8b4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x1000, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ca8bc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x4800, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x5ca8c4 | 13 |
| expr_27 | ExprNode | None (ram, 0x5ca950, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ca8c8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008f, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5ca8cc | 15 |
| expr_31 | ExprNode | None (ram, 0x5ca950, 1), (unique, 0x1000008f, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ca8dc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ca8dc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (ram, 0x986212, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ca8dc | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (unique, 0x10000149, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ca8dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000149, 2) (unique, 0x4c100, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x5ca8e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x5ca94c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ca8f0 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ca8f0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (ram, 0x986214, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x5ca8f4 | 23 |
| expr_47 | ExprNode | None (ram, 0x5ca94c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ca904 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ca904 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (ram, 0x986216, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ca904 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (unique, 0x1000014b, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ca904 | 27 |
| expr_55 | ExprNode | (unique, 0x1000014b, 2) (unique, 0x4c100, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x5ca908 | 28 |
| expr_57 | ExprNode | None (ram, 0x5ca94c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ca918 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ca918 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (ram, 0x986218, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x5ca91c | 31 |
| expr_63 | ExprNode | None (ram, 0x5ca94c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ca92c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ca92c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (ram, 0x98621c, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x5ca930 | 34 |
| expr_69 | ExprNode | None (ram, 0x5ca94c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ca938 | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x156, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ca938 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (unique, 0x4c100, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ca940 | 37 |
| expr_75 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5ca940 | 38 |
| expr_77 | ExprNode | None (ram, 0x5ca960, 1), (unique, 0x1d00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ca944 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5ca948 | 40 |
| expr_81 | ExprNode | None (ram, 0x5ca960, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ca94c | 41 |
| expr_83 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)... | — | — |
| stmt_84 | StmtNode | assignment | 0x5ca94c | 42 |
| expr_85 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)... | — | — |
| stmt_86 | StmtNode | assignment | 0x5ca94c | 43 |
| expr_87 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)... | — | — |
| stmt_88 | StmtNode | assignment | 0x5ca94c | 44 |
| expr_89 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)... | — | — |
| stmt_90 | StmtNode | assignment | 0x5ca94c | 45 |
| expr_91 | ExprNode | (ram, 0x986212, 2) (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2)... | — | — |
| stmt_92 | StmtNode | assignment | 0x5ca94c | 46 |
| expr_93 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)... | — | — |
| stmt_94 | StmtNode | assignment | 0x5ca94c | 47 |
| expr_95 | ExprNode | (ram, 0x986216, 2) (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2)... | — | — |
| stmt_96 | StmtNode | assignment | 0x5ca94c | 48 |
| expr_97 | ExprNode | (ram, 0x986218, 2) (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2)... | — | — |
| stmt_98 | StmtNode | assignment | 0x5ca94c | 49 |
| expr_99 | ExprNode | (ram, 0x98621c, 2) (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2)... | — | — |
| stmt_100 | StmtNode | assignment | 0x5ca94c | 50 |
| expr_101 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2)... | — | — |
| stmt_102 | StmtNode | assignment | 0x5ca94c | 51 |
| expr_103 | ExprNode | (ram, 0x9862c6, 2) (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2)... | — | — |
| stmt_104 | StmtNode | assignment | 0x5ca94c | 52 |
| expr_105 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2)... | — | — |
| stmt_106 | StmtNode | assignment | 0x5ca94c | 53 |
| expr_107 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2)... | — | — |
| stmt_108 | StmtNode | assignment | 0x5ca94c | 54 |
| expr_109 | ExprNode | (ram, 0x9862e4, 2) (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2)... | — | — |
| stmt_110 | StmtNode | assignment | 0x5ca94c | 55 |
| expr_111 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2)... | — | — |
| stmt_112 | StmtNode | assignment | 0x5ca94c | 56 |
| expr_113 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2)... | — | — |
| stmt_114 | StmtNode | assignment | 0x5ca94c | 57 |
| expr_115 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2)... | — | — |
| stmt_116 | StmtNode | assignment | 0x5ca950 | 58 |
| expr_117 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ca950 | 59 |
| expr_119 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ca950 | 60 |
| expr_121 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ca950 | 61 |
| expr_123 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ca950 | 62 |
| expr_125 | ExprNode | (ram, 0x986212, 2) (ram, 0x986212, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ca950 | 63 |
| expr_127 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ca950 | 64 |
| expr_129 | ExprNode | (ram, 0x986216, 2) (ram, 0x986216, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ca950 | 65 |
| expr_131 | ExprNode | (ram, 0x986218, 2) (ram, 0x986218, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ca950 | 66 |
| expr_133 | ExprNode | (ram, 0x98621c, 2) (ram, 0x98621c, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ca950 | 67 |
| expr_135 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ca950 | 68 |
| expr_137 | ExprNode | (ram, 0x9862c6, 2) (ram, 0x9862c6, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ca950 | 69 |
| expr_139 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ca950 | 70 |
| expr_141 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ca950 | 71 |
| expr_143 | ExprNode | (ram, 0x9862e4, 2) (ram, 0x9862e4, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ca950 | 72 |
| expr_145 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ca950 | 73 |
| expr_147 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ca950 | 74 |
| expr_149 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2) | — | — |
| stmt_150 | StmtNode | return | 0x5ca95c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ca95c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ca95c | 77 |
| expr_155 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ca95c | 78 |
| expr_157 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ca95c | 79 |
| expr_159 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ca95c | 80 |
| expr_161 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ca95c | 81 |
| expr_163 | ExprNode | (ram, 0x986212, 2) (ram, 0x986212, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ca95c | 82 |
| expr_165 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ca95c | 83 |
| expr_167 | ExprNode | (ram, 0x986216, 2) (ram, 0x986216, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ca95c | 84 |
| expr_169 | ExprNode | (ram, 0x986218, 2) (ram, 0x986218, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ca95c | 85 |
| expr_171 | ExprNode | (ram, 0x98621c, 2) (ram, 0x98621c, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ca95c | 86 |
| expr_173 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ca95c | 87 |
| expr_175 | ExprNode | (ram, 0x9862c6, 2) (ram, 0x9862c6, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ca95c | 88 |
| expr_177 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ca95c | 89 |
| expr_179 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ca95c | 90 |
| expr_181 | ExprNode | (ram, 0x9862e4, 2) (ram, 0x9862e4, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ca95c | 91 |
| expr_183 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ca95c | 92 |
| expr_185 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ca95c | 93 |
| expr_187 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ca95c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ca95c | 95 |
| expr_191 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ca95c | 96 |
| expr_193 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ca95c | 97 |
| expr_195 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ca95c | 98 |
| expr_197 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ca95c | 99 |
| expr_199 | ExprNode | (ram, 0x986212, 2) (ram, 0x986212, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ca95c | 100 |
| expr_201 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ca95c | 101 |
| expr_203 | ExprNode | (ram, 0x986216, 2) (ram, 0x986216, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ca95c | 102 |
| expr_205 | ExprNode | (ram, 0x986218, 2) (ram, 0x986218, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ca95c | 103 |
| expr_207 | ExprNode | (ram, 0x98621c, 2) (ram, 0x98621c, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ca95c | 104 |
| expr_209 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ca95c | 105 |
| expr_211 | ExprNode | (ram, 0x9862c6, 2) (ram, 0x9862c6, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ca95c | 106 |
| expr_213 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ca95c | 107 |
| expr_215 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ca95c | 108 |
| expr_217 | ExprNode | (ram, 0x9862e4, 2) (ram, 0x9862e4, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ca95c | 109 |
| expr_219 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ca95c | 110 |
| expr_221 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ca95c | 111 |
| expr_223 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2) | — | — |
| stmt_224 | StmtNode | return | 0x5ca95c | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ca95c | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ca95c | 114 |
| expr_229 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ca95c | 115 |
| expr_231 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ca95c | 116 |
| expr_233 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ca95c | 117 |
| expr_235 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ca95c | 118 |
| expr_237 | ExprNode | (ram, 0x986212, 2) (ram, 0x986212, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ca95c | 119 |
| expr_239 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ca95c | 120 |
| expr_241 | ExprNode | (ram, 0x986216, 2) (ram, 0x986216, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x5ca95c | 121 |
| expr_243 | ExprNode | (ram, 0x986218, 2) (ram, 0x986218, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ca95c | 122 |
| expr_245 | ExprNode | (ram, 0x98621c, 2) (ram, 0x98621c, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ca95c | 123 |
| expr_247 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x5ca95c | 124 |
| expr_249 | ExprNode | (ram, 0x9862c6, 2) (ram, 0x9862c6, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ca95c | 125 |
| expr_251 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ca95c | 126 |
| expr_253 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x5ca95c | 127 |
| expr_255 | ExprNode | (ram, 0x9862e4, 2) (ram, 0x9862e4, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x5ca95c | 128 |
| expr_257 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ca95c | 129 |
| expr_259 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ca95c | 130 |
| expr_261 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2) | — | — |
| stmt_262 | StmtNode | return | 0x5ca95c | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5ca95c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5ca95c | 133 |
| expr_267 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x5ca95c | 134 |
| expr_269 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x5ca95c | 135 |
| expr_271 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x5ca95c | 136 |
| expr_273 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x5ca95c | 137 |
| expr_275 | ExprNode | (ram, 0x986212, 2) (ram, 0x986212, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x5ca95c | 138 |
| expr_277 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x5ca95c | 139 |
| expr_279 | ExprNode | (ram, 0x986216, 2) (ram, 0x986216, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x5ca95c | 140 |
| expr_281 | ExprNode | (ram, 0x986218, 2) (ram, 0x986218, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x5ca95c | 141 |
| expr_283 | ExprNode | (ram, 0x98621c, 2) (ram, 0x98621c, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x5ca95c | 142 |
| expr_285 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ca95c | 143 |
| expr_287 | ExprNode | (ram, 0x9862c6, 2) (ram, 0x9862c6, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x5ca95c | 144 |
| expr_289 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x5ca95c | 145 |
| expr_291 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ca95c | 146 |
| expr_293 | ExprNode | (ram, 0x9862e4, 2) (ram, 0x9862e4, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x5ca95c | 147 |
| expr_295 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x5ca95c | 148 |
| expr_297 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ca95c | 149 |
| expr_299 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2) | — | — |
| stmt_300 | StmtNode | return | 0x5ca95c | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5ca95c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ca95c | 152 |
| expr_305 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ca95c | 153 |
| expr_307 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ca95c | 154 |
| expr_309 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ca95c | 155 |
| expr_311 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ca95c | 156 |
| expr_313 | ExprNode | (ram, 0x986212, 2) (ram, 0x986212, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ca95c | 157 |
| expr_315 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ca95c | 158 |
| expr_317 | ExprNode | (ram, 0x986216, 2) (ram, 0x986216, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ca95c | 159 |
| expr_319 | ExprNode | (ram, 0x986218, 2) (ram, 0x986218, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ca95c | 160 |
| expr_321 | ExprNode | (ram, 0x98621c, 2) (ram, 0x98621c, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ca95c | 161 |
| expr_323 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x5ca95c | 162 |
| expr_325 | ExprNode | (ram, 0x9862c6, 2) (ram, 0x9862c6, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x5ca95c | 163 |
| expr_327 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x5ca95c | 164 |
| expr_329 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x5ca95c | 165 |
| expr_331 | ExprNode | (ram, 0x9862e4, 2) (ram, 0x9862e4, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ca95c | 166 |
| expr_333 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ca95c | 167 |
| expr_335 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ca95c | 168 |
| expr_337 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2) | — | — |
| stmt_338 | StmtNode | return | 0x5ca95c | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ca95c | 170 |
| expr_341 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5ca95c | 171 |
| expr_343 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ca95c | 172 |
| expr_345 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x5ca95c | 173 |
| expr_347 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x5ca95c | 174 |
| expr_349 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x5ca95c | 175 |
| expr_351 | ExprNode | (ram, 0x986212, 2) (ram, 0x986212, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x5ca95c | 176 |
| expr_353 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x5ca95c | 177 |
| expr_355 | ExprNode | (ram, 0x986216, 2) (ram, 0x986216, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x5ca95c | 178 |
| expr_357 | ExprNode | (ram, 0x986218, 2) (ram, 0x986218, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ca95c | 179 |
| expr_359 | ExprNode | (ram, 0x98621c, 2) (ram, 0x98621c, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x5ca95c | 180 |
| expr_361 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x5ca95c | 181 |
| expr_363 | ExprNode | (ram, 0x9862c6, 2) (ram, 0x9862c6, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x5ca95c | 182 |
| expr_365 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x5ca95c | 183 |
| expr_367 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x5ca95c | 184 |
| expr_369 | ExprNode | (ram, 0x9862e4, 2) (ram, 0x9862e4, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x5ca95c | 185 |
| expr_371 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x5ca95c | 186 |
| expr_373 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x5ca95c | 187 |
| expr_375 | ExprNode | (ram, 0x986306, 2) (ram, 0x986306, 2) | — | — |
| stmt_376 | StmtNode | return | 0x5ca95c | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5ca96c | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5ca96c | 190 |
| expr_381 | ExprNode | (register, 0x4040, 4) (ram, 0x986272, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x5ca96c | 191 |
| expr_383 | ExprNode | (register, 0x4050, 4) (unique, 0x1000014d, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x5ca96c | 192 |
| expr_385 | ExprNode | (unique, 0x1000014d, 2) (unique, 0x4c100, 2) | — | — |
| stmt_386 | StmtNode | branch | 0x5ca970 | 193 |
| expr_387 | ExprNode | None (ram, 0x5ca94c, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5ca980 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5ca980 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 4) (ram, 0x9862c6, 2) | — | — |
| stmt_392 | StmtNode | branch | 0x5ca984 | 196 |
| expr_393 | ExprNode | None (ram, 0x5ca94c, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x5ca994 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5ca994 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 4) (ram, 0x9862e6, 2) | — | — |
| stmt_398 | StmtNode | branch | 0x5ca998 | 199 |
| expr_399 | ExprNode | None (ram, 0x5ca94c, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5ca9a8 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5ca9a8 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 4) (ram, 0x9862d8, 2) | — | — |
| stmt_404 | StmtNode | branch | 0x5ca9ac | 202 |
| expr_405 | ExprNode | None (ram, 0x5ca94c, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5ca9bc | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5ca9bc | 204 |
| expr_409 | ExprNode | (register, 0x4040, 4) (ram, 0x9862f8, 2) | — | — |
| stmt_410 | StmtNode | branch | 0x5ca9c0 | 205 |
| expr_411 | ExprNode | None (ram, 0x5ca94c, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x5ca9d0 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5ca9d0 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 4) (ram, 0x9862d6, 2) | — | — |
| stmt_416 | StmtNode | branch | 0x5ca9d4 | 208 |
| expr_417 | ExprNode | None (ram, 0x5ca94c, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x5ca9e8 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5ca9e8 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 4) (ram, 0x9862e4, 2) | — | — |
| stmt_422 | StmtNode | branch | 0x5ca9ec | 211 |
| expr_423 | ExprNode | None (ram, 0x5ca94c, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x5ca9fc | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5ca9fc | 213 |
| expr_427 | ExprNode | (register, 0x4040, 4) (ram, 0x986306, 2) | — | — |
| stmt_428 | StmtNode | branch | 0x5caa00 | 214 |
| expr_429 | ExprNode | None (ram, 0x5ca94c, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | load | 0x5caa04 | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5caa04 | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5caa08 | 217 |
| expr_435 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000014f, 1), (const, 0x7, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x5caa08 | 218 |
| expr_437 | ExprNode | (unique, 0x1000014f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x5caa0c | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x5caa10 | 220 |
| expr_441 | ExprNode | None (ram, 0x5caa3c, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | load | 0x5caa14 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5caa14 | 222 |
| expr_445 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | load | 0x5caa18 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5caa18 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | call | 0x5caa1c | 225 |
| expr_451 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5caa1c | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5caa1c | 227 |
| expr_455 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x161, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5caa1c | 228 |
| expr_457 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x161, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5caa1c | 229 |
| expr_459 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x161, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5caa1c | 230 |
| expr_461 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x161, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca894 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5ca894 | (register, 0x4050, 8) = int_sext((unique, 0x10000147, 2)) | (register, 0x4050, 8) | (unique, 0x10000147, 2) | inferred |
| 2 | 0x5ca894 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x5ca894 | (unique, 0x10000147, 2) = cast((unique, 0x4c100, 2)) | (unique, 0x10000147, 2) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x5ca8a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x5ca8a0 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 6 | 0x5ca8a0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ab, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ab, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5ca8a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x5ca8a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x5ca8a8 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 10 | 0x5ca8ac | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x800, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 11 | 0x5ca8b4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x1000, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x1000, 2) | inferred |
| 12 | 0x5ca8bc | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x4800, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x4800, 2) | inferred |
| 13 | 0x5ca8c4 | if ((register, 0x108, 1)) goto (ram, 0x5ca950, 1) |  | (ram, 0x5ca950, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5ca8c8 | (unique, 0x1000008f, 1) = int_notequal((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000008f, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5ca8cc | if ((unique, 0x1000008f, 1)) goto (ram, 0x5ca950, 1) |  | (ram, 0x5ca950, 1), (unique, 0x1000008f, 1) | inferred |
| 16 | 0x5ca8dc | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 17 | 0x5ca8dc | (register, 0x4040, 4) = int_zext((ram, 0x986212, 2)) | (register, 0x4040, 4) | (ram, 0x986212, 2) | inferred |
| 18 | 0x5ca8dc | (register, 0x4050, 4) = int_sext((unique, 0x10000149, 2)) | (register, 0x4050, 4) | (unique, 0x10000149, 2) | inferred |
| 19 | 0x5ca8dc | (unique, 0x10000149, 2) = cast((unique, 0x4c100, 2)) | (unique, 0x10000149, 2) | (unique, 0x4c100, 2) | inferred |
| 20 | 0x5ca8e0 | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x5ca8f0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 22 | 0x5ca8f0 | (register, 0x4040, 4) = int_zext((ram, 0x986214, 2)) | (register, 0x4040, 4) | (ram, 0x986214, 2) | inferred |
| 23 | 0x5ca8f4 | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5ca904 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 25 | 0x5ca904 | (register, 0x4040, 4) = int_zext((ram, 0x986216, 2)) | (register, 0x4040, 4) | (ram, 0x986216, 2) | inferred |
| 26 | 0x5ca904 | (register, 0x4050, 4) = int_sext((unique, 0x1000014b, 2)) | (register, 0x4050, 4) | (unique, 0x1000014b, 2) | inferred |
| 27 | 0x5ca904 | (unique, 0x1000014b, 2) = cast((unique, 0x4c100, 2)) | (unique, 0x1000014b, 2) | (unique, 0x4c100, 2) | inferred |
| 28 | 0x5ca908 | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x5ca918 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 30 | 0x5ca918 | (register, 0x4040, 4) = int_zext((ram, 0x986218, 2)) | (register, 0x4040, 4) | (ram, 0x986218, 2) | inferred |
| 31 | 0x5ca91c | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x5ca92c | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 33 | 0x5ca92c | (register, 0x4040, 4) = int_zext((ram, 0x98621c, 2)) | (register, 0x4040, 4) | (ram, 0x98621c, 2) | inferred |
| 34 | 0x5ca930 | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x5ca938 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x156, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x156, 4) | exact |
| 36 | 0x5ca938 | (register, 0x4040, 4) = int_zext((unique, 0x4c100, 2)) | (register, 0x4040, 4) | (unique, 0x4c100, 2) | inferred |
| 37 | 0x5ca940 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 38 | 0x5ca940 | if ((unique, 0x1d00, 1)) goto (ram, 0x5ca960, 1) |  | (ram, 0x5ca960, 1), (unique, 0x1d00, 1) | inferred |
| 39 | 0x5ca944 | (register, 0x108, 1) = int_equal((unique, 0x78c00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (const, 0x1, 4) | inferred |
| 40 | 0x5ca948 | if ((register, 0x108, 1)) goto (ram, 0x5ca960, 1) |  | (ram, 0x5ca960, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5ca94c | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0... | inferred |
| 42 | 0x5ca94c | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0... | inferred |
| 43 | 0x5ca94c | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0... | inferred |
| 44 | 0x5ca94c | (ram, 0x9861d8, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0... | inferred |
| 45 | 0x5ca94c | (ram, 0x986212, 2) = phi((ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0... | inferred |
| 46 | 0x5ca94c | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0... | inferred |
| 47 | 0x5ca94c | (ram, 0x986216, 2) = phi((ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0... | inferred |
| 48 | 0x5ca94c | (ram, 0x986218, 2) = phi((ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0... | inferred |
| 49 | 0x5ca94c | (ram, 0x98621c, 2) = phi((ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0... | inferred |
| 50 | 0x5ca94c | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0... | inferred |
| 51 | 0x5ca94c | (ram, 0x9862c6, 2) = phi((ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0... | inferred |
| 52 | 0x5ca94c | (ram, 0x9862d6, 2) = phi((ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0... | inferred |
| 53 | 0x5ca94c | (ram, 0x9862d8, 2) = phi((ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0... | inferred |
| 54 | 0x5ca94c | (ram, 0x9862e4, 2) = phi((ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0... | inferred |
| 55 | 0x5ca94c | (ram, 0x9862e6, 2) = phi((ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0... | inferred |
| 56 | 0x5ca94c | (ram, 0x9862f8, 2) = phi((ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0... | inferred |
| 57 | 0x5ca94c | (ram, 0x986306, 2) = phi((ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0... | inferred |
| 58 | 0x5ca950 | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 59 | 0x5ca950 | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 60 | 0x5ca950 | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 61 | 0x5ca950 | (ram, 0x9861d8, 2) = copy((ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2) | inferred |
| 62 | 0x5ca950 | (ram, 0x986212, 2) = copy((ram, 0x986212, 2)) | (ram, 0x986212, 2) | (ram, 0x986212, 2) | inferred |
| 63 | 0x5ca950 | (ram, 0x986214, 2) = copy((ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2) | inferred |
| 64 | 0x5ca950 | (ram, 0x986216, 2) = copy((ram, 0x986216, 2)) | (ram, 0x986216, 2) | (ram, 0x986216, 2) | inferred |
| 65 | 0x5ca950 | (ram, 0x986218, 2) = copy((ram, 0x986218, 2)) | (ram, 0x986218, 2) | (ram, 0x986218, 2) | inferred |
| 66 | 0x5ca950 | (ram, 0x98621c, 2) = copy((ram, 0x98621c, 2)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2) | inferred |
| 67 | 0x5ca950 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 68 | 0x5ca950 | (ram, 0x9862c6, 2) = copy((ram, 0x9862c6, 2)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2) | inferred |
| 69 | 0x5ca950 | (ram, 0x9862d6, 2) = copy((ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2) | inferred |
| 70 | 0x5ca950 | (ram, 0x9862d8, 2) = copy((ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2) | inferred |
| 71 | 0x5ca950 | (ram, 0x9862e4, 2) = copy((ram, 0x9862e4, 2)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2) | inferred |
| 72 | 0x5ca950 | (ram, 0x9862e6, 2) = copy((ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2) | inferred |
| 73 | 0x5ca950 | (ram, 0x9862f8, 2) = copy((ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2) | inferred |
| 74 | 0x5ca950 | (ram, 0x986306, 2) = copy((ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2) | inferred |
| 75 | 0x5ca95c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x5ca95c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 77 | 0x5ca95c | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 78 | 0x5ca95c | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 79 | 0x5ca95c | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 80 | 0x5ca95c | (ram, 0x9861d8, 2) = copy((ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2) | inferred |
| 81 | 0x5ca95c | (ram, 0x986212, 2) = copy((ram, 0x986212, 2)) | (ram, 0x986212, 2) | (ram, 0x986212, 2) | inferred |
| 82 | 0x5ca95c | (ram, 0x986214, 2) = copy((ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2) | inferred |
| 83 | 0x5ca95c | (ram, 0x986216, 2) = copy((ram, 0x986216, 2)) | (ram, 0x986216, 2) | (ram, 0x986216, 2) | inferred |
| 84 | 0x5ca95c | (ram, 0x986218, 2) = copy((ram, 0x986218, 2)) | (ram, 0x986218, 2) | (ram, 0x986218, 2) | inferred |
| 85 | 0x5ca95c | (ram, 0x98621c, 2) = copy((ram, 0x98621c, 2)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2) | inferred |
| 86 | 0x5ca95c | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 87 | 0x5ca95c | (ram, 0x9862c6, 2) = copy((ram, 0x9862c6, 2)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2) | inferred |
| 88 | 0x5ca95c | (ram, 0x9862d6, 2) = copy((ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2) | inferred |
| 89 | 0x5ca95c | (ram, 0x9862d8, 2) = copy((ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2) | inferred |
| 90 | 0x5ca95c | (ram, 0x9862e4, 2) = copy((ram, 0x9862e4, 2)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2) | inferred |
| 91 | 0x5ca95c | (ram, 0x9862e6, 2) = copy((ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2) | inferred |
| 92 | 0x5ca95c | (ram, 0x9862f8, 2) = copy((ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2) | inferred |
| 93 | 0x5ca95c | (ram, 0x986306, 2) = copy((ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2) | inferred |
| 94 | 0x5ca95c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x5ca95c | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 96 | 0x5ca95c | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 97 | 0x5ca95c | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 98 | 0x5ca95c | (ram, 0x9861d8, 2) = copy((ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2) | inferred |
| 99 | 0x5ca95c | (ram, 0x986212, 2) = copy((ram, 0x986212, 2)) | (ram, 0x986212, 2) | (ram, 0x986212, 2) | inferred |
| 100 | 0x5ca95c | (ram, 0x986214, 2) = copy((ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2) | inferred |
| 101 | 0x5ca95c | (ram, 0x986216, 2) = copy((ram, 0x986216, 2)) | (ram, 0x986216, 2) | (ram, 0x986216, 2) | inferred |
| 102 | 0x5ca95c | (ram, 0x986218, 2) = copy((ram, 0x986218, 2)) | (ram, 0x986218, 2) | (ram, 0x986218, 2) | inferred |
| 103 | 0x5ca95c | (ram, 0x98621c, 2) = copy((ram, 0x98621c, 2)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2) | inferred |
| 104 | 0x5ca95c | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 105 | 0x5ca95c | (ram, 0x9862c6, 2) = copy((ram, 0x9862c6, 2)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2) | inferred |
| 106 | 0x5ca95c | (ram, 0x9862d6, 2) = copy((ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2) | inferred |
| 107 | 0x5ca95c | (ram, 0x9862d8, 2) = copy((ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2) | inferred |
| 108 | 0x5ca95c | (ram, 0x9862e4, 2) = copy((ram, 0x9862e4, 2)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2) | inferred |
| 109 | 0x5ca95c | (ram, 0x9862e6, 2) = copy((ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2) | inferred |
| 110 | 0x5ca95c | (ram, 0x9862f8, 2) = copy((ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2) | inferred |
| 111 | 0x5ca95c | (ram, 0x986306, 2) = copy((ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2) | inferred |
| 112 | 0x5ca95c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 113 | 0x5ca95c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x5ca95c | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 115 | 0x5ca95c | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 116 | 0x5ca95c | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 117 | 0x5ca95c | (ram, 0x9861d8, 2) = copy((ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2) | inferred |
| 118 | 0x5ca95c | (ram, 0x986212, 2) = copy((ram, 0x986212, 2)) | (ram, 0x986212, 2) | (ram, 0x986212, 2) | inferred |
| 119 | 0x5ca95c | (ram, 0x986214, 2) = copy((ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2) | inferred |
| 120 | 0x5ca95c | (ram, 0x986216, 2) = copy((ram, 0x986216, 2)) | (ram, 0x986216, 2) | (ram, 0x986216, 2) | inferred |
| 121 | 0x5ca95c | (ram, 0x986218, 2) = copy((ram, 0x986218, 2)) | (ram, 0x986218, 2) | (ram, 0x986218, 2) | inferred |
| 122 | 0x5ca95c | (ram, 0x98621c, 2) = copy((ram, 0x98621c, 2)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2) | inferred |
| 123 | 0x5ca95c | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 124 | 0x5ca95c | (ram, 0x9862c6, 2) = copy((ram, 0x9862c6, 2)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2) | inferred |
| 125 | 0x5ca95c | (ram, 0x9862d6, 2) = copy((ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2) | inferred |
| 126 | 0x5ca95c | (ram, 0x9862d8, 2) = copy((ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2) | inferred |
| 127 | 0x5ca95c | (ram, 0x9862e4, 2) = copy((ram, 0x9862e4, 2)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2) | inferred |
| 128 | 0x5ca95c | (ram, 0x9862e6, 2) = copy((ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2) | inferred |
| 129 | 0x5ca95c | (ram, 0x9862f8, 2) = copy((ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2) | inferred |
| 130 | 0x5ca95c | (ram, 0x986306, 2) = copy((ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2) | inferred |
| 131 | 0x5ca95c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 132 | 0x5ca95c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 133 | 0x5ca95c | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 134 | 0x5ca95c | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 135 | 0x5ca95c | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 136 | 0x5ca95c | (ram, 0x9861d8, 2) = copy((ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2) | inferred |
| 137 | 0x5ca95c | (ram, 0x986212, 2) = copy((ram, 0x986212, 2)) | (ram, 0x986212, 2) | (ram, 0x986212, 2) | inferred |
| 138 | 0x5ca95c | (ram, 0x986214, 2) = copy((ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2) | inferred |
| 139 | 0x5ca95c | (ram, 0x986216, 2) = copy((ram, 0x986216, 2)) | (ram, 0x986216, 2) | (ram, 0x986216, 2) | inferred |
| 140 | 0x5ca95c | (ram, 0x986218, 2) = copy((ram, 0x986218, 2)) | (ram, 0x986218, 2) | (ram, 0x986218, 2) | inferred |
| 141 | 0x5ca95c | (ram, 0x98621c, 2) = copy((ram, 0x98621c, 2)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2) | inferred |
| 142 | 0x5ca95c | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 143 | 0x5ca95c | (ram, 0x9862c6, 2) = copy((ram, 0x9862c6, 2)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2) | inferred |
| 144 | 0x5ca95c | (ram, 0x9862d6, 2) = copy((ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2) | inferred |
| 145 | 0x5ca95c | (ram, 0x9862d8, 2) = copy((ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2) | inferred |
| 146 | 0x5ca95c | (ram, 0x9862e4, 2) = copy((ram, 0x9862e4, 2)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2) | inferred |
| 147 | 0x5ca95c | (ram, 0x9862e6, 2) = copy((ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2) | inferred |
| 148 | 0x5ca95c | (ram, 0x9862f8, 2) = copy((ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2) | inferred |
| 149 | 0x5ca95c | (ram, 0x986306, 2) = copy((ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2) | inferred |
| 150 | 0x5ca95c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 151 | 0x5ca95c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 152 | 0x5ca95c | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 153 | 0x5ca95c | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 154 | 0x5ca95c | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 155 | 0x5ca95c | (ram, 0x9861d8, 2) = copy((ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2) | inferred |
| 156 | 0x5ca95c | (ram, 0x986212, 2) = copy((ram, 0x986212, 2)) | (ram, 0x986212, 2) | (ram, 0x986212, 2) | inferred |
| 157 | 0x5ca95c | (ram, 0x986214, 2) = copy((ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2) | inferred |
| 158 | 0x5ca95c | (ram, 0x986216, 2) = copy((ram, 0x986216, 2)) | (ram, 0x986216, 2) | (ram, 0x986216, 2) | inferred |
| 159 | 0x5ca95c | (ram, 0x986218, 2) = copy((ram, 0x986218, 2)) | (ram, 0x986218, 2) | (ram, 0x986218, 2) | inferred |
| 160 | 0x5ca95c | (ram, 0x98621c, 2) = copy((ram, 0x98621c, 2)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2) | inferred |
| 161 | 0x5ca95c | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 162 | 0x5ca95c | (ram, 0x9862c6, 2) = copy((ram, 0x9862c6, 2)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2) | inferred |
| 163 | 0x5ca95c | (ram, 0x9862d6, 2) = copy((ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2) | inferred |
| 164 | 0x5ca95c | (ram, 0x9862d8, 2) = copy((ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2) | inferred |
| 165 | 0x5ca95c | (ram, 0x9862e4, 2) = copy((ram, 0x9862e4, 2)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2) | inferred |
| 166 | 0x5ca95c | (ram, 0x9862e6, 2) = copy((ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2) | inferred |
| 167 | 0x5ca95c | (ram, 0x9862f8, 2) = copy((ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2) | inferred |
| 168 | 0x5ca95c | (ram, 0x986306, 2) = copy((ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2) | inferred |
| 169 | 0x5ca95c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 170 | 0x5ca95c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 171 | 0x5ca95c | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 172 | 0x5ca95c | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 173 | 0x5ca95c | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 174 | 0x5ca95c | (ram, 0x9861d8, 2) = copy((ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2) | inferred |
| 175 | 0x5ca95c | (ram, 0x986212, 2) = copy((ram, 0x986212, 2)) | (ram, 0x986212, 2) | (ram, 0x986212, 2) | inferred |
| 176 | 0x5ca95c | (ram, 0x986214, 2) = copy((ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2) | inferred |
| 177 | 0x5ca95c | (ram, 0x986216, 2) = copy((ram, 0x986216, 2)) | (ram, 0x986216, 2) | (ram, 0x986216, 2) | inferred |
| 178 | 0x5ca95c | (ram, 0x986218, 2) = copy((ram, 0x986218, 2)) | (ram, 0x986218, 2) | (ram, 0x986218, 2) | inferred |
| 179 | 0x5ca95c | (ram, 0x98621c, 2) = copy((ram, 0x98621c, 2)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2) | inferred |
| 180 | 0x5ca95c | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 181 | 0x5ca95c | (ram, 0x9862c6, 2) = copy((ram, 0x9862c6, 2)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2) | inferred |
| 182 | 0x5ca95c | (ram, 0x9862d6, 2) = copy((ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2) | inferred |
| 183 | 0x5ca95c | (ram, 0x9862d8, 2) = copy((ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2) | inferred |
| 184 | 0x5ca95c | (ram, 0x9862e4, 2) = copy((ram, 0x9862e4, 2)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2) | inferred |
| 185 | 0x5ca95c | (ram, 0x9862e6, 2) = copy((ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2) | inferred |
| 186 | 0x5ca95c | (ram, 0x9862f8, 2) = copy((ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2) | inferred |
| 187 | 0x5ca95c | (ram, 0x986306, 2) = copy((ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2) | inferred |
| 188 | 0x5ca95c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 189 | 0x5ca96c | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 190 | 0x5ca96c | (register, 0x4040, 4) = int_zext((ram, 0x986272, 2)) | (register, 0x4040, 4) | (ram, 0x986272, 2) | inferred |
| 191 | 0x5ca96c | (register, 0x4050, 4) = int_sext((unique, 0x1000014d, 2)) | (register, 0x4050, 4) | (unique, 0x1000014d, 2) | inferred |
| 192 | 0x5ca96c | (unique, 0x1000014d, 2) = cast((unique, 0x4c100, 2)) | (unique, 0x1000014d, 2) | (unique, 0x4c100, 2) | inferred |
| 193 | 0x5ca970 | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 194 | 0x5ca980 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 195 | 0x5ca980 | (register, 0x4040, 4) = int_zext((ram, 0x9862c6, 2)) | (register, 0x4040, 4) | (ram, 0x9862c6, 2) | inferred |
| 196 | 0x5ca984 | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 197 | 0x5ca994 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 198 | 0x5ca994 | (register, 0x4040, 4) = int_zext((ram, 0x9862e6, 2)) | (register, 0x4040, 4) | (ram, 0x9862e6, 2) | inferred |
| 199 | 0x5ca998 | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 200 | 0x5ca9a8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 201 | 0x5ca9a8 | (register, 0x4040, 4) = int_zext((ram, 0x9862d8, 2)) | (register, 0x4040, 4) | (ram, 0x9862d8, 2) | inferred |
| 202 | 0x5ca9ac | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 203 | 0x5ca9bc | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 204 | 0x5ca9bc | (register, 0x4040, 4) = int_zext((ram, 0x9862f8, 2)) | (register, 0x4040, 4) | (ram, 0x9862f8, 2) | inferred |
| 205 | 0x5ca9c0 | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 206 | 0x5ca9d0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 207 | 0x5ca9d0 | (register, 0x4040, 4) = int_zext((ram, 0x9862d6, 2)) | (register, 0x4040, 4) | (ram, 0x9862d6, 2) | inferred |
| 208 | 0x5ca9d4 | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 209 | 0x5ca9e8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 210 | 0x5ca9e8 | (register, 0x4040, 4) = int_zext((ram, 0x9862e4, 2)) | (register, 0x4040, 4) | (ram, 0x9862e4, 2) | inferred |
| 211 | 0x5ca9ec | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 212 | 0x5ca9fc | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 213 | 0x5ca9fc | (register, 0x4040, 4) = int_zext((ram, 0x986306, 2)) | (register, 0x4040, 4) | (ram, 0x986306, 2) | inferred |
| 214 | 0x5caa00 | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 215 | 0x5caa04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x5caa04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 217 | 0x5caa08 | (unique, 0x24300, 1) = int_and((unique, 0x1000014f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000014f, 1), (const, 0x7, 1) | inferred |
| 218 | 0x5caa08 | (unique, 0x1000014f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000014f, 1) | (unique, 0x4a100, 1) | inferred |
| 219 | 0x5caa0c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 220 | 0x5caa10 | if ((register, 0x108, 1)) goto (ram, 0x5caa3c, 1) |  | (ram, 0x5caa3c, 1), (register, 0x108, 1) | inferred |
| 221 | 0x5caa14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 222 | 0x5caa14 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5caa18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x5caa18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 225 | 0x5caa1c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 226 | 0x5caa1c | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 227 | 0x5caa1c | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x161, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x161, 4) | inferred |
| 228 | 0x5caa1c | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x161, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x161, 4) | inferred |
| 229 | 0x5caa1c | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x161, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x161, 4) | inferred |
| 230 | 0x5caa1c | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x161, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x161, 4) | inferred |
| 231 | 0x5caa1c | (ram, 0x986212, 2) = indirect((ram, 0x986212, 2), (const, 0x161, 4)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (const, 0x161, 4) | inferred |
| 232 | 0x5caa1c | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x161, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x161, 4) | inferred |
| 233 | 0x5caa1c | (ram, 0x986216, 2) = indirect((ram, 0x986216, 2), (const, 0x161, 4)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (const, 0x161, 4) | inferred |
| 234 | 0x5caa1c | (ram, 0x986218, 2) = indirect((ram, 0x986218, 2), (const, 0x161, 4)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (const, 0x161, 4) | inferred |
| 235 | 0x5caa1c | (ram, 0x98621c, 2) = indirect((ram, 0x98621c, 2), (const, 0x161, 4)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (const, 0x161, 4) | inferred |
| 236 | 0x5caa1c | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x161, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x161, 4) | inferred |
| 237 | 0x5caa1c | (ram, 0x9862c6, 2) = indirect((ram, 0x9862c6, 2), (const, 0x161, 4)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (const, 0x161, 4) | inferred |
| 238 | 0x5caa1c | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x161, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x161, 4) | inferred |
| 239 | 0x5caa1c | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x161, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x161, 4) | inferred |
| 240 | 0x5caa1c | (ram, 0x9862e4, 2) = indirect((ram, 0x9862e4, 2), (const, 0x161, 4)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (const, 0x161, 4) | inferred |
| 241 | 0x5caa1c | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x161, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x161, 4) | inferred |
| 242 | 0x5caa1c | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x161, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x161, 4) | inferred |
| 243 | 0x5caa1c | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x161, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x161, 4) | inferred |
| 244 | 0x5caa20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x5caa20 | if ((unique, 0x31600, 1)) goto (ram, 0x5caa3c, 1) |  | (ram, 0x5caa3c, 1), (unique, 0x31600, 1) | inferred |
| 246 | 0x5caa24 | (unique, 0x10000150, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 247 | 0x5caa24 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 248 | 0x5caa24 | (unique, 0xbe00, 8) = cast((unique, 0x10000150, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000150, 8) | inferred |
| 249 | 0x5caa2c | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7000, 2) | inferred |
| 250 | 0x5caa30 | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 251 | 0x5caa34 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x2800, 2) | inferred |
| 252 | 0x5caa38 | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 253 | 0x5caa3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 254 | 0x5caa3c | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | inferred |
| 255 | 0x5caa3c | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | inferred |
| 256 | 0x5caa3c | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | inferred |
| 257 | 0x5caa3c | (ram, 0x9861d8, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | inferred |
| 258 | 0x5caa3c | (ram, 0x986212, 2) = phi((ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (ram, 0x986212, 2), (ram, 0x986212, 2) | inferred |
| 259 | 0x5caa3c | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2) | inferred |
| 260 | 0x5caa3c | (ram, 0x986216, 2) = phi((ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (ram, 0x986216, 2), (ram, 0x986216, 2) | inferred |
| 261 | 0x5caa3c | (ram, 0x986218, 2) = phi((ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (ram, 0x986218, 2), (ram, 0x986218, 2) | inferred |
| 262 | 0x5caa3c | (ram, 0x98621c, 2) = phi((ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (ram, 0x98621c, 2), (ram, 0x98621c, 2) | inferred |
| 263 | 0x5caa3c | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2) | inferred |
| 264 | 0x5caa3c | (ram, 0x9862c6, 2) = phi((ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (ram, 0x9862c6, 2), (ram, 0x9862c6, 2) | inferred |
| 265 | 0x5caa3c | (ram, 0x9862d6, 2) = phi((ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2) | inferred |
| 266 | 0x5caa3c | (ram, 0x9862d8, 2) = phi((ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2) | inferred |
| 267 | 0x5caa3c | (ram, 0x9862e4, 2) = phi((ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (ram, 0x9862e4, 2), (ram, 0x9862e4, 2) | inferred |
| 268 | 0x5caa3c | (ram, 0x9862e6, 2) = phi((ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2) | inferred |
| 269 | 0x5caa3c | (ram, 0x9862f8, 2) = phi((ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2) | inferred |
| 270 | 0x5caa3c | (ram, 0x986306, 2) = phi((ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (ram, 0x986306, 2), (ram, 0x986306, 2) | inferred |
| 271 | 0x5caa3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 272 | 0x5caa40 | (unique, 0x24300, 1) = int_and((unique, 0x10000158, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000158, 1), (const, 0x7, 1) | inferred |
| 273 | 0x5caa40 | (unique, 0x10000158, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000158, 1) | (unique, 0x4a100, 1) | inferred |
| 274 | 0x5caa44 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 275 | 0x5caa48 | if ((register, 0x108, 1)) goto (ram, 0x5caa54, 1) |  | (ram, 0x5caa54, 1), (register, 0x108, 1) | inferred |
| 276 | 0x5caa4c | (unique, 0x1000013f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000013f, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 277 | 0x5caa4c | (unique, 0x100000db, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 278 | 0x5caa4c | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x20, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x20, 8) | inferred |
| 279 | 0x5caa50 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000093, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000093, 1), (const, 0x0, 8) | inferred |
| 280 | 0x5caa50 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (unique, 0x30c00, 1) | inferred |
| 281 | 0x5caa50 | (unique, 0x10000093, 1) = int_and((unique, 0x10000159, 8), (const, 0x100000000, 8)) | (unique, 0x10000093, 1) | (unique, 0x10000159, 8), (const, 0x100000000, 8) | inferred |
| 282 | 0x5caa50 | (unique, 0x10000159, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0x10000159, 8) | (unique, 0x1000013f, 8) | inferred |
| 283 | 0x5caa54 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 284 | 0x5caa54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 285 | 0x5caa58 | (register, 0x4000, 1) = (ram, 0x3309f0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3309f0, 8), (register, 0x4000, 4) | inferred |
| 286 | 0x5caa58 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 287 | 0x5caa58 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x193, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x193, 4) | inferred |
| 288 | 0x5caa58 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x193, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x193, 4) | inferred |
| 289 | 0x5caa58 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x193, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x193, 4) | inferred |
| 290 | 0x5caa58 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x193, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x193, 4) | inferred |
| 291 | 0x5caa58 | (ram, 0x986212, 2) = indirect((ram, 0x986212, 2), (const, 0x193, 4)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (const, 0x193, 4) | inferred |
| 292 | 0x5caa58 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x193, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x193, 4) | inferred |
| 293 | 0x5caa58 | (ram, 0x986216, 2) = indirect((ram, 0x986216, 2), (const, 0x193, 4)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (const, 0x193, 4) | inferred |
| 294 | 0x5caa58 | (ram, 0x986218, 2) = indirect((ram, 0x986218, 2), (const, 0x193, 4)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (const, 0x193, 4) | inferred |
| 295 | 0x5caa58 | (ram, 0x98621c, 2) = indirect((ram, 0x98621c, 2), (const, 0x193, 4)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (const, 0x193, 4) | inferred |
| 296 | 0x5caa58 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x193, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x193, 4) | inferred |
| 297 | 0x5caa58 | (ram, 0x9862c6, 2) = indirect((ram, 0x9862c6, 2), (const, 0x193, 4)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (const, 0x193, 4) | inferred |
| 298 | 0x5caa58 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x193, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x193, 4) | inferred |
| 299 | 0x5caa58 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x193, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x193, 4) | inferred |
| 300 | 0x5caa58 | (ram, 0x9862e4, 2) = indirect((ram, 0x9862e4, 2), (const, 0x193, 4)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (const, 0x193, 4) | inferred |
| 301 | 0x5caa58 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x193, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x193, 4) | inferred |
| 302 | 0x5caa58 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x193, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x193, 4) | inferred |
| 303 | 0x5caa58 | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x193, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x193, 4) | inferred |
| 304 | 0x5caa5c | if ((unique, 0x100000a4, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (unique, 0x100000a4, 1) | inferred |
| 305 | 0x5caa5c | (unique, 0x100000a4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000a4, 1) | (register, 0x4000, 1) | inferred |
| 306 | 0x5caa64 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 307 | 0x5caa64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 308 | 0x5caa70 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 309 | 0x5caa70 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 310 | 0x5caa70 | (register, 0x4048, 4) = int_zext((ram, 0x9861d2, 2)) | (register, 0x4048, 4) | (ram, 0x9861d2, 2) | inferred |
| 311 | 0x5caa74 | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 312 | 0x5caa84 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 313 | 0x5caa84 | (register, 0x4048, 4) = int_zext((ram, 0x9861d4, 2)) | (register, 0x4048, 4) | (ram, 0x9861d4, 2) | inferred |
| 314 | 0x5caa88 | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 315 | 0x5caa98 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 316 | 0x5caa98 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 317 | 0x5caa98 | (register, 0x4048, 4) = int_zext((ram, 0x9861d6, 2)) | (register, 0x4048, 4) | (ram, 0x9861d6, 2) | inferred |
| 318 | 0x5caa9c | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 319 | 0x5caaac | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 320 | 0x5caaac | (register, 0x4048, 4) = int_zext((ram, 0x9861d8, 2)) | (register, 0x4048, 4) | (ram, 0x9861d8, 2) | inferred |
| 321 | 0x5caab0 | if ((register, 0x108, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (register, 0x108, 1) | inferred |
| 322 | 0x5caab4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000161, 4)) | (unique, 0xb700, 8) | (unique, 0x10000161, 4) | inferred |
| 323 | 0x5caab4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 324 | 0x5caab4 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 325 | 0x5caab4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b3, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b3, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 326 | 0x5caab4 | (unique, 0x10000161, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000161, 4) | (register, 0x4040, 4) | inferred |
| 327 | 0x5caab8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 328 | 0x5caab8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x27, 8) | inferred |
| 329 | 0x5caabc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 330 | 0x5caabc | if ((unique, 0x31500, 1)) goto (ram, 0x5ca950, 1) |  | (ram, 0x5ca950, 1), (unique, 0x31500, 1) | inferred |
| 331 | 0x5caac0 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 332 | 0x5caac4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 333 | 0x5caac4 | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | inferred |
| 334 | 0x5caac4 | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | inferred |
| 335 | 0x5caac4 | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | inferred |
| 336 | 0x5caac4 | (ram, 0x9861d8, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | inferred |
| 337 | 0x5caac4 | (ram, 0x986212, 2) = phi((ram, 0x986212, 2), (ram, 0x986212, 2)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (ram, 0x986212, 2) | inferred |
| 338 | 0x5caac4 | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2) | inferred |
| 339 | 0x5caac4 | (ram, 0x986216, 2) = phi((ram, 0x986216, 2), (ram, 0x986216, 2)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (ram, 0x986216, 2) | inferred |
| 340 | 0x5caac4 | (ram, 0x986218, 2) = phi((ram, 0x986218, 2), (ram, 0x986218, 2)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (ram, 0x986218, 2) | inferred |
| 341 | 0x5caac4 | (ram, 0x98621c, 2) = phi((ram, 0x98621c, 2), (ram, 0x98621c, 2)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (ram, 0x98621c, 2) | inferred |
| 342 | 0x5caac4 | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2) | inferred |
| 343 | 0x5caac4 | (ram, 0x9862c6, 2) = phi((ram, 0x9862c6, 2), (ram, 0x9862c6, 2)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (ram, 0x9862c6, 2) | inferred |
| 344 | 0x5caac4 | (ram, 0x9862d6, 2) = phi((ram, 0x9862d6, 2), (ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (ram, 0x9862d6, 2) | inferred |
| 345 | 0x5caac4 | (ram, 0x9862d8, 2) = phi((ram, 0x9862d8, 2), (ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (ram, 0x9862d8, 2) | inferred |
| 346 | 0x5caac4 | (ram, 0x9862e4, 2) = phi((ram, 0x9862e4, 2), (ram, 0x9862e4, 2)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (ram, 0x9862e4, 2) | inferred |
| 347 | 0x5caac4 | (ram, 0x9862e6, 2) = phi((ram, 0x9862e6, 2), (ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (ram, 0x9862e6, 2) | inferred |
| 348 | 0x5caac4 | (ram, 0x9862f8, 2) = phi((ram, 0x9862f8, 2), (ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (ram, 0x9862f8, 2) | inferred |
| 349 | 0x5caac4 | (ram, 0x986306, 2) = phi((ram, 0x986306, 2), (ram, 0x986306, 2)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (ram, 0x986306, 2) | inferred |
| 350 | 0x5caacc | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x4098, 8), (register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x4098, 8), (register, 0x40a0, 4) | inferred |
| 351 | 0x5caacc | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x1eb, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x1eb, 4) | inferred |
| 352 | 0x5caacc | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x1eb, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x1eb, 4) | inferred |
| 353 | 0x5caacc | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x1eb, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x1eb, 4) | inferred |
| 354 | 0x5caacc | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x1eb, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x1eb, 4) | inferred |
| 355 | 0x5caacc | (ram, 0x986212, 2) = indirect((ram, 0x986212, 2), (const, 0x1eb, 4)) | (ram, 0x986212, 2) | (ram, 0x986212, 2), (const, 0x1eb, 4) | inferred |
| 356 | 0x5caacc | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x1eb, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x1eb, 4) | inferred |
| 357 | 0x5caacc | (ram, 0x986216, 2) = indirect((ram, 0x986216, 2), (const, 0x1eb, 4)) | (ram, 0x986216, 2) | (ram, 0x986216, 2), (const, 0x1eb, 4) | inferred |
| 358 | 0x5caacc | (ram, 0x986218, 2) = indirect((ram, 0x986218, 2), (const, 0x1eb, 4)) | (ram, 0x986218, 2) | (ram, 0x986218, 2), (const, 0x1eb, 4) | inferred |
| 359 | 0x5caacc | (ram, 0x98621c, 2) = indirect((ram, 0x98621c, 2), (const, 0x1eb, 4)) | (ram, 0x98621c, 2) | (ram, 0x98621c, 2), (const, 0x1eb, 4) | inferred |
| 360 | 0x5caacc | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x1eb, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x1eb, 4) | inferred |
| 361 | 0x5caacc | (ram, 0x9862c6, 2) = indirect((ram, 0x9862c6, 2), (const, 0x1eb, 4)) | (ram, 0x9862c6, 2) | (ram, 0x9862c6, 2), (const, 0x1eb, 4) | inferred |
| 362 | 0x5caacc | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x1eb, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x1eb, 4) | inferred |
| 363 | 0x5caacc | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x1eb, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x1eb, 4) | inferred |
| 364 | 0x5caacc | (ram, 0x9862e4, 2) = indirect((ram, 0x9862e4, 2), (const, 0x1eb, 4)) | (ram, 0x9862e4, 2) | (ram, 0x9862e4, 2), (const, 0x1eb, 4) | inferred |
| 365 | 0x5caacc | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x1eb, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x1eb, 4) | inferred |
| 366 | 0x5caacc | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x1eb, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x1eb, 4) | inferred |
| 367 | 0x5caacc | (ram, 0x986306, 2) = indirect((ram, 0x986306, 2), (const, 0x1eb, 4)) | (ram, 0x986306, 2) | (ram, 0x986306, 2), (const, 0x1eb, 4) | inferred |
| 368 | 0x5caad0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 369 | 0x5caad0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 370 | 0x5caad4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 371 | 0x5caad4 | if ((unique, 0x31500, 1)) goto (ram, 0x5ca94c, 1) |  | (ram, 0x5ca94c, 1), (unique, 0x31500, 1) | inferred |
| 372 | 0x5caad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 373 | 0x5caad8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x27, 8) | inferred |
| 374 | 0x5caadc | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 375 | 0x5caae0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 376 | 0x5caae8 | (unique, 0x2400, 1) = int_slessequal((unique, 0x10000165, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (unique, 0x10000165, 4), (unique, 0x22f00, 4) | inferred |
| 377 | 0x5caae8 | if ((unique, 0x2400, 1)) goto (ram, 0x5caac4, 1) |  | (ram, 0x5caac4, 1), (unique, 0x2400, 1) | inferred |
| 378 | 0x5caae8 | (unique, 0x10000165, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000165, 4) | (register, 0x4040, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca880\n0x5ca8c4"]
    BB1["Block 1\n0x5ca950\n0x5ca95c"]
    BB2["Block 2\n0x5ca8c8\n0x5ca8cc"]
    BB3["Block 3\n0x5ca950\n0x5ca95c"]
    BB4["Block 4\n0x5ca8d0\n0x5ca8e0"]
    BB5["Block 5\n0x5ca8e4\n0x5ca8f4"]
    BB6["Block 6\n0x5ca8f8\n0x5ca908"]
    BB7["Block 7\n0x5ca90c\n0x5ca91c"]
    BB8["Block 8\n0x5ca920\n0x5ca930"]
    BB9["Block 9\n0x5ca934\n0x5ca940"]
    BB10["Block 10\n0x5ca944\n0x5ca948"]
    BB11["Block 11\n0x5ca960\n0x5ca970"]
    BB12["Block 12\n0x5ca974\n0x5ca984"]
    BB13["Block 13\n0x5ca988\n0x5ca998"]
    BB14["Block 14\n0x5ca99c\n0x5ca9ac"]
    BB15["Block 15\n0x5ca9b0\n0x5ca9c0"]
    BB16["Block 16\n0x5ca9c4\n0x5ca9d4"]
    BB17["Block 17\n0x5ca9d8\n0x5ca9ec"]
    BB18["Block 18\n0x5ca9f0\n0x5caa00"]
    BB19["Block 19\n0x5caa04\n0x5caa10"]
    BB20["Block 20\n0x5caa14\n0x5caa20"]
    BB21["Block 21\n0x5caa24\n0x5caa38"]
    BB22["Block 22\n0x5ca94c\n0x5ca95c"]
    BB23["Block 23\n0x5caa3c\n0x5caa48"]
    BB24["Block 24\n0x5caa4c\n0x5caa50"]
    BB25["Block 25\n0x5caa54\n0x5caa5c"]
    BB26["Block 26\n0x5caa60\n0x5caa74"]
    BB27["Block 27\n0x5caa78\n0x5caa88"]
    BB28["Block 28\n0x5caa8c\n0x5caa9c"]
    BB29["Block 29\n0x5caaa0\n0x5caab0"]
    BB30["Block 30\n0x5caab4\n0x5caabc"]
    BB31["Block 31\n0x5ca950\n0x5ca95c"]
    BB32["Block 32\n0x5caac0\n0x5caac0"]
    BB33["Block 33\n0x5caac4\n0x5caad4"]
    BB34["Block 34\n0x5caad8\n0x5caae8"]
    BB35["Block 35\n0x5ca950\n0x5ca95c"]
    BB36["Block 36\n0x5ca94c\n0x5ca95c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB35
    BB2 -->|"branch false"| BB35
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB36
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB36
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB36
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB36
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB36
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB36
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB36
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB36
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB36
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB36
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB36
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB36
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB36
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB36
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB36
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB35
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB33
    BB34 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca880 | 0x5ca8c4 | 0 | 2 |
| 1 | 0x5ca950 | 0x5ca95c | 1 | 0 |
| 2 | 0x5ca8c8 | 0x5ca8cc | 1 | 2 |
| 3 | 0x5ca950 | 0x5ca95c | 1 | 0 |
| 4 | 0x5ca8d0 | 0x5ca8e0 | 1 | 2 |
| 5 | 0x5ca8e4 | 0x5ca8f4 | 1 | 2 |
| 6 | 0x5ca8f8 | 0x5ca908 | 1 | 2 |
| 7 | 0x5ca90c | 0x5ca91c | 1 | 2 |
| 8 | 0x5ca920 | 0x5ca930 | 1 | 2 |
| 9 | 0x5ca934 | 0x5ca940 | 1 | 2 |
| 10 | 0x5ca944 | 0x5ca948 | 1 | 2 |
| 11 | 0x5ca960 | 0x5ca970 | 2 | 2 |
| 12 | 0x5ca974 | 0x5ca984 | 1 | 2 |
| 13 | 0x5ca988 | 0x5ca998 | 1 | 2 |
| 14 | 0x5ca99c | 0x5ca9ac | 1 | 2 |
| 15 | 0x5ca9b0 | 0x5ca9c0 | 1 | 2 |
| 16 | 0x5ca9c4 | 0x5ca9d4 | 1 | 2 |
| 17 | 0x5ca9d8 | 0x5ca9ec | 1 | 2 |
| 18 | 0x5ca9f0 | 0x5caa00 | 1 | 2 |
| 19 | 0x5caa04 | 0x5caa10 | 1 | 2 |
| 20 | 0x5caa14 | 0x5caa20 | 1 | 2 |
| 21 | 0x5caa24 | 0x5caa38 | 1 | 2 |
| 22 | 0x5ca94c | 0x5ca95c | 1 | 0 |
| 23 | 0x5caa3c | 0x5caa48 | 3 | 2 |
| 24 | 0x5caa4c | 0x5caa50 | 1 | 2 |
| 25 | 0x5caa54 | 0x5caa5c | 2 | 2 |
| 26 | 0x5caa60 | 0x5caa74 | 1 | 2 |
| 27 | 0x5caa78 | 0x5caa88 | 1 | 2 |
| 28 | 0x5caa8c | 0x5caa9c | 1 | 2 |
| 29 | 0x5caaa0 | 0x5caab0 | 1 | 2 |
| 30 | 0x5caab4 | 0x5caabc | 1 | 2 |
| 31 | 0x5ca950 | 0x5ca95c | 1 | 0 |
| 32 | 0x5caac0 | 0x5caac0 | 1 | 1 |
| 33 | 0x5caac4 | 0x5caad4 | 2 | 2 |
| 34 | 0x5caad8 | 0x5caae8 | 1 | 2 |
| 35 | 0x5ca950 | 0x5ca95c | 1 | 0 |
| 36 | 0x5ca94c | 0x5ca95c | 21 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca880\n0x5ca8c7"]
    BB1["Block 1\n0x5ca8c8\n0x5ca8cf"]
    BB2["Block 2\n0x5ca8d0\n0x5ca8e3"]
    BB3["Block 3\n0x5ca8e4\n0x5ca8f7"]
    BB4["Block 4\n0x5ca8f8\n0x5ca90b"]
    BB5["Block 5\n0x5ca90c\n0x5ca91f"]
    BB6["Block 6\n0x5ca920\n0x5ca933"]
    BB7["Block 7\n0x5ca934\n0x5ca943"]
    BB8["Block 8\n0x5ca944\n0x5ca94b"]
    BB9["Block 9\n0x5ca94c\n0x5ca94f"]
    BB10["Block 10\n0x5ca950\n0x5ca95f"]
    BB11["Block 11\n0x5ca960\n0x5ca973"]
    BB12["Block 12\n0x5ca974\n0x5ca987"]
    BB13["Block 13\n0x5ca988\n0x5ca99b"]
    BB14["Block 14\n0x5ca99c\n0x5ca9af"]
    BB15["Block 15\n0x5ca9b0\n0x5ca9c3"]
    BB16["Block 16\n0x5ca9c4\n0x5ca9d7"]
    BB17["Block 17\n0x5ca9d8\n0x5ca9ef"]
    BB18["Block 18\n0x5ca9f0\n0x5caa03"]
    BB19["Block 19\n0x5caa04\n0x5caa13"]
    BB20["Block 20\n0x5caa14\n0x5caa23"]
    BB21["Block 21\n0x5caa24\n0x5caa3b"]
    BB22["Block 22\n0x5caa3c\n0x5caa4b"]
    BB23["Block 23\n0x5caa4c\n0x5caa53"]
    BB24["Block 24\n0x5caa54\n0x5caa5f"]
    BB25["Block 25\n0x5caa60\n0x5caa77"]
    BB26["Block 26\n0x5caa78\n0x5caa8b"]
    BB27["Block 27\n0x5caa8c\n0x5caa9f"]
    BB28["Block 28\n0x5caaa0\n0x5caab3"]
    BB29["Block 29\n0x5caab4\n0x5caabf"]
    BB30["Block 30\n0x5caac0\n0x5caac3"]
    BB31["Block 31\n0x5caac4\n0x5caad7"]
    BB32["Block 32\n0x5caad8\n0x5caaeb"]
    BB33["Block 33\n0x5caaec\n0x5caaef"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB9
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB9
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB9
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB9
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB9
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB9
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB9
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB9
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB9
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB9
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB9
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB9
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB10
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB9
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB31
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca880 | 0x5ca8c7 | 18 |
| 1 | 0x5ca8c8 | 0x5ca8cf | 2 |
| 2 | 0x5ca8d0 | 0x5ca8e3 | 5 |
| 3 | 0x5ca8e4 | 0x5ca8f7 | 5 |
| 4 | 0x5ca8f8 | 0x5ca90b | 5 |
| 5 | 0x5ca90c | 0x5ca91f | 5 |
| 6 | 0x5ca920 | 0x5ca933 | 5 |
| 7 | 0x5ca934 | 0x5ca943 | 4 |
| 8 | 0x5ca944 | 0x5ca94b | 2 |
| 9 | 0x5ca94c | 0x5ca94f | 1 |
| 10 | 0x5ca950 | 0x5ca95f | 4 |
| 11 | 0x5ca960 | 0x5ca973 | 5 |
| 12 | 0x5ca974 | 0x5ca987 | 5 |
| 13 | 0x5ca988 | 0x5ca99b | 5 |
| 14 | 0x5ca99c | 0x5ca9af | 5 |
| 15 | 0x5ca9b0 | 0x5ca9c3 | 5 |
| 16 | 0x5ca9c4 | 0x5ca9d7 | 5 |
| 17 | 0x5ca9d8 | 0x5ca9ef | 6 |
| 18 | 0x5ca9f0 | 0x5caa03 | 5 |
| 19 | 0x5caa04 | 0x5caa13 | 4 |
| 20 | 0x5caa14 | 0x5caa23 | 4 |
| 21 | 0x5caa24 | 0x5caa3b | 6 |
| 22 | 0x5caa3c | 0x5caa4b | 4 |
| 23 | 0x5caa4c | 0x5caa53 | 2 |
| 24 | 0x5caa54 | 0x5caa5f | 3 |
| 25 | 0x5caa60 | 0x5caa77 | 6 |
| 26 | 0x5caa78 | 0x5caa8b | 5 |
| 27 | 0x5caa8c | 0x5caa9f | 5 |
| 28 | 0x5caaa0 | 0x5caab3 | 5 |
| 29 | 0x5caab4 | 0x5caabf | 3 |
| 30 | 0x5caac0 | 0x5caac3 | 1 |
| 31 | 0x5caac4 | 0x5caad7 | 5 |
| 32 | 0x5caad8 | 0x5caaeb | 5 |
| 33 | 0x5caaec | 0x5caaef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 0 | 35 |
| 4 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3309f0, 8) |
| call_arg | callee: (ram, 0x32b050, 8) |

## Call Graph

```mermaid
flowchart LR
    HasPreRenderEffects["HasPreRenderEffects"]
    SetModelIndexNoCreate_caller["SetModelIndexNoCreate"]
    SetModelIndexNoCreate_caller --> HasPreRenderEffects
    None_callee[""]
    HasPreRenderEffects --->|"indirect"| None_callee
    IsMITrafficLight_callee["IsMITrafficLight"]
    HasPreRenderEffects -->|"call"| IsMITrafficLight_callee
    Get2dEffect_callee["Get2dEffect"]
    HasPreRenderEffects -->|"call"| Get2dEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetModelIndexNoCreate` | `CEntity` | `0x5ca7c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5caa1c` | Yes | No |  |
| `IsMITrafficLight` | `CTrafficLights` | `0x3309f0` | `0x5caa58` | No | Yes | IsMITrafficLight |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x5caacc` | No | Yes | Get2dEffect |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878288` | — | — | INDIRECTION | No | Yes |
| `0x8cea80` | — | — | DATA | No | Yes |
| `0x5ca7e4` | CEntity::SetModelIndexNoCreate | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntity::HasPreRenderEffects | CEntity | WRITE | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
