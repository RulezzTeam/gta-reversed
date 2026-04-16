# Function: `UpdateParameters`

> **Qualified Name:** `CAEGlobalWeaponAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5728a4` |
| **Signature** | `void UpdateParameters(CAEGlobalWeaponAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEGlobalWeaponAudioEntity` |
| **Class** | `CAEGlobalWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5728a4` .. `0x572903` |

## Function Metadata

**Comment:**

AEGlobalWeaponAudioEntity.cpp:72
DWARF DIE: 8a2593
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateParameters(CAEGlobalWeaponAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5728a4
 * Qualified namespace: CAEGlobalWeaponAudioEntity
 * Class / struct (namespace): CAEGlobalWeaponAudioEntity
 * Signature: void UpdateParameters(CAEGlobalWeaponAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEGlobalWeaponAudioEntity * | CAEGlobalWeaponAudioEntity
 * TYPE: CAESound * * | CAESound
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEGlobalWeaponAudioEntity.cpp:72
   DWARF DIE: 8a2593
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateParameters(CAEGlobalWeaponAudioEntity * this, CAESound *
   pSound, Int16 PlayTime) */

void __thiscall
CAEGlobalWeaponAudioEntity::UpdateParameters
          (CAEGlobalWeaponAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
  CAESound **ppCVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if ((PlayTime == -1) &&
     ((((ppCVar1 = &pFogHorn, pFogHorn == pSound || (ppCVar1 = pWaterfall, pWaterfall[0] == pSound))
       || (ppCVar1 = pWaterfall + 1, pWaterfall[1] == pSound)) ||
      (ppCVar1 = pWaterfall + 2, pWaterfall[2] == pSound)))) {
    *ppCVar1 = (CAESound *)0x0;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5728ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1 | `0x5728ac` | **CBRANCH** | `` | `(ram, 0x5728f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5728b4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcaafa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5728bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcaafa0, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 4 | `0x5728c0` | **CBRANCH** | `` | `(ram, 0x5728fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5728c8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcaafa8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5728d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcaafa8, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 7 | `0x5728d4` | **CBRANCH** | `` | `(ram, 0x5728fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5728dc` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xcaafa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5728dc` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5728e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcaafb0, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 11 | `0x5728e4` | **CBRANCH** | `` | `(ram, 0x5728f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5728e8` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xcaafa8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5728e8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000002c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5728ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcaafb8, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 15 | `0x5728f0` | **CBRANCH** | `` | `(ram, 0x5728fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5728f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x5728f4` | **COPY** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8)` | Direct copy/assignment of a value |
| 18 | `0x5728f4` | **COPY** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8)` | Direct copy/assignment of a value |
| 19 | `0x5728f4` | **COPY** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8)` | Direct copy/assignment of a value |
| 20 | `0x5728f4` | **COPY** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8)` | Direct copy/assignment of a value |
| 21 | `0x5728fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x5728fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5728fc` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5728fc` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5728fc` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5728fc` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x572900` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x572900` | **COPY** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8)` | Direct copy/assignment of a value |
| 29 | `0x572900` | **COPY** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8)` | Direct copy/assignment of a value |
| 30 | `0x572900` | **COPY** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8)` | Direct copy/assignment of a value |
| 31 | `0x572900` | **COPY** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PlayTime | (register, 0x4010, 2) | ? | — | 4 | 4 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 65 | 96 | 31 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 8 | 96 | 88 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 23 | 96 | 73 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 96 | 130 | 34 |
| ppCVar1 | (register, 0x4048, 8) | ? | — | 96 | 129 | 33 |
| pSound | (register, 0x4008, 8) | ? | — | 15 | 55 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlayTime | typedef Int16 sword | 1 |
| this | CAEGlobalWeaponAudioEntity * | 1 |
| pSound | CAESound * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (register, 0x4040, 8) | 0x5728fc | STORE@0x5728fc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 15

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5728a4 | — |
| block_1 | BlockNode | B1 | 0x5728b0 | — |
| block_2 | BlockNode | B2 | 0x5728c4 | — |
| block_3 | BlockNode | B3 | 0x5728d8 | — |
| block_4 | BlockNode | B4 | 0x5728e8 | — |
| block_5 | BlockNode | B5 | 0x5728fc | — |
| block_6 | BlockNode | B6 | 0x5728f4 | — |
| stmt_0 | StmtNode | assignment | 0x5728ac | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x5728ac | 1 |
| expr_3 | ExprNode | None (ram, 0x5728f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5728b4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xcaafa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5728bc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xcaafa0, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5728c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x5728fc, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5728c8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xcaafa8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5728d0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xcaafa8, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5728d4 | 7 |
| expr_15 | ExprNode | None (ram, 0x5728fc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5728dc | 8 |
| expr_17 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xcaafa8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5728dc | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5728e0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xcaafb0, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5728e4 | 11 |
| expr_23 | ExprNode | None (ram, 0x5728f8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5728e8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xcaafa8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5728e8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002c, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5728ec | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xcaafb8, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5728f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x5728fc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | return | 0x5728f4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5728f4 | 17 |
| expr_35 | ExprNode | (ram, 0xcaafa0, 8) (ram, 0xcaafa0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5728f4 | 18 |
| expr_37 | ExprNode | (ram, 0xcaafa8, 8) (ram, 0xcaafa8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5728f4 | 19 |
| expr_39 | ExprNode | (ram, 0xcaafb0, 8) (ram, 0xcaafb0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5728f4 | 20 |
| expr_41 | ExprNode | (ram, 0xcaafb8, 8) (ram, 0xcaafb8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5728fc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5728fc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_46 | StmtNode | assignment | 0x5728fc | 23 |
| expr_47 | ExprNode | (ram, 0xcaafa0, 8) (ram, 0xcaafa0, 8), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5728fc | 24 |
| expr_49 | ExprNode | (ram, 0xcaafa8, 8) (ram, 0xcaafa8, 8), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5728fc | 25 |
| expr_51 | ExprNode | (ram, 0xcaafb0, 8) (ram, 0xcaafb0, 8), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5728fc | 26 |
| expr_53 | ExprNode | (ram, 0xcaafb8, 8) (ram, 0xcaafb8, 8), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | return | 0x572900 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x572900 | 28 |
| expr_57 | ExprNode | (ram, 0xcaafa0, 8) (ram, 0xcaafa0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x572900 | 29 |
| expr_59 | ExprNode | (ram, 0xcaafa8, 8) (ram, 0xcaafa8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x572900 | 30 |
| expr_61 | ExprNode | (ram, 0xcaafb0, 8) (ram, 0xcaafb0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x572900 | 31 |
| expr_63 | ExprNode | (ram, 0xcaafb8, 8) (ram, 0xcaafb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5728ac | (unique, 0x31300, 1) = int_equal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 1 | 0x5728ac | if ((unique, 0x31300, 1)) goto (ram, 0x5728f4, 1) |  | (ram, 0x5728f4, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x5728b4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xcaafa0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xcaafa0, 8) | inferred |
| 3 | 0x5728bc | (register, 0x108, 1) = int_equal((ram, 0xcaafa0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xcaafa0, 8), (register, 0x4008, 8) | inferred |
| 4 | 0x5728c0 | if ((register, 0x108, 1)) goto (ram, 0x5728fc, 1) |  | (ram, 0x5728fc, 1), (register, 0x108, 1) | inferred |
| 5 | 0x5728c8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xcaafa8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xcaafa8, 8) | inferred |
| 6 | 0x5728d0 | (register, 0x108, 1) = int_equal((ram, 0xcaafa8, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xcaafa8, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x5728d4 | if ((register, 0x108, 1)) goto (ram, 0x5728fc, 1) |  | (ram, 0x5728fc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5728dc | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xcaafa8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xcaafa8, 8) | inferred |
| 9 | 0x5728dc | (register, 0x4048, 8) = ptradd((unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5728e0 | (register, 0x108, 1) = int_equal((ram, 0xcaafb0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xcaafb0, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x5728e4 | if ((register, 0x108, 1)) goto (ram, 0x5728f8, 1) |  | (ram, 0x5728f8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5728e8 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xcaafa8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xcaafa8, 8) | inferred |
| 13 | 0x5728e8 | (register, 0x4040, 8) = ptradd((unique, 0x1000002c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000002c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5728ec | (register, 0x108, 1) = int_equal((ram, 0xcaafb8, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xcaafb8, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x5728f0 | if ((register, 0x108, 1)) goto (ram, 0x5728fc, 1) |  | (ram, 0x5728fc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5728f4 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x5728f4 | (ram, 0xcaafa0, 8) = copy((ram, 0xcaafa0, 8)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8) | inferred |
| 18 | 0x5728f4 | (ram, 0xcaafa8, 8) = copy((ram, 0xcaafa8, 8)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8) | inferred |
| 19 | 0x5728f4 | (ram, 0xcaafb0, 8) = copy((ram, 0xcaafb0, 8)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8) | inferred |
| 20 | 0x5728f4 | (ram, 0xcaafb8, 8) = copy((ram, 0xcaafb8, 8)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8) | inferred |
| 21 | 0x5728fc | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 22 | 0x5728fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 23 | 0x5728fc | (ram, 0xcaafa0, 8) = indirect((ram, 0xcaafa0, 8), (const, 0x41, 4)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8), (const, 0x41, 4) | inferred |
| 24 | 0x5728fc | (ram, 0xcaafa8, 8) = indirect((ram, 0xcaafa8, 8), (const, 0x41, 4)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8), (const, 0x41, 4) | inferred |
| 25 | 0x5728fc | (ram, 0xcaafb0, 8) = indirect((ram, 0xcaafb0, 8), (const, 0x41, 4)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8), (const, 0x41, 4) | inferred |
| 26 | 0x5728fc | (ram, 0xcaafb8, 8) = indirect((ram, 0xcaafb8, 8), (const, 0x41, 4)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8), (const, 0x41, 4) | inferred |
| 27 | 0x572900 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x572900 | (ram, 0xcaafa0, 8) = copy((ram, 0xcaafa0, 8)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8) | inferred |
| 29 | 0x572900 | (ram, 0xcaafa8, 8) = copy((ram, 0xcaafa8, 8)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8) | inferred |
| 30 | 0x572900 | (ram, 0xcaafb0, 8) = copy((ram, 0xcaafb0, 8)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8) | inferred |
| 31 | 0x572900 | (ram, 0xcaafb8, 8) = copy((ram, 0xcaafb8, 8)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5728a4\n0x5728ac"]
    BB1["Block 1\n0x5728b0\n0x5728c0"]
    BB2["Block 2\n0x5728c4\n0x5728d4"]
    BB3["Block 3\n0x5728d8\n0x5728e4"]
    BB4["Block 4\n0x5728e8\n0x5728f0"]
    BB5["Block 5\n0x5728fc\n0x572900"]
    BB6["Block 6\n0x5728f4\n0x5728f4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5728a4 | 0x5728ac | 0 | 2 |
| 1 | 0x5728b0 | 0x5728c0 | 1 | 2 |
| 2 | 0x5728c4 | 0x5728d4 | 1 | 2 |
| 3 | 0x5728d8 | 0x5728e4 | 1 | 2 |
| 4 | 0x5728e8 | 0x5728f0 | 1 | 2 |
| 5 | 0x5728fc | 0x572900 | 4 | 0 |
| 6 | 0x5728f4 | 0x5728f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5728a4\n0x5728af"]
    BB1["Block 1\n0x5728b0\n0x5728c3"]
    BB2["Block 2\n0x5728c4\n0x5728d7"]
    BB3["Block 3\n0x5728d8\n0x5728e7"]
    BB4["Block 4\n0x5728e8\n0x5728f3"]
    BB5["Block 5\n0x5728f4\n0x5728f7"]
    BB6["Block 6\n0x5728f8\n0x5728fb"]
    BB7["Block 7\n0x5728fc\n0x572903"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5728a4 | 0x5728af | 3 |
| 1 | 0x5728b0 | 0x5728c3 | 5 |
| 2 | 0x5728c4 | 0x5728d7 | 5 |
| 3 | 0x5728d8 | 0x5728e7 | 4 |
| 4 | 0x5728e8 | 0x5728f3 | 3 |
| 5 | 0x5728f4 | 0x5728f7 | 1 |
| 6 | 0x5728f8 | 0x5728fb | 1 |
| 7 | 0x5728fc | 0x572903 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlayTime | typedef Int16 sword |
| parameter | this | CAEGlobalWeaponAudioEntity * |
| parameter | pSound | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8766b8` | — | — | INDIRECTION | No | Yes |
| `0x8c7778` | — | — | DATA | No | Yes |
| `0x92f620` | — | — | DATA | No | Yes |

## Class Context: `CAEGlobalWeaponAudioEntity`

```mermaid
classDiagram
    class CAEGlobalWeaponAudioEntity {
        CAEWeaponAudioEntity super_CAEWeaponAudioEntity
        CPhysical * m_pGunFirePhysical
        int8 m_nLastMissileFrequencyIndex
        undefined ?
        undefined ?
        AddAudioEvent()
        ServiceAmbientGunFire()
        AddAudioEvent()
        ProjectileFire()
        virtual UpdateParameters()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f610`
