# Function: `AddEntityToRenderList`

> **Qualified Name:** `CRenderer::AddEntityToRenderList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f63dc` |
| **Signature** | `void AddEntityToRenderList(CEntity * pEntity, float dist)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x5f63dc` .. `0x5f648f` |

## Function Metadata

**Comment:**

Renderer.cpp:1420
DWARF DIE: a849a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f63dc
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void AddEntityToRenderList(CEntity * pEntity, float dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertEntityIntoSortedList @ 0x31adb0 | CVisibilityPlugins
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: u_native * | u_native
 * TYPE: int32 * | int32
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* Renderer.cpp:1420
   DWARF DIE: a849a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::AddEntityToRenderList(CEntity *pEntity,float dist)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int32 *piVar4;
  u_native *puVar5;
  
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void SetHasBeenPreRendered(CBaseModelInfo * this, uint32
                       preRender) */
  CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_flags =
       CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_flags & 0xfffe;
  uVar3 = SUB84(pEntity->m_nFlags,0);
  if ((uVar3 >> 0xf & 1) == 0) {
    if (((uVar3 >> 0xe & 1) != 0) &&
       (bVar2 = CVisibilityPlugins::InsertEntityIntoSortedList(pEntity,dist), bVar2)) {
      pEntity->m_nFlags = (CFlags)((ulong)pEntity->m_nFlags & 0xffffffffffff7fff);
      return;
    }
  }
  else {
    bVar2 = CVisibilityPlugins::InsertEntityIntoSortedList(pEntity,dist);
    if (bVar2) {
      return;
    }
  }
                    /* Begin: inline int32 GetNumLodChildren(CEntity * this) */
  if ((pEntity->numLodChildren == '\0') || (((byte)(pEntity->m_nFlags).field_0x2 >> 4 & 1) != 0)) {
    piVar4 = &ms_nNoOfVisibleEntities;
    puVar5 = ms_aVisibleEntityPtrs;
    iVar1 = ms_nNoOfVisibleEntities;
  }
  else {
    piVar4 = &ms_nNoOfVisibleLods;
    puVar5 = ms_aVisibleLodPtrs;
    iVar1 = ms_nNoOfVisibleLods;
  }
  puVar5[iVar1] = (u_native)pEntity;
  *piVar4 = iVar1 + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f63f0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5f63f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5f63f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f63f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x5f63f8` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f63f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5f63fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x5f63fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f6400` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 9 | `0x5f6404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 10 | `0x5f6404` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5f6404` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5f6404` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f6408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5f6408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f640c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x5f640c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 17 | `0x5f640c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x5f640c` | **CBRANCH** | `` | `(ram, 0x5f6430, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5f640c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x5f6410` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x5f6410` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x5f6410` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x5f6410` | **CBRANCH** | `` | `(ram, 0x5f643c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5f6418` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31adb0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 25 | `0x5f6418` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f6418` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f641c` | **CBRANCH** | `` | `(ram, 0x5f643c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5f6420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x5f6420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5f6424` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000086, 8), (const, 0xffffffffffff7fff, 8)` | Bitwise AND |
| 31 | `0x5f6424` | **CAST** | `(unique, 0x10000086, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 32 | `0x5f6428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008e, 8)` | Store value to memory address |
| 33 | `0x5f6428` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f6428` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5f6428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5f6428` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 37 | `0x5f6434` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31adb0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 38 | `0x5f6434` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5f6434` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f6438` | **CBRANCH** | `` | `(ram, 0x5f6484, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5f643c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x5f643c` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5f643c` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5f643c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f6440` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x5f6440` | **CBRANCH** | `` | `(ram, 0x5f6464, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5f6444` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x5f6444` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5f6444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f6448` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x5f6448` | **CBRANCH** | `` | `(ram, 0x5f6464, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5f6448` | **INT_RIGHT** | `(unique, 0x10000012, 1)` | `(unique, 0x10000096, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x5f6448` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise AND |
| 54 | `0x5f6448` | **CAST** | `(unique, 0x10000096, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 55 | `0x5f6450` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xccf8e8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f6458` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x5f645c` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xcd1840, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5f6460` | **BRANCH** | `` | `(ram, 0x5f6478, 1)` | Unconditional jump to target address |
| 59 | `0x5f6460` | **COPY** | `(unique, 0x10000082, 4)` | `(ram, 0xccf8e8, 4)` | Direct copy/assignment of a value |
| 60 | `0x5f6468` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xccf8e4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5f6474` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xccf900, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f6474` | **COPY** | `(unique, 0x1000007e, 4)` | `(ram, 0xccf8e4, 4)` | Direct copy/assignment of a value |
| 63 | `0x5f6478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000097, 8)` | Store value to memory address |
| 64 | `0x5f6478` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5f6478` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5f6478` | **MULTIEQUAL** | `(unique, 0x4cd00, 4)` | `(unique, 0x10000082, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5f6478` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5f6478` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5f6478` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5f6478` | **CAST** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x5f647c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x5f6480` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 73 | `0x5f6480` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5f6480` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5f6484` | **COPY** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4)` | Direct copy/assignment of a value |
| 76 | `0x5f6484` | **COPY** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4)` | Direct copy/assignment of a value |
| 77 | `0x5f648c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x5f648c` | **COPY** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4)` | Direct copy/assignment of a value |
| 79 | `0x5f648c` | **COPY** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4)` | Direct copy/assignment of a value |
| 80 | `0x5f648c` | **COPY** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4)` | Direct copy/assignment of a value |
| 81 | `0x5f648c` | **COPY** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4)` | Direct copy/assignment of a value |
| 82 | `0x5f648c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x5f648c` | **COPY** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4)` | Direct copy/assignment of a value |
| 84 | `0x5f648c` | **COPY** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4)` | Direct copy/assignment of a value |
| 85 | `0x5f648c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 92 | 241 | 149 |
| iVar1 | (unique, 0x1000007e, 4) | ? | — | 241 | 300 | 59 |
| iVar1 | (unique, 0x10000082, 4) | ? | — | 241 | 301 | 60 |
| dist | (register, 0x5000, 4) | ? | — | 50 | 122 | 72 |
| pEntity | (register, 0x4000, 8) | ? | — | 50 | 305 | 255 |
| puVar5 | (register, 0x4050, 8) | ? | — | 225 | 299 | 74 |
| puVar5 | (register, 0x4050, 8) | ? | — | 94 | 225 | 131 |
| puVar5 | (register, 0x4050, 8) | ? | — | 119 | 225 | 106 |
| piVar4 | (register, 0x4040, 8) | ? | — | 110 | 208 | 98 |
| piVar4 | (register, 0x4040, 8) | ? | — | 88 | 208 | 120 |
| piVar4 | (register, 0x4040, 8) | ? | — | 113 | 208 | 95 |
| uVar3 | (register, 0x4040, 4) | ? | — | 38 | 202 | 164 |
| bVar2 | (register, 0x4000, 1) | ? | — | 122 | 127 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 50 | 55 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dist | float | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x4cd00, 4) | 0x5f6478 | INT_SEXT@0x5f6458, INT_ADD@0x5f647c |
| puVar5 | (register, 0x4050, 8) | 0x5f6478 | PTRADD@0x5f6478 |
| piVar4 | (register, 0x4040, 8) | 0x5f6478 | STORE@0x5f6480 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 37

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f63dc | — |
| block_1 | BlockNode | B1 | 0x5f6430 | — |
| block_2 | BlockNode | B2 | 0x5f6484 | — |
| block_3 | BlockNode | B3 | 0x5f6410 | — |
| block_4 | BlockNode | B4 | 0x5f6414 | — |
| block_5 | BlockNode | B5 | 0x5f6420 | — |
| block_6 | BlockNode | B6 | 0x5f643c | — |
| block_7 | BlockNode | B7 | 0x5f6444 | — |
| block_8 | BlockNode | B8 | 0x5f6464 | — |
| block_9 | BlockNode | B9 | 0x5f644c | — |
| block_10 | BlockNode | B10 | 0x5f6478 | — |
| stmt_0 | StmtNode | load | 0x5f63f0 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f63f0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f63f0 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5f63f8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f63f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f63f8 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x5f63fc | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f63fc | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f6400 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_18 | StmtNode | store | 0x5f6404 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f6404 | 10 |
| expr_21 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f6404 | 11 |
| expr_23 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f6404 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5f6408 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f6408 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f640c | 15 |
| expr_31 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0xf, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f640c | 16 |
| expr_33 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f640c | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5f640c | 18 |
| expr_37 | ExprNode | None (ram, 0x5f6430, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f640c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f6410 | 20 |
| expr_41 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0xe, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f6410 | 21 |
| expr_43 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f6410 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5f6410 | 23 |
| expr_47 | ExprNode | None (ram, 0x5f643c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | call | 0x5f6418 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x31adb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x5f6418 | 25 |
| expr_51 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f6418 | 26 |
| expr_53 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5f641c | 27 |
| expr_55 | ExprNode | None (ram, 0x5f643c, 1), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | load | 0x5f6420 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f6420 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f6424 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x10000086, 8), (const, 0xffffffffffff7fff, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f6424 | 31 |
| expr_63 | ExprNode | (unique, 0x10000086, 8) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | store | 0x5f6428 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f6428 | 33 |
| expr_67 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x3c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f6428 | 34 |
| expr_69 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x3c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f6428 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f6428 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | call | 0x5f6434 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (ram, 0x31adb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x5f6434 | 38 |
| expr_77 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x7a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f6434 | 39 |
| expr_79 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x7a, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5f6438 | 40 |
| expr_81 | ExprNode | None (ram, 0x5f6484, 1), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | load | 0x5f643c | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f643c | 42 |
| expr_85 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f643c | 43 |
| expr_87 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f643c | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f6440 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x5f6440 | 46 |
| expr_93 | ExprNode | None (ram, 0x5f6464, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | load | 0x5f6444 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f6444 | 48 |
| expr_97 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f6444 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004e, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f6448 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x5f6448 | 51 |
| expr_103 | ExprNode | None (ram, 0x5f6464, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f6448 | 52 |
| expr_105 | ExprNode | (unique, 0x10000012, 1) (unique, 0x10000096, 1), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f6448 | 53 |
| expr_107 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f6448 | 54 |
| expr_109 | ExprNode | (unique, 0x10000096, 1) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f6450 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xccf8e8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f6458 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f645c | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xcd1840, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x5f6460 | 58 |
| expr_117 | ExprNode | None (ram, 0x5f6478, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f6460 | 59 |
| expr_119 | ExprNode | (unique, 0x10000082, 4) (ram, 0xccf8e8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f6468 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xccf8e4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f6474 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xccf900, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f6474 | 62 |
| expr_125 | ExprNode | (unique, 0x1000007e, 4) (ram, 0xccf8e4, 4) | — | — |
| stmt_126 | StmtNode | store | 0x5f6478 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000097, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f6478 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f6478 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f6478 | 66 |
| expr_133 | ExprNode | (unique, 0x4cd00, 4) (unique, 0x10000082, 4), (unique, 0x1000007e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f6478 | 67 |
| expr_135 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x65, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f6478 | 68 |
| expr_137 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x65, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f6478 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_140 | StmtNode | assignment | 0x5f6478 | 70 |
| expr_141 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f647c | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | store | 0x5f6480 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f6480 | 73 |
| expr_147 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x6e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f6480 | 74 |
| expr_149 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x6e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f6484 | 75 |
| expr_151 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f6484 | 76 |
| expr_153 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4) | — | — |
| stmt_154 | StmtNode | return | 0x5f648c | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f648c | 78 |
| expr_157 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f648c | 79 |
| expr_159 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f648c | 80 |
| expr_161 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f648c | 81 |
| expr_163 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4) | — | — |
| stmt_164 | StmtNode | return | 0x5f648c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f648c | 83 |
| expr_167 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f648c | 84 |
| expr_169 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4) | — | — |
| stmt_170 | StmtNode | return | 0x5f648c | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f63f0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5f63f0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x5f63f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x5f63f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x5f63f8 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 5 | 0x5f63f8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5f63fc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x5f63fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x5f6400 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 9 | 0x5f6404 | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 10 | 0x5f6404 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x23, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x23, 4) | inferred |
| 11 | 0x5f6404 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x23, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x23, 4) | inferred |
| 12 | 0x5f6404 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x5f6408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5f6408 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x5f640c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xf, 4) | inferred |
| 16 | 0x5f640c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 17 | 0x5f640c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x5f640c | if ((unique, 0x30c00, 1)) goto (ram, 0x5f6430, 1) |  | (ram, 0x5f6430, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x5f640c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 20 | 0x5f6410 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xe, 4) | inferred |
| 21 | 0x5f6410 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 22 | 0x5f6410 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x5f6410 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f643c, 1) |  | (ram, 0x5f643c, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x5f6418 | (register, 0x4000, 1) = (ram, 0x31adb0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x31adb0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 25 | 0x5f6418 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x32, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x32, 4) | inferred |
| 26 | 0x5f6418 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x32, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x32, 4) | inferred |
| 27 | 0x5f641c | if ((register, 0x4000, 1)) goto (ram, 0x5f643c, 1) |  | (ram, 0x5f643c, 1), (register, 0x4000, 1) | inferred |
| 28 | 0x5f6420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x5f6420 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x5f6424 | (register, 0x4040, 8) = int_and((unique, 0x10000086, 8), (const, 0xffffffffffff7fff, 8)) | (register, 0x4040, 8) | (unique, 0x10000086, 8), (const, 0xffffffffffff7fff, 8) | inferred |
| 31 | 0x5f6424 | (unique, 0x10000086, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000086, 8) | (register, 0x4040, 8) | inferred |
| 32 | 0x5f6428 | *((unique, 0xc200, 8)) = (unique, 0x1000008e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008e, 8) | exact |
| 33 | 0x5f6428 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x3c, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x3c, 4) | inferred |
| 34 | 0x5f6428 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x3c, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x3c, 4) | inferred |
| 35 | 0x5f6428 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x5f6428 | (unique, 0x1000008e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000008e, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x5f6434 | (register, 0x4000, 1) = (ram, 0x31adb0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x31adb0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 38 | 0x5f6434 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x7a, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x7a, 4) | inferred |
| 39 | 0x5f6434 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x7a, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x7a, 4) | inferred |
| 40 | 0x5f6438 | if ((register, 0x4000, 1)) goto (ram, 0x5f6484, 1) |  | (ram, 0x5f6484, 1), (register, 0x4000, 1) | inferred |
| 41 | 0x5f643c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x5f643c | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 43 | 0x5f643c | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 44 | 0x5f643c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 45 | 0x5f6440 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 46 | 0x5f6440 | if ((unique, 0x31500, 1)) goto (ram, 0x5f6464, 1) |  | (ram, 0x5f6464, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x5f6444 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x5f6444 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 49 | 0x5f6444 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004e, 8), (const, 0x2, 8) | inferred |
| 50 | 0x5f6448 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000013, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 1), (const, 0x0, 1) | inferred |
| 51 | 0x5f6448 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f6464, 1) |  | (ram, 0x5f6464, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x5f6448 | (unique, 0x10000012, 1) = int_right((unique, 0x10000096, 1), (const, 0x4, 4)) | (unique, 0x10000012, 1) | (unique, 0x10000096, 1), (const, 0x4, 4) | inferred |
| 53 | 0x5f6448 | (unique, 0x10000013, 1) = int_and((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 54 | 0x5f6448 | (unique, 0x10000096, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000096, 1) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x5f6450 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xccf8e8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xccf8e8, 8) | inferred |
| 56 | 0x5f6458 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 57 | 0x5f645c | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xcd1840, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xcd1840, 8) | inferred |
| 58 | 0x5f6460 | branch((ram, 0x5f6478, 1)) |  | (ram, 0x5f6478, 1) | inferred |
| 59 | 0x5f6460 | (unique, 0x10000082, 4) = copy((ram, 0xccf8e8, 4)) | (unique, 0x10000082, 4) | (ram, 0xccf8e8, 4) | inferred |
| 60 | 0x5f6468 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xccf8e4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xccf8e4, 8) | inferred |
| 61 | 0x5f6474 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xccf900, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xccf900, 8) | inferred |
| 62 | 0x5f6474 | (unique, 0x1000007e, 4) = copy((ram, 0xccf8e4, 4)) | (unique, 0x1000007e, 4) | (ram, 0xccf8e4, 4) | inferred |
| 63 | 0x5f6478 | *((unique, 0xe300, 8)) = (unique, 0x10000097, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000097, 8) | exact |
| 64 | 0x5f6478 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 65 | 0x5f6478 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 66 | 0x5f6478 | (unique, 0x4cd00, 4) = phi((unique, 0x10000082, 4), (unique, 0x1000007e, 4)) | (unique, 0x4cd00, 4) | (unique, 0x10000082, 4), (unique, 0x1000007e, 4) | inferred |
| 67 | 0x5f6478 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x65, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x65, 4) | inferred |
| 68 | 0x5f6478 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x65, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x65, 4) | inferred |
| 69 | 0x5f6478 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5f6478 | (unique, 0x10000097, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x5f647c | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 72 | 0x5f6480 | *((register, 0x4040, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x22f00, 4) | exact |
| 73 | 0x5f6480 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x6e, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x6e, 4) | inferred |
| 74 | 0x5f6480 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x6e, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x6e, 4) | inferred |
| 75 | 0x5f6484 | (ram, 0xccf8e4, 4) = copy((ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4) | inferred |
| 76 | 0x5f6484 | (ram, 0xccf8e8, 4) = copy((ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4) | inferred |
| 77 | 0x5f648c | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x5f648c | (ram, 0xccf8e4, 4) = copy((ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4) | inferred |
| 79 | 0x5f648c | (ram, 0xccf8e8, 4) = copy((ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4) | inferred |
| 80 | 0x5f648c | (ram, 0xccf8e4, 4) = copy((ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4) | inferred |
| 81 | 0x5f648c | (ram, 0xccf8e8, 4) = copy((ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4) | inferred |
| 82 | 0x5f648c | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x5f648c | (ram, 0xccf8e4, 4) = copy((ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4) | inferred |
| 84 | 0x5f648c | (ram, 0xccf8e8, 4) = copy((ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4) | inferred |
| 85 | 0x5f648c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5f63dc\n0x5f640c"]
    BB1["Block 1\n0x5f6430\n0x5f6438"]
    BB2["Block 2\n0x5f6484\n0x5f648c"]
    BB3["Block 3\n0x5f6410\n0x5f6410"]
    BB4["Block 4\n0x5f6414\n0x5f641c"]
    BB5["Block 5\n0x5f6420\n0x5f648c"]
    BB6["Block 6\n0x5f643c\n0x5f6440"]
    BB7["Block 7\n0x5f6444\n0x5f6448"]
    BB8["Block 8\n0x5f6464\n0x5f6474"]
    BB9["Block 9\n0x5f644c\n0x5f6460"]
    BB10["Block 10\n0x5f6478\n0x5f648c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f63dc | 0x5f640c | 0 | 2 |
| 1 | 0x5f6430 | 0x5f6438 | 1 | 2 |
| 2 | 0x5f6484 | 0x5f648c | 1 | 0 |
| 3 | 0x5f6410 | 0x5f6410 | 1 | 2 |
| 4 | 0x5f6414 | 0x5f641c | 1 | 2 |
| 5 | 0x5f6420 | 0x5f648c | 1 | 0 |
| 6 | 0x5f643c | 0x5f6440 | 3 | 2 |
| 7 | 0x5f6444 | 0x5f6448 | 1 | 2 |
| 8 | 0x5f6464 | 0x5f6474 | 2 | 1 |
| 9 | 0x5f644c | 0x5f6460 | 1 | 1 |
| 10 | 0x5f6478 | 0x5f648c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5f63dc\n0x5f640f"]
    BB1["Block 1\n0x5f6410\n0x5f6413"]
    BB2["Block 2\n0x5f6414\n0x5f641f"]
    BB3["Block 3\n0x5f6420\n0x5f642f"]
    BB4["Block 4\n0x5f6430\n0x5f643b"]
    BB5["Block 5\n0x5f643c\n0x5f6443"]
    BB6["Block 6\n0x5f6444\n0x5f644b"]
    BB7["Block 7\n0x5f644c\n0x5f6463"]
    BB8["Block 8\n0x5f6464\n0x5f6477"]
    BB9["Block 9\n0x5f6478\n0x5f6483"]
    BB10["Block 10\n0x5f6484\n0x5f648f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f63dc | 0x5f640f | 13 |
| 1 | 0x5f6410 | 0x5f6413 | 1 |
| 2 | 0x5f6414 | 0x5f641f | 3 |
| 3 | 0x5f6420 | 0x5f642f | 4 |
| 4 | 0x5f6430 | 0x5f643b | 3 |
| 5 | 0x5f643c | 0x5f6443 | 2 |
| 6 | 0x5f6444 | 0x5f644b | 2 |
| 7 | 0x5f644c | 0x5f6463 | 6 |
| 8 | 0x5f6464 | 0x5f6477 | 5 |
| 9 | 0x5f6478 | 0x5f6483 | 3 |
| 10 | 0x5f6484 | 0x5f648f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dist | float |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31adb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31adb0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddEntityToRenderList["AddEntityToRenderList"]
    ProcessLodRenderLists_caller["ProcessLodRenderLists"]
    ProcessLodRenderLists_caller --> AddEntityToRenderList
    ScanBigBuildingList_caller["ScanBigBuildingList"]
    ScanBigBuildingList_caller --> AddEntityToRenderList
    ScanSectorList_caller["ScanSectorList"]
    ScanSectorList_caller --> AddEntityToRenderList
    AddEntityToRenderList_caller["AddEntityToRenderList"]
    AddEntityToRenderList_caller --> AddEntityToRenderList
    SetupEntityVisibility_caller["SetupEntityVisibility"]
    SetupEntityVisibility_caller --> AddEntityToRenderList
    InsertEntityIntoSortedList_callee["InsertEntityIntoSortedList"]
    AddEntityToRenderList -->|"call"| InsertEntityIntoSortedList_callee
    InsertEntityIntoSortedList_callee["InsertEntityIntoSortedList"]
    AddEntityToRenderList -->|"call"| InsertEntityIntoSortedList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessLodRenderLists` | `CRenderer` | `0x5f47f4` |
| `ScanBigBuildingList` | `CRenderer` | `0x5f6248` |
| `ScanSectorList` | `CRenderer` | `0x5f5e50` |
| `AddEntityToRenderList` | `CRenderer` | `0x3306c0` |
| `SetupEntityVisibility` | `CRenderer` | `0x5f6490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertEntityIntoSortedList` | `CVisibilityPlugins` | `0x31adb0` | `0x5f6418` | No | Yes | InsertEntityIntoSortedList |
| `InsertEntityIntoSortedList` | `CVisibilityPlugins` | `0x31adb0` | `0x5f6434` | No | Yes | InsertEntityIntoSortedList |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949410` | — | — | DATA | No | Yes |
| `0x3306cc` | CRenderer::AddEntityToRenderList | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x8794b8` | — | — | INDIRECTION | No | Yes |
| `0x8d3550` | — | — | DATA | No | Yes |
| `0x5f4a18` | CRenderer::ProcessLodRenderLists | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f692c` | CRenderer::SetupEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f63a8` | CRenderer::ScanBigBuildingList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6130` | CRenderer::ScanSectorList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRenderer::AddEntityToRenderList | CRenderer | WRITE | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

