# Function: `IsObjectWithinBrainActivationRange`

> **Qualified Name:** `CScriptsForBrains::IsObjectWithinBrainActivationRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f9ca4` |
| **Signature** | `Bool8 IsObjectWithinBrainActivationRange(CScriptsForBrains * this, CObject * pObject, CVector * vecCentrePoint)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x4f9ca4` .. `0x4f9d1f` |

## Function Metadata

**Comment:**

script10.cpp:812
DWARF DIE: 61ffba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsObjectWithinBrainActivationRange(CScriptsForBrains * this, CObject * pObject, CVector * vecCentrePoint)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f9ca4
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: Bool8 IsObjectWithinBrainActivationRange(CScriptsForBrains * this, CObject * pObject, CVector * vecCentrePoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: CObject * | CObject
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script10.cpp:812
   DWARF DIE: 61ffba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsObjectWithinBrainActivationRange(CScriptsForBrains * this,
   CObject * pObject, CVector * vecCentrePoint) */

Bool8 __thiscall
CScriptsForBrains::IsObjectWithinBrainActivationRange
          (CScriptsForBrains *this,CObject *pObject,CVector *vecCentrePoint)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
                    /* Unresolved local var: Int16 ScriptBrainIndex@[???] */
  if (this->ScriptBrainArray[pObject->StreamedScriptBrainToLoad].TypeOfBrain == '\x01') {
                    /* Begin: lexical_block_0
                       Unresolved local var: float distance_to_player@[???]
                       Unresolved local var: CVector ObjectPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = (pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar6 = (vecCentrePoint->super_RwV3d).y;
    uVar7 = (vecCentrePoint->super_RwV3d).z;
    pCVar1 = &(pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar2 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar2->tx;
    }
    uVar8 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar3 = (vecCentrePoint->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
    fVar4 = (float)uVar6 - (float)uVar8;
    fVar5 = (float)uVar7 - (float)((ulong)uVar8 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
    if (SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5) <
        this->ScriptBrainArray[pObject->StreamedScriptBrainToLoad].ObjectBrainActivationRange) {
      return '\x01';
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f9ca4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4f9ca4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f9ca4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4f9ca4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4f9cb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x4f9cb0` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f9cb0` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4f9cb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4f9cb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 9 | `0x4f9cb8` | **CBRANCH** | `` | `(ram, 0x4f9d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4f9cbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4f9cbc` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f9cbc` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f9cbc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4f9cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4f9cc0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4f9cc0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4f9cc0` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f9cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000011c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f9cc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 20 | `0x4f9cc4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f9cc4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4f9cc8` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4f9cc8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4f9cc8` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4f9cc8` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4f9cc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 27 | `0x4f9cc8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 28 | `0x4f9ccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4f9cd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x4f9cd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4f9cd4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000174, 8), (unique, 0x1000017c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4f9cd4` | **COPY** | `(unique, 0x10000174, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x4f9cd4` | **COPY** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000184, 8)` | Direct copy/assignment of a value |
| 34 | `0x4f9cd4` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x4f9cd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 36 | `0x4f9cd8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f9cd8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4f9cd8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4f9cdc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 40 | `0x4f9cdc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f9cdc` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f9cdc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4f9cdc` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 44 | `0x4f9ce8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 45 | `0x4f9cec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000194, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 46 | `0x4f9cec` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100001a0, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 47 | `0x4f9cec` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x4f9cec` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000016c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x4f9cec` | **INT_RIGHT** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000198, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x4f9cec` | **CAST** | `(unique, 0x10000194, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 51 | `0x4f9cec` | **CAST** | `(unique, 0x10000198, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 52 | `0x4f9cec` | **CAST** | `(unique, 0x100001a0, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 53 | `0x4f9cf0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x4f9cf0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4f9cf0` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000094, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4f9cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4f9cf4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 58 | `0x4f9cf4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 59 | `0x4f9cf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 60 | `0x4f9cf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x4f9d00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 62 | `0x4f9d04` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 63 | `0x4f9d08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 64 | `0x4f9d0c` | **CBRANCH** | `` | `(ram, 0x4f9d18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4f9d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 66 | `0x4f9d14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x4f9d1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 68 | `0x4f9d1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5024, 4) | ? | — | 82 | 93 | 11 |
| fVar4 | (register, 0x5020, 4) | ? | — | 81 | 92 | 11 |
| uVar7 | (register, 0x5044, 4) | ? | — | 263 | 271 | 8 |
| uVar6 | (register, 0x5040, 4) | ? | — | 262 | 269 | 7 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 147 | 229 | 82 |
| pCVar1 | (unique, 0x10000174, 8) | ? | — | 147 | 265 | 118 |
| pCVar1 | (unique, 0x1000017c, 8) | ? | — | 147 | 266 | 119 |
| this | (register, 0x4000, 8) | ? | — | 218 | 232 | 14 |
| fVar3 | (register, 0x5000, 4) | ? | — | 76 | 97 | 21 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 22 | 227 | 205 |
| vecCentrePoint | (register, 0x4010, 8) | ? | — | 224 | 259 | 35 |
| pObject | (register, 0x4008, 8) | ? | — | 216 | 222 | 6 |
| uVar8 | (register, 0x5060, 8) | ? | — | 69 | 270 | 201 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptsForBrains * | 1 |
| vecCentrePoint | CVector * | 1 |
| pObject | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4f9cd4 | PTRSUB@0x4f9cd8, PTRSUB@0x4f9cdc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f9ca4 | — |
| block_1 | BlockNode | B1 | 0x4f9cbc | — |
| block_2 | BlockNode | B2 | 0x4f9cd4 | — |
| block_3 | BlockNode | B3 | 0x4f9cd4 | — |
| block_4 | BlockNode | B4 | 0x4f9d18 | — |
| block_5 | BlockNode | B5 | 0x4f9d10 | — |
| stmt_0 | StmtNode | load | 0x4f9ca4 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f9ca4 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1d4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f9ca4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f9ca4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | load | 0x4f9cb0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f9cb0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f9cb0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000024, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x4f9cb0 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a4, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f9cb4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4f9cb8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4f9d10, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4f9cbc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f9cbc | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f9cbc | 12 |
| expr_25 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f9cbc | 13 |
| expr_27 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f9cbc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010c, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f9cc0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f9cc0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f9cc0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f9cc0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011c, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4f9cc4 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f9cc4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000054, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f9cc4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f9cc8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f9cc8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f9cc8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f9cc8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4f9cc8 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4f9cc8 | 27 |
| expr_55 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f9ccc | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f9cd0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4f9cd4 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f9cd4 | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000174, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f9cd4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000174, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f9cd4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000184, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f9cd4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000184, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4f9cd8 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f9cd8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000074, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f9cd8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f9cd8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4f9cdc | 39 |
| expr_79 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f9cdc | 40 |
| expr_81 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f9cdc | 41 |
| expr_83 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f9cdc | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ec, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f9cdc | 43 |
| expr_87 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f9ce8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f9cec | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (unique, 0x10000194, 4), (register, 0x5060, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f9cec | 46 |
| expr_93 | ExprNode | (register, 0x5024, 4) (unique, 0x100001a0, 4), (register, 0x5064, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f9cec | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f9cec | 48 |
| expr_97 | ExprNode | (register, 0x5064, 4) (unique, 0x1000016c, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f9cec | 49 |
| expr_99 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000198, 8), (const, 0x20, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f9cec | 50 |
| expr_101 | ExprNode | (unique, 0x10000194, 4) (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f9cec | 51 |
| expr_103 | ExprNode | (unique, 0x10000198, 8) (register, 0x5060, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f9cec | 52 |
| expr_105 | ExprNode | (unique, 0x100001a0, 4) (register, 0x5044, 4) | — | — |
| stmt_106 | StmtNode | load | 0x4f9cf0 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f9cf0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f9cf0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000094, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x4f9cf0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f9cf4 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f9cf4 | 58 |
| expr_117 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f9cf8 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f9cf8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f9d00 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f9d04 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f9d08 | 63 |
| expr_127 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x4f9d0c | 64 |
| expr_129 | ExprNode | None (ram, 0x4f9d18, 1), (register, 0x100, 1) | — | — |
| stmt_130 | StmtNode | return | 0x4f9d14 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f9d14 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | return | 0x4f9d1c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f9d1c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f9ca4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4f9ca4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1d4, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1d4, 8) | inferred |
| 2 | 0x4f9ca4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x4f9ca4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x4f9cb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x4f9cb0 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4f9cb0 | (unique, 0x100000a4, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 7 | 0x4f9cb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a4, 8), (const, 0x2, 8) | inferred |
| 8 | 0x4f9cb4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 9 | 0x4f9cb8 | if ((register, 0x108, 1)) goto (ram, 0x4f9d10, 1) |  | (ram, 0x4f9d10, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4f9cbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4f9cbc | (unique, 0x10000034, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4f9cbc | (unique, 0x100000b4, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4f9cbc | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4f9cbc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010c, 8), (const, 0x18, 8) | inferred |
| 15 | 0x4f9cc0 | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4f9cc0 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4f9cc0 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4f9cc0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011c, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4f9cc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 20 | 0x4f9cc4 | (unique, 0x10000054, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4f9cc4 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4f9cc8 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4f9cc8 | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x4, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x4, 8) | inferred |
| 24 | 0x4f9cc8 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4f9cc8 | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4f9cc8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 27 | 0x4f9cc8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 28 | 0x4f9ccc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 29 | 0x4f9cd0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4f9cd4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x4f9cd4 | (unique, 0x3b500, 8) = phi((unique, 0x10000174, 8), (unique, 0x1000017c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000174, 8), (unique, 0x1000017c, 8) | inferred |
| 32 | 0x4f9cd4 | (unique, 0x10000174, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000174, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x4f9cd4 | (unique, 0x1000017c, 8) = copy((unique, 0x10000184, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000184, 8) | inferred |
| 34 | 0x4f9cd4 | (unique, 0x10000184, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000184, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x4f9cd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 36 | 0x4f9cd8 | (unique, 0x10000074, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4f9cd8 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4f9cd8 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4f9cdc | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 40 | 0x4f9cdc | (unique, 0x1000007c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4f9cdc | (unique, 0x100000ec, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4f9cdc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ec, 8), (const, 0x4, 8) | inferred |
| 43 | 0x4f9cdc | (unique, 0x1000018c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000018c, 8) | (unique, 0xcb00, 8) | inferred |
| 44 | 0x4f9ce8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x4f9cec | (register, 0x5020, 4) = float_sub((unique, 0x10000194, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x10000194, 4), (register, 0x5060, 4) | inferred |
| 46 | 0x4f9cec | (register, 0x5024, 4) = float_sub((unique, 0x100001a0, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x100001a0, 4), (register, 0x5064, 4) | inferred |
| 47 | 0x4f9cec | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 48 | 0x4f9cec | (register, 0x5064, 4) = subpiece((unique, 0x1000016c, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000016c, 8), (const, 0x0, 4) | inferred |
| 49 | 0x4f9cec | (unique, 0x1000016c, 8) = int_right((unique, 0x10000198, 8), (const, 0x20, 4)) | (unique, 0x1000016c, 8) | (unique, 0x10000198, 8), (const, 0x20, 4) | inferred |
| 50 | 0x4f9cec | (unique, 0x10000194, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000194, 4) | (register, 0x5040, 4) | inferred |
| 51 | 0x4f9cec | (unique, 0x10000198, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000198, 8) | (register, 0x5060, 8) | inferred |
| 52 | 0x4f9cec | (unique, 0x100001a0, 4) = cast((register, 0x5044, 4)) | (unique, 0x100001a0, 4) | (register, 0x5044, 4) | inferred |
| 53 | 0x4f9cf0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x4f9cf0 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4f9cf0 | (unique, 0x100000fc, 8) = ptradd((unique, 0x10000094, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000094, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 56 | 0x4f9cf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 57 | 0x4f9cf4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x4f9cf4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 59 | 0x4f9cf8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x4f9cf8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x4f9d00 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 62 | 0x4f9d04 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 63 | 0x4f9d08 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 64 | 0x4f9d0c | if ((register, 0x100, 1)) goto (ram, 0x4f9d18, 1) |  | (ram, 0x4f9d18, 1), (register, 0x100, 1) | inferred |
| 65 | 0x4f9d14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 66 | 0x4f9d14 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x4f9d1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 68 | 0x4f9d1c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9ca4\n0x4f9cb8"]
    BB1["Block 1\n0x4f9cbc\n0x4f9cd4"]
    BB2["Block 2\n0x4f9cd4\n0x4f9cd4"]
    BB3["Block 3\n0x4f9cd4\n0x4f9d0c"]
    BB4["Block 4\n0x4f9d18\n0x4f9d1c"]
    BB5["Block 5\n0x4f9d10\n0x4f9d14"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f9ca4 | 0x4f9cb8 | 0 | 2 |
| 1 | 0x4f9cbc | 0x4f9cd4 | 1 | 2 |
| 2 | 0x4f9cd4 | 0x4f9cd4 | 1 | 1 |
| 3 | 0x4f9cd4 | 0x4f9d0c | 2 | 2 |
| 4 | 0x4f9d18 | 0x4f9d1c | 1 | 0 |
| 5 | 0x4f9d10 | 0x4f9d14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9ca4\n0x4f9cbb"]
    BB1["Block 1\n0x4f9cbc\n0x4f9d0f"]
    BB2["Block 2\n0x4f9d10\n0x4f9d17"]
    BB3["Block 3\n0x4f9d18\n0x4f9d1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f9ca4 | 0x4f9cbb | 6 |
| 1 | 0x4f9cbc | 0x4f9d0f | 21 |
| 2 | 0x4f9d10 | 0x4f9d17 | 2 |
| 3 | 0x4f9d18 | 0x4f9d1f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptsForBrains * |
| parameter | vecCentrePoint | CVector * |
| parameter | pObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsObjectWithinBrainActivationRange["IsObjectWithinBrainActivationRange"]
    IsObjectWithinBrainActivationRange_caller["IsObjectWithinBrainActivationRange"]
    IsObjectWithinBrainActivationRange_caller --> IsObjectWithinBrainActivationRange
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsObjectWithinBrainActivationRange` | `CScriptsForBrains` | `0x32b9f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946da8` | — | — | DATA | No | Yes |
| `0x32b9fc` | CScriptsForBrains::IsObjectWithinBrainActivationRange | CScriptsForBrains | COMPUTED_CALL | Yes | Yes |
| `0x872b78` | — | — | INDIRECTION | No | Yes |
| `0x8b9040` | — | — | DATA | No | Yes |

## Class Context: `CScriptsForBrains`

```mermaid
classDiagram
    class CScriptsForBrains {
        script_brain_struct[70] ScriptBrainArray
        StartAttractorScriptBrainWithThisName()
        HasAttractorScriptBrainWithThisNameLoaded()
        RequestAttractorScriptBrainWithThisName()
        Init()
        StartOrRequestNewStreamedScriptBrainWithThisName()
    }
    note "No inheritance relations found"
```

