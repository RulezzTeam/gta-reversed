# Function: `GetDistanceSquaredFromCamera`

> **Qualified Name:** `CVisibilityPlugins::GetDistanceSquaredFromCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9e50` |
| **Signature** | `float GetDistanceSquaredFromCamera(RwFrame * pFrame)` |
| **Return Type** | `float` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7f9e50` .. `0x7f9e97` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:2108
DWARF DIE: 12ed85a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9e50
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: float GetDistanceSquaredFromCamera(RwFrame * pFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: RwFrame * | RwFrame
 */

/* VisibilityPlugins.cpp:2108
   DWARF DIE: 12ed85a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CVisibilityPlugins::GetDistanceSquaredFromCamera(RwFrame *pFrame)

{
  RwMatrix *pRVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
                    /* Unresolved local var: RwV3d * pAtomPosn@[???]
                       Unresolved local var: RwV3d result@[???] */
  pRVar1 = RwFrameGetLTM(pFrame);
  uVar3 = (pRVar1->pos).y;
  uVar4 = (pRVar1->pos).z;
  uVar5 = ms_pCameraPosn->y;
  uVar6 = ms_pCameraPosn->z;
  fVar2 = (pRVar1->pos).x - ms_pCameraPosn->x;
  return ((float)uVar3 - (float)uVar5) * ((float)uVar3 - (float)uVar5) + fVar2 * fVar2 +
         ((float)uVar4 - (float)uVar6) * ((float)uVar4 - (float)uVar6);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9e58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7f9e58` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f9e64` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f9e64` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f9e64` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f9e64` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f9e64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 7 | `0x7f9e64` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 8 | `0x7f9e68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 9 | `0x7f9e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f9e68` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f9e70` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(ram, 0xe28620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f9e70` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(ram, 0xe28620, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f9e70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 14 | `0x7f9e70` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 15 | `0x7f9e74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 16 | `0x7f9e74` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(ram, 0xe28620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f9e78` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000075, 4)` | Floating-point subtraction |
| 18 | `0x7f9e78` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000079, 4), (unique, 0x1000007d, 4)` | Floating-point subtraction |
| 19 | `0x7f9e78` | **CAST** | `(unique, 0x10000071, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 20 | `0x7f9e78` | **CAST** | `(unique, 0x10000075, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 21 | `0x7f9e78` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 22 | `0x7f9e78` | **CAST** | `(unique, 0x1000007d, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 23 | `0x7f9e7c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 24 | `0x7f9e80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 25 | `0x7f9e80` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 26 | `0x7f9e84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 27 | `0x7f9e84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x7f9e8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 29 | `0x7f9e94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 30 | `0x7f9e94` | **COPY** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 8 | 132 | 124 |
| fVar2 | (register, 0x5000, 4) | ? | — | 41 | 51 | 10 |
| uVar5 | (register, 0x5060, 4) | ? | — | 140 | 143 | 3 |
| uVar6 | (register, 0x5064, 4) | ? | — | 141 | 145 | 4 |
| uVar3 | (register, 0x5020, 4) | ? | — | 135 | 142 | 7 |
| uVar4 | (register, 0x5024, 4) | ? | — | 136 | 144 | 8 |
| pFrame | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9e50 | — |
| stmt_0 | StmtNode | call | 0x7f9e58 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9e58 | 1 |
| expr_3 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f9e64 | 2 |
| expr_5 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9e64 | 3 |
| expr_7 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9e64 | 4 |
| expr_9 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9e64 | 5 |
| expr_11 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7f9e64 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7f9e64 | 7 |
| expr_15 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7f9e68 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f9e68 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f9e68 | 10 |
| expr_21 | ExprNode | (unique, 0x10000021, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f9e70 | 11 |
| expr_23 | ExprNode | (unique, 0x10000061, 8) (ram, 0xe28620, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f9e70 | 12 |
| expr_25 | ExprNode | (unique, 0x10000069, 8) (ram, 0xe28620, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7f9e70 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7f9e70 | 14 |
| expr_29 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7f9e74 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f9e74 | 16 |
| expr_33 | ExprNode | (unique, 0x10000031, 8) (ram, 0xe28620, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f9e78 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (unique, 0x10000071, 4), (unique, 0x10000075, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f9e78 | 18 |
| expr_37 | ExprNode | (register, 0x5024, 4) (unique, 0x10000079, 4), (unique, 0x1000007d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f9e78 | 19 |
| expr_39 | ExprNode | (unique, 0x10000071, 4) (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f9e78 | 20 |
| expr_41 | ExprNode | (unique, 0x10000075, 4) (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f9e78 | 21 |
| expr_43 | ExprNode | (unique, 0x10000079, 4) (register, 0x5024, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f9e78 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007d, 4) (register, 0x5064, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f9e7c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f9e80 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f9e80 | 25 |
| expr_51 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f9e84 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f9e84 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f9e8c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_58 | StmtNode | return | 0x7f9e94 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f9e94 | 30 |
| expr_61 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9e58 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7f9e58 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x8, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x8, 4) | inferred |
| 2 | 0x7f9e64 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x7f9e64 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x4, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x4, 8) | inferred |
| 4 | 0x7f9e64 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 5 | 0x7f9e64 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 6 | 0x7f9e64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 7 | 0x7f9e64 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 8 | 0x7f9e68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 9 | 0x7f9e68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x7f9e68 | (unique, 0x10000021, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7f9e70 | (unique, 0x10000061, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x4, 8)) | (unique, 0x10000061, 8) | (ram, 0xe28620, 8), (const, 0x4, 8) | inferred |
| 12 | 0x7f9e70 | (unique, 0x10000069, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x8, 8)) | (unique, 0x10000069, 8) | (ram, 0xe28620, 8), (const, 0x8, 8) | inferred |
| 13 | 0x7f9e70 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 14 | 0x7f9e70 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 15 | 0x7f9e74 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 16 | 0x7f9e74 | (unique, 0x10000031, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (ram, 0xe28620, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7f9e78 | (register, 0x5020, 4) = float_sub((unique, 0x10000071, 4), (unique, 0x10000075, 4)) | (register, 0x5020, 4) | (unique, 0x10000071, 4), (unique, 0x10000075, 4) | inferred |
| 18 | 0x7f9e78 | (register, 0x5024, 4) = float_sub((unique, 0x10000079, 4), (unique, 0x1000007d, 4)) | (register, 0x5024, 4) | (unique, 0x10000079, 4), (unique, 0x1000007d, 4) | inferred |
| 19 | 0x7f9e78 | (unique, 0x10000071, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000071, 4) | (register, 0x5020, 4) | inferred |
| 20 | 0x7f9e78 | (unique, 0x10000075, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000075, 4) | (register, 0x5060, 4) | inferred |
| 21 | 0x7f9e78 | (unique, 0x10000079, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000079, 4) | (register, 0x5024, 4) | inferred |
| 22 | 0x7f9e78 | (unique, 0x1000007d, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000007d, 4) | (register, 0x5064, 4) | inferred |
| 23 | 0x7f9e7c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x7f9e80 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x7f9e80 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 26 | 0x7f9e84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x7f9e84 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x7f9e8c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 29 | 0x7f9e94 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 30 | 0x7f9e94 | (ram, 0xe28620, 8) = copy((ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9e50\n0x7f9e94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9e50 | 0x7f9e94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9e50\n0x7f9e97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9e50 | 0x7f9e97 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDistanceSquaredFromCamera["GetDistanceSquaredFromCamera"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    GetDistanceSquaredFromCamera -->|"call"| RwFrameGetLTM_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7f9e58` | No | Yes | RwFrameGetLTM |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8877a8` | — | — | INDIRECTION | No | Yes |
| `0x90f280` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CVisibilityPlugins::GetDistanceSquaredFromCamera | CVisibilityPlugins | WRITE | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

