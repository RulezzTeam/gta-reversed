# Function: `CanTreatBuildingAsObject`

> **Qualified Name:** `CEventBuildingCollision::CanTreatBuildingAsObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543894` |
| **Signature** | `bool CanTreatBuildingAsObject(CBuilding * building)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventBuildingCollision` |
| **Class** | `CEventBuildingCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x543894` .. `0x543917` |

## Function Metadata

**Comment:**

Events.cpp:1630
DWARF DIE: 7b19b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x543894
 * Qualified namespace: CEventBuildingCollision
 * Class / struct (namespace): CEventBuildingCollision
 * Signature: bool CanTreatBuildingAsObject(CBuilding * building)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CBuilding * | CBuilding
 * TYPE: CColModel * | CColModel
 */

/* WARNING: Type propagation algorithm not settling */
/* Events.cpp:1630
   DWARF DIE: 7b19b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CEventBuildingCollision::CanTreatBuildingAsObject(CBuilding *building)

{
  bool bVar1;
  CColModel *pCVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: bool bReturnValue@[???]
                       Unresolved local var: float dx@[???]
                       Unresolved local var: float dy@[???]
                       Unresolved local var: CVector vMin@[???]
                       Unresolved local var: CVector vMax@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: float dz@[???] */
  if (((byte)(building->super_CEntity).m_nFlags.field_0x2 >> 6 & 1) == 0) {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar2 = CModelInfo::ms_modelInfoPtrs[(building->super_CEntity).m_nModelIndex]->m_pColModel;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    fVar4 = ABS((pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x -
                (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x);
    fVar3 = ABS((pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
                (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y);
    if ((2.0 <= (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z -
                (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z) ||
       ((bVar1 = true, 6.0 <= fVar4 && (6.0 <= fVar3)))) {
      bVar1 = fVar4 < 6.0 && fVar3 < 6.0;
    }
    return bVar1;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x543894` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x543894` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x543894` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000020, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x543894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000070, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x543898` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x543898` | **CBRANCH** | `` | `(ram, 0x543910, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x543898` | **INT_RIGHT** | `(unique, 0x1000000f, 1)` | `(unique, 0x1000021c, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x543898` | **INT_AND** | `(unique, 0x10000010, 1)` | `(unique, 0x1000000f, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x543898` | **CAST** | `(unique, 0x1000021c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x5438a0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x5438a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x5438a0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5438a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000030, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5438a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x5438a8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5438a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5438ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x5438ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5438b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x5438b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 20 | `0x5438b0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5438b0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5438b0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5438b0` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5438b0` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5438b0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5438b0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5438b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000114, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5438b0` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5438b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5438b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 31 | `0x5438b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x5438b4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5438b4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5438b4` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5438b4` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5438b4` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5438b4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5438b4` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5438b4` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5438b4` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5438b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5438b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 43 | `0x5438b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x5438b8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5438b8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5438b8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5438b8` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5438b8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000013c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5438b8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000014c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5438b8` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5438b8` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5438b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5438b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5438bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 55 | `0x5438c4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 56 | `0x5438c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 57 | `0x5438cc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 58 | `0x5438d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 59 | `0x5438d4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 60 | `0x5438d8` | **CBRANCH** | `` | `(ram, 0x5438f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5438e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40c00000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 62 | `0x5438e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 63 | `0x5438e8` | **CBRANCH** | `` | `(ram, 0x54390c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5438ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40c00000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 65 | `0x5438f0` | **CBRANCH** | `` | `(ram, 0x54390c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5438f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point less-than |
| 67 | `0x543900` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point less-than |
| 68 | `0x543908` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean AND |
| 69 | `0x54390c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x54390c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 71 | `0x54390c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x543914` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 73 | `0x543914` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 94 | 257 | 163 |
| fVar4 | (register, 0x5020, 4) | ? | — | 77 | 253 | 176 |
| bVar1 | (unique, 0x24900, 1) | ? | — | 246 | 248 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 213 | 248 | 35 |
| bVar1 | (register, 0x4000, 1) | ? | — | 248 | 249 | 1 |
| building | (register, 0x4000, 8) | ? | — | 270 | 272 | 2 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 20 | 294 | 274 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| building | CBuilding * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x54390c | COPY@0x54390c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x543894 | — |
| block_1 | BlockNode | B1 | 0x543910 | — |
| block_2 | BlockNode | B2 | 0x54389c | — |
| block_3 | BlockNode | B3 | 0x5438dc | — |
| block_4 | BlockNode | B4 | 0x5438ec | — |
| block_5 | BlockNode | B5 | 0x5438f4 | — |
| block_6 | BlockNode | B6 | 0x54390c | — |
| stmt_0 | StmtNode | load | 0x543894 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x543894 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x543894 | 2 |
| expr_5 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000020, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x543894 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000070, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x543898 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000010, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x543898 | 5 |
| expr_11 | ExprNode | None (ram, 0x543910, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x543898 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000f, 1) (unique, 0x1000021c, 1), (const, 0x6, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x543898 | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 1) (unique, 0x1000000f, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x543898 | 8 |
| expr_17 | ExprNode | (unique, 0x1000021c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5438a0 | 9 |
| expr_19 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5438a0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5438a0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5438a0 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000030, 8), (const, 0x32, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5438a8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5438a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5438a8 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | load | 0x5438ac | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5438ac | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5438b0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5438b0 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5438b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000090, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5438b0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000098, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5438b0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5438b0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5438b0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5438b0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5438b0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5438b0 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000114, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5438b0 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5438b0 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ac, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5438b4 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5438b4 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5438b4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5438b4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5438b4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5438b4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5438b4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5438b4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5438b4 | 38 |
| expr_77 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5438b4 | 39 |
| expr_79 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5438b4 | 40 |
| expr_81 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5438b4 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c4, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5438b8 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5438b8 | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5438b8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5438b8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5438b8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5438b8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5438b8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000013c, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5438b8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000014c, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5438b8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5438b8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5438b8 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d4, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5438b8 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e4, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5438bc | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5438c4 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5438c8 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5438cc | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5438d0 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (const, 0x40000000, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5438d4 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x5438d8 | 60 |
| expr_121 | ExprNode | None (ram, 0x5438f4, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5438e0 | 61 |
| expr_123 | ExprNode | (register, 0x100, 1) (const, 0x40c00000, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5438e4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x5438e8 | 63 |
| expr_127 | ExprNode | None (ram, 0x54390c, 1), (register, 0x100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5438ec | 64 |
| expr_129 | ExprNode | (register, 0x100, 1) (const, 0x40c00000, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x5438f0 | 65 |
| expr_131 | ExprNode | None (ram, 0x54390c, 1), (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5438f8 | 66 |
| expr_133 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x40c00000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x543900 | 67 |
| expr_135 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x543908 | 68 |
| expr_137 | ExprNode | (unique, 0x24900, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_138 | StmtNode | return | 0x54390c | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x54390c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x54390c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (unique, ... | — | — |
| stmt_144 | StmtNode | return | 0x543914 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x543914 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x543894 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x543894 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x543894 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x28, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000020, 8), (const, 0x28, 8) | inferred |
| 3 | 0x543894 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000070, 8), (const, 0x2, 8) | inferred |
| 4 | 0x543898 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000010, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000010, 1), (const, 0x0, 1) | inferred |
| 5 | 0x543898 | if ((unique, 0x30c00, 1)) goto (ram, 0x543910, 1) |  | (ram, 0x543910, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x543898 | (unique, 0x1000000f, 1) = int_right((unique, 0x1000021c, 1), (const, 0x6, 4)) | (unique, 0x1000000f, 1) | (unique, 0x1000021c, 1), (const, 0x6, 4) | inferred |
| 7 | 0x543898 | (unique, 0x10000010, 1) = int_and((unique, 0x1000000f, 1), (const, 0x1, 1)) | (unique, 0x10000010, 1) | (unique, 0x1000000f, 1), (const, 0x1, 1) | inferred |
| 8 | 0x543898 | (unique, 0x1000021c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000021c, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x5438a0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x5438a0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 11 | 0x5438a0 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5438a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000030, 8), (const, 0x32, 8) | inferred |
| 13 | 0x5438a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x5438a8 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 15 | 0x5438a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5438ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x5438ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 18 | 0x5438b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x5438b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 20 | 0x5438b0 | (unique, 0x10000090, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5438b0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5438b0 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5438b0 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5438b0 | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5438b0 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5438b0 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5438b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000114, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000114, 8), (const, 0xc, 8) | inferred |
| 28 | 0x5438b0 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5438b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ac, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5438b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 31 | 0x5438b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x5438b4 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5438b4 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5438b4 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5438b4 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5438b4 | (unique, 0x10000174, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5438b4 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5438b4 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5438b4 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5438b4 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5438b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c4, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5438b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 43 | 0x5438b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x5438b8 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5438b8 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5438b8 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5438b8 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5438b8 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0xc, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000013c, 8), (const, 0xc, 8) | inferred |
| 49 | 0x5438b8 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0xc, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000014c, 8), (const, 0xc, 8) | inferred |
| 50 | 0x5438b8 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5438b8 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5438b8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d4, 8), (const, 0x4, 8) | inferred |
| 53 | 0x5438b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8) | inferred |
| 54 | 0x5438bc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x5438c4 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x5438c8 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x5438cc | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 58 | 0x5438d0 | (register, 0x100, 1) = float_lessequal((const, 0x40000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x5438d4 | (register, 0x5000, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4) | inferred |
| 60 | 0x5438d8 | if ((register, 0x100, 1)) goto (ram, 0x5438f4, 1) |  | (ram, 0x5438f4, 1), (register, 0x100, 1) | inferred |
| 61 | 0x5438e0 | (register, 0x100, 1) = float_lessequal((const, 0x40c00000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x40c00000, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x5438e4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 63 | 0x5438e8 | if ((register, 0x100, 1)) goto (ram, 0x54390c, 1) |  | (ram, 0x54390c, 1), (register, 0x100, 1) | inferred |
| 64 | 0x5438ec | (register, 0x100, 1) = float_lessequal((const, 0x40c00000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40c00000, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x5438f0 | if ((register, 0x100, 1)) goto (ram, 0x54390c, 1) |  | (ram, 0x54390c, 1), (register, 0x100, 1) | inferred |
| 66 | 0x5438f8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x40c00000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x40c00000, 4) | inferred |
| 67 | 0x543900 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40c00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 68 | 0x543908 | (unique, 0x24900, 1) = bool_and((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x24900, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 69 | 0x54390c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x54390c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 71 | 0x54390c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x24900, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x24900, 1) | inferred |
| 72 | 0x543914 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 73 | 0x543914 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x543894\n0x543898"]
    BB1["Block 1\n0x543910\n0x543914"]
    BB2["Block 2\n0x54389c\n0x5438d8"]
    BB3["Block 3\n0x5438dc\n0x5438e8"]
    BB4["Block 4\n0x5438ec\n0x5438f0"]
    BB5["Block 5\n0x5438f4\n0x543908"]
    BB6["Block 6\n0x54390c\n0x54390c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543894 | 0x543898 | 0 | 2 |
| 1 | 0x543910 | 0x543914 | 1 | 0 |
| 2 | 0x54389c | 0x5438d8 | 1 | 2 |
| 3 | 0x5438dc | 0x5438e8 | 1 | 2 |
| 4 | 0x5438ec | 0x5438f0 | 1 | 2 |
| 5 | 0x5438f4 | 0x543908 | 2 | 1 |
| 6 | 0x54390c | 0x54390c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x543894\n0x54389b"]
    BB1["Block 1\n0x54389c\n0x5438db"]
    BB2["Block 2\n0x5438dc\n0x5438eb"]
    BB3["Block 3\n0x5438ec\n0x5438f3"]
    BB4["Block 4\n0x5438f4\n0x54390b"]
    BB5["Block 5\n0x54390c\n0x54390f"]
    BB6["Block 6\n0x543910\n0x543917"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x543894 | 0x54389b | 2 |
| 1 | 0x54389c | 0x5438db | 16 |
| 2 | 0x5438dc | 0x5438eb | 4 |
| 3 | 0x5438ec | 0x5438f3 | 2 |
| 4 | 0x5438f4 | 0x54390b | 6 |
| 5 | 0x54390c | 0x54390f | 1 |
| 6 | 0x543910 | 0x543917 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | building | CBuilding * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanTreatBuildingAsObject["CanTreatBuildingAsObject"]
    CanTreatBuildingAsObject_caller["CanTreatBuildingAsObject"]
    CanTreatBuildingAsObject_caller --> CanTreatBuildingAsObject
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanTreatBuildingAsObject` | `CEventBuildingCollision` | `0x327d20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f40` | — | — | DATA | No | Yes |
| `0x327d2c` | CEventBuildingCollision::CanTreatBuildingAsObject | CEventBuildingCollision | COMPUTED_CALL | Yes | Yes |
| `0x874210` | — | — | INDIRECTION | No | Yes |
| `0x8beec8` | — | — | DATA | No | Yes |

## Class Context: `CEventBuildingCollision`

```mermaid
classDiagram
    class CEventBuildingCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        int16 m_iMoveState
        undefined ?
        undefined ?
        CEventBuildingCollision()
        CanTreatBuildingAsObject()
        IsHeadOnCollision()
        ~CEventBuildingCollision()
        CEventBuildingCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cf38`
