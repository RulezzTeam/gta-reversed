# Function: `ReturnParticle`

> **Qualified Name:** `FxManager_c::ReturnParticle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e890` |
| **Signature** | `void ReturnParticle(FxManager_c * this, FxEmitterPrt_c * prtPtr)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x53e890` .. `0x53e897` |

## Function Metadata

**Comment:**

fxManager.cpp:899
DWARF DIE: 784058
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReturnParticle(FxManager_c * this, FxEmitterPrt_c * prtPtr)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e890
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void ReturnParticle(FxManager_c * this, FxEmitterPrt_c * prtPtr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: FxEmitterPrt_c * | FxEmitterPrt_c
 * TYPE: FxManager_c * | FxManager_c
 */

/* fxManager.cpp:899
   DWARF DIE: 784058
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReturnParticle(FxManager_c * this, FxEmitterPrt_c * prtPtr) */

void __thiscall FxManager_c::ReturnParticle(FxManager_c *this,FxEmitterPrt_c *prtPtr)

{
  List_c::AddItem(&this->m_emitterParticleList,(ListItem_c *)prtPtr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53e894` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000011, 8)` | Direct function call |
| 2 | `0x53e894` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x53e894` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| prtPtr | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |
| this | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| prtPtr | FxEmitterPrt_c * | 1 |
| this | FxManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e890 | — |
| stmt_0 | StmtNode | assignment | 0x53e890 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | call | 0x53e894 | 1 |
| expr_3 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000011, 8) | — | — |
| stmt_4 | StmtNode | return | 0x53e894 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53e894 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e890 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 1 | 0x53e894 | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (unique, 0x10000011, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000011, 8) | inferred |
| 2 | 0x53e894 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x53e894 | (unique, 0x10000011, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000011, 8) | (register, 0x4008, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53e890\n0x53e894"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e890 | 0x53e894 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53e890\n0x53e897"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e890 | 0x53e897 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | prtPtr | FxEmitterPrt_c * |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReturnParticle["ReturnParticle"]
    ReturnParticle_caller["ReturnParticle"]
    ReturnParticle_caller --> ReturnParticle
    AddItem_callee["AddItem"]
    ReturnParticle -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReturnParticle` | `FxManager_c` | `0x3251c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `List_c` | `0x324fa0` | `0x53e894` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943990` | — | — | DATA | No | Yes |
| `0x3251cc` | FxManager_c::ReturnParticle | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873d00` | — | — | INDIRECTION | No | Yes |
| `0x8bdaa0` | — | — | DATA | No | Yes |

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

