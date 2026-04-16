# Function: `FxRwMatrixDestroy`

> **Qualified Name:** `FxManager_c::FxRwMatrixDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e860` |
| **Signature** | `void FxRwMatrixDestroy(FxManager_c * this, RwMatrix * pTempMatrix)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x53e860` .. `0x53e88f` |

## Function Metadata

**Comment:**

fxManager.cpp:986
DWARF DIE: 78402e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FxRwMatrixDestroy(FxManager_c * this, RwMatrix * pTempMatrix)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e860
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void FxRwMatrixDestroy(FxManager_c * this, RwMatrix * pTempMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestMatrix @ 0x53d9f8 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxManager_c * | FxManager_c
 */

/* fxManager.cpp:986
   DWARF DIE: 78402e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FxRwMatrixDestroy(FxManager_c * this, RwMatrix * pTempMatrix) */

void __thiscall FxManager_c::FxRwMatrixDestroy(FxManager_c *this,RwMatrix *pTempMatrix)

{
  TestMatrix(pTempMatrix);
  this->m_currTempMatrix = this->m_currTempMatrix + -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e874` | **CALL** | `` | `(ram, 0x53d9f8, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x53e878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x53e878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53e87c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4 | `0x53e880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 5 | `0x53e880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53e88c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTempMatrix | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |
| this | (register, 0x4000, 8) | ? | — | 56 | 57 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTempMatrix | RwMatrix * | 1 |
| this | FxManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e860 | — |
| stmt_0 | StmtNode | call | 0x53e874 | 0 |
| expr_1 | ExprNode | None (ram, 0x53d9f8, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53e878 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53e878 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53e87c | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | store | 0x53e880 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53e880 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_12 | StmtNode | return | 0x53e88c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e874 | (ram, 0x53d9f8, 8)((register, 0x4008, 8)) |  | (ram, 0x53d9f8, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x53e878 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x53e878 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 3 | 0x53e87c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 4 | 0x53e880 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 5 | 0x53e880 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 6 | 0x53e88c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53e860\n0x53e88c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e860 | 0x53e88c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53e860\n0x53e88f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e860 | 0x53e88f | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTempMatrix | RwMatrix * |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d9f8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxRwMatrixDestroy["FxRwMatrixDestroy"]
    FxRwMatrixDestroy_caller["FxRwMatrixDestroy"]
    FxRwMatrixDestroy_caller --> FxRwMatrixDestroy
    TestMatrix_callee["TestMatrix"]
    FxRwMatrixDestroy -->|"call"| TestMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestMatrix` | `—` | `0x53d9f8` | `0x53e874` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eee0` | — | — | DATA | No | Yes |
| `0x31bc6c` | FxManager_c::FxRwMatrixDestroy | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873cf8` | — | — | INDIRECTION | No | Yes |
| `0x8bda80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxManager_c::FxRwMatrixDestroy | FxManager_c | WRITE | Yes | Yes |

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

