# Function: `GetDistanceSquaredFromCamera`

> **Qualified Name:** `CVisibilityPlugins::GetDistanceSquaredFromCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc490` |
| **Signature** | `float GetDistanceSquaredFromCamera(RwV3d * pVec)` |
| **Return Type** | `float` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7fc490` .. `0x7fc4c7` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:2121
DWARF DIE: 12f06e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fc490
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: float GetDistanceSquaredFromCamera(RwV3d * pVec)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwV3d * | RwV3d
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* VisibilityPlugins.cpp:2121
   DWARF DIE: 12f06e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CVisibilityPlugins::GetDistanceSquaredFromCamera(RwV3d *pVec)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
                    /* Unresolved local var: RwV3d result@[???] */
  uVar2 = pVec->y;
  uVar3 = pVec->z;
  uVar4 = ms_pCameraPosn->y;
  uVar5 = ms_pCameraPosn->z;
  fVar1 = pVec->x - ms_pCameraPosn->x;
  return ((float)uVar2 - (float)uVar4) * ((float)uVar2 - (float)uVar4) + fVar1 * fVar1 +
         ((float)uVar3 - (float)uVar5) * ((float)uVar3 - (float)uVar5);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fc498` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7fc498` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fc498` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 3 | `0x7fc498` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 4 | `0x7fc49c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 5 | `0x7fc49c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fc4a4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(ram, 0xe28620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fc4a4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(ram, 0xe28620, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fc4a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 9 | `0x7fc4a4` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 10 | `0x7fc4a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 11 | `0x7fc4a8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(ram, 0xe28620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fc4ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000044, 4)` | Floating-point subtraction |
| 13 | `0x7fc4ac` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000048, 4), (unique, 0x1000004c, 4)` | Floating-point subtraction |
| 14 | `0x7fc4ac` | **CAST** | `(unique, 0x10000040, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 15 | `0x7fc4ac` | **CAST** | `(unique, 0x10000044, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 16 | `0x7fc4ac` | **CAST** | `(unique, 0x10000048, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 17 | `0x7fc4ac` | **CAST** | `(unique, 0x1000004c, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 18 | `0x7fc4b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 19 | `0x7fc4b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 20 | `0x7fc4b4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 21 | `0x7fc4b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x7fc4b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x7fc4c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 24 | `0x7fc4c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 25 | `0x7fc4c4` | **COPY** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| pVec | (register, 0x4000, 8) | ? | — | 83 | 87 | 4 |
| uVar5 | (register, 0x5064, 4) | ? | — | 95 | 99 | 4 |
| uVar3 | (register, 0x5024, 4) | ? | — | 90 | 98 | 8 |
| uVar4 | (register, 0x5060, 4) | ? | — | 94 | 97 | 3 |
| fVar1 | (register, 0x5000, 4) | ? | — | 32 | 42 | 10 |
| uVar2 | (register, 0x5020, 4) | ? | — | 89 | 96 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVec | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fc490 | — |
| stmt_0 | StmtNode | assignment | 0x7fc498 | 0 |
| expr_1 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fc498 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7fc498 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7fc498 | 3 |
| expr_7 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7fc49c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fc49c | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fc4a4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (ram, 0xe28620, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fc4a4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (ram, 0xe28620, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7fc4a4 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7fc4a4 | 9 |
| expr_19 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7fc4a8 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fc4a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000018, 8) (ram, 0xe28620, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fc4ac | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (unique, 0x10000040, 4), (unique, 0x10000044, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fc4ac | 13 |
| expr_27 | ExprNode | (register, 0x5024, 4) (unique, 0x10000048, 4), (unique, 0x1000004c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fc4ac | 14 |
| expr_29 | ExprNode | (unique, 0x10000040, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fc4ac | 15 |
| expr_31 | ExprNode | (unique, 0x10000044, 4) (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fc4ac | 16 |
| expr_33 | ExprNode | (unique, 0x10000048, 4) (register, 0x5024, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fc4ac | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 4) (register, 0x5064, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fc4b0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fc4b4 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fc4b4 | 20 |
| expr_41 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fc4b8 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fc4b8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fc4c0 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_48 | StmtNode | return | 0x7fc4c4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fc4c4 | 25 |
| expr_51 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fc498 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 1 | 0x7fc498 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x7fc498 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 3 | 0x7fc498 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 4 | 0x7fc49c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 5 | 0x7fc49c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7fc4a4 | (unique, 0x10000030, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x4, 8)) | (unique, 0x10000030, 8) | (ram, 0xe28620, 8), (const, 0x4, 8) | inferred |
| 7 | 0x7fc4a4 | (unique, 0x10000038, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (ram, 0xe28620, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7fc4a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 9 | 0x7fc4a4 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 10 | 0x7fc4a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 11 | 0x7fc4a8 | (unique, 0x10000018, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (ram, 0xe28620, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7fc4ac | (register, 0x5020, 4) = float_sub((unique, 0x10000040, 4), (unique, 0x10000044, 4)) | (register, 0x5020, 4) | (unique, 0x10000040, 4), (unique, 0x10000044, 4) | inferred |
| 13 | 0x7fc4ac | (register, 0x5024, 4) = float_sub((unique, 0x10000048, 4), (unique, 0x1000004c, 4)) | (register, 0x5024, 4) | (unique, 0x10000048, 4), (unique, 0x1000004c, 4) | inferred |
| 14 | 0x7fc4ac | (unique, 0x10000040, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000040, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x7fc4ac | (unique, 0x10000044, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000044, 4) | (register, 0x5060, 4) | inferred |
| 16 | 0x7fc4ac | (unique, 0x10000048, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000048, 4) | (register, 0x5024, 4) | inferred |
| 17 | 0x7fc4ac | (unique, 0x1000004c, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000004c, 4) | (register, 0x5064, 4) | inferred |
| 18 | 0x7fc4b0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x7fc4b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x7fc4b4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 21 | 0x7fc4b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x7fc4b8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x7fc4c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 24 | 0x7fc4c4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 25 | 0x7fc4c4 | (ram, 0xe28620, 8) = copy((ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc490\n0x7fc4c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc490 | 0x7fc4c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc490\n0x7fc4c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fc490 | 0x7fc4c7 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVec | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887988` | — | — | INDIRECTION | No | Yes |
| `0x90f990` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CVisibilityPlugins::GetDistanceSquaredFromCamera | CVisibilityPlugins | DATA | Yes | Yes |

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

