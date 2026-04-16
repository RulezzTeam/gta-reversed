# Function: `FxRwMatrixCreate`

> **Qualified Name:** `FxManager_c::FxRwMatrixCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e844` |
| **Signature** | `RwMatrix * FxRwMatrixCreate(FxManager_c * this)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x53e844` .. `0x53e85f` |

## Function Metadata

**Comment:**

fxManager.cpp:968
DWARF DIE: 784006
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: RwMatrix * FxRwMatrixCreate(FxManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e844
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: RwMatrix * FxRwMatrixCreate(FxManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxManager_c * | FxManager_c
 */

/* fxManager.cpp:968
   DWARF DIE: 784006
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: RwMatrix * FxRwMatrixCreate(FxManager_c * this) */

RwMatrix * __thiscall FxManager_c::FxRwMatrixCreate(FxManager_c *this)

{
  RwMatrix *pRVar1;
  
                    /* Unresolved local var: RwMatrix * pReturnMat@[???] */
  pRVar1 = this->m_pFxMatrices[this->m_currTempMatrix];
  this->m_currTempMatrix = this->m_currTempMatrix + 1;
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e844` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x53e844` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x53e844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53e84c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x53e84c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53e84c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000018, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x53e850` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x53e854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 8 | `0x53e854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53e858` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x53e85c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4040, 8) | ? | — | 12 | 22 | 10 |
| this | (register, 0x4000, 8) | ? | — | 30 | 35 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | FxManager_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e844 | — |
| stmt_0 | StmtNode | load | 0x53e844 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53e844 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x53e844 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x53e84c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53e84c | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53e84c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000018, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x53e850 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | store | 0x53e854 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x53e854 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53e858 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | return | 0x53e85c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e844 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x53e844 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x53e844 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 3 | 0x53e84c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x53e84c | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 5 | 0x53e84c | (unique, 0xc200, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000018, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 6 | 0x53e850 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 7 | 0x53e854 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 8 | 0x53e854 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 9 | 0x53e858 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x53e85c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53e844\n0x53e85c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e844 | 0x53e85c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53e844\n0x53e85f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e844 | 0x53e85f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FxRwMatrixCreate["FxRwMatrixCreate"]
    FxRwMatrixCreate_caller["FxRwMatrixCreate"]
    FxRwMatrixCreate_caller --> FxRwMatrixCreate
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eed8` | — | — | DATA | No | Yes |
| `0x31bc5c` | FxManager_c::FxRwMatrixCreate | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873cf0` | — | — | INDIRECTION | No | Yes |
| `0x8bda68` | — | — | DATA | No | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

