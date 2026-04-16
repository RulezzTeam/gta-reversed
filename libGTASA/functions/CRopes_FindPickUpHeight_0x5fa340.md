# Function: `FindPickUpHeight`

> **Qualified Name:** `CRopes::FindPickUpHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa340` |
| **Signature** | `float FindPickUpHeight(CEntity * pCarried)` |
| **Return Type** | `float` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x5fa340` .. `0x5fa35b` |

## Function Metadata

**Comment:**

Ropes.cpp:464
DWARF DIE: a90719
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fa340
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: float FindPickUpHeight(CEntity * pCarried)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Type propagation algorithm not settling */
/* Ropes.cpp:464
   DWARF DIE: a90719
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CRopes::FindPickUpHeight(CEntity *pCarried)

{
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  return (CModelInfo::ms_modelInfoPtrs[pCarried->m_nModelIndex]->m_pColModel->super_CBoundingBox).
         m_boxBound.m_vecMax.super_RwV3d.z;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fa344` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5fa344` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5fa344` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5fa34c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x5fa34c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5fa34c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5fa350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5fa350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5fa354` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x5fa354` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5fa354` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5fa354` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000030, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5fa354` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5fa354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5fa358` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCarried | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCarried | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fa340 | — |
| stmt_0 | StmtNode | load | 0x5fa344 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fa344 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fa344 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5fa34c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fa34c | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fa34c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x5fa350 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fa350 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5fa354 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fa354 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fa354 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fa354 | 11 |
| expr_23 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000030, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fa354 | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fa354 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | return | 0x5fa358 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fa344 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5fa344 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x5fa344 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x5fa34c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x5fa34c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 5 | 0x5fa34c | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5fa350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5fa350 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 8 | 0x5fa354 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x5fa354 | (unique, 0x10000020, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5fa354 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5fa354 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000030, 8), (const, 0xc, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000030, 8), (const, 0xc, 8) | inferred |
| 12 | 0x5fa354 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5fa354 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5fa358 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa340\n0x5fa358"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa340 | 0x5fa358 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa340\n0x5fa35b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fa340 | 0x5fa35b | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCarried | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindPickUpHeight["FindPickUpHeight"]
    FindPickUpHeight_caller["FindPickUpHeight"]
    FindPickUpHeight_caller --> FindPickUpHeight
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPickUpHeight` | `CRopes` | `0x3237c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c90` | — | — | DATA | No | Yes |
| `0x3237cc` | CRopes::FindPickUpHeight | CRopes | COMPUTED_CALL | Yes | Yes |
| `0x8795a0` | — | — | INDIRECTION | No | Yes |
| `0x8d3968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CRopes::FindPickUpHeight | CRopes | DATA | Yes | Yes |

## Class Context: `CRopes`

```mermaid
classDiagram
    class CRopes {
        undefined ?
        FindRope()
        RegisterRope()
        Update()
        FindCoorsAlongRope()
        IsCarriedByRope()
    }
    note "No inheritance relations found"
```

