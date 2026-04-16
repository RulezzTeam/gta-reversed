# Function: `FindDoorHeightForMI`

> **Qualified Name:** `CGarages::FindDoorHeightForMI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da23c` |
| **Signature** | `float FindDoorHeightForMI(UInt32 MI)` |
| **Return Type** | `float` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4da23c` .. `0x4da267` |

## Function Metadata

**Comment:**

garages.cpp:4851
DWARF DIE: 58995c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4da23c
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: float FindDoorHeightForMI(UInt32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Type propagation algorithm not settling */
/* garages.cpp:4851
   DWARF DIE: 58995c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CGarages::FindDoorHeightForMI(UInt32 MI)

{
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  return ((CModelInfo::ms_modelInfoPtrs[(int)MI]->m_pColModel->super_CBoundingBox).m_boxBound.
          m_vecMax.super_RwV3d.z -
         (CModelInfo::ms_modelInfoPtrs[(int)MI]->m_pColModel->super_CBoundingBox).m_boxBound.
         m_vecMin.super_RwV3d.z) + -0.1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da244` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000a8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4da244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x4da244` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4da244` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4da244` | **CAST** | `(unique, 0x100000a8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5 | `0x4da248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4da248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4da24c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x4da24c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4da24c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4da24c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000038, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4da24c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4da24c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4da250` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4da250` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4da250` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4da250` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4da250` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4da250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4da25c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 20 | `0x4da260` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 21 | `0x4da264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MI | (register, 0x4000, 4) | ? | — | 66 | 66 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4da23c | — |
| stmt_0 | StmtNode | assignment | 0x4da244 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000a8, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4da244 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4da244 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4da244 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x4da244 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a8, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4da248 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4da248 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4da24c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4da24c | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4da24c | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4da24c | 10 |
| expr_21 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000038, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4da24c | 11 |
| expr_23 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4da24c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4da250 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4da250 | 14 |
| expr_29 | ExprNode | (unique, 0x10000028, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4da250 | 15 |
| expr_31 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4da250 | 16 |
| expr_33 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4da250 | 17 |
| expr_35 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4da250 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4da25c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4da260 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_42 | StmtNode | return | 0x4da264 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4da244 | (unique, 0xb700, 8) = int_sext((unique, 0x100000a8, 4)) | (unique, 0xb700, 8) | (unique, 0x100000a8, 4) | inferred |
| 1 | 0x4da244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x4da244 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x4da244 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4da244 | (unique, 0x100000a8, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000a8, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x4da248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4da248 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 7 | 0x4da24c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x4da24c | (unique, 0x10000018, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4da24c | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4da24c | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000038, 8), (const, 0xc, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000038, 8), (const, 0xc, 8) | inferred |
| 11 | 0x4da24c | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4da24c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4da250 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4da250 | (unique, 0x10000028, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4da250 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4da250 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4da250 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4da250 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4da25c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x4da260 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbdcccccd, 4) | inferred |
| 21 | 0x4da264 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4da23c\n0x4da264"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da23c | 0x4da264 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4da23c\n0x4da267"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4da23c | 0x4da267 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef UInt32 dword |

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
| `0x8720b8` | — | — | INDIRECTION | No | Yes |
| `0x8b6360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CGarages::FindDoorHeightForMI | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

