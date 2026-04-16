# Function: `~FxManager_c`

> **Qualified Name:** `FxManager_c::~FxManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53dbe8` |
| **Signature** | `void ~FxManager_c(FxManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x53dbe8` .. `0x53dc1f` |

## Function Metadata

**Comment:**

fxManager.cpp:157
DWARF DIE: 7828b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~FxManager_c(FxManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53dbe8
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void ~FxManager_c(FxManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FxMemoryPool_c @ 0x330090 | FxMemoryPool_c
 * CALLEE: ~List_c @ 0x322310 | List_c
 * TYPE: FxManager_c * | FxManager_c
 */

/* fxManager.cpp:157
   DWARF DIE: 7828b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~FxManager_c(FxManager_c * this) */

void __thiscall FxManager_c::~FxManager_c(FxManager_c *this)

{
  FxMemoryPool_c::~FxMemoryPool_c(&this->m_fxMemPool);
  List_c::~List_c(&this->m_emitterParticleList);
  List_c::~List_c(&this->m_fxSystemList);
  List_c::~List_c(&this->m_fxSystemBPList);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53dbf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53dbfc` | **CALL** | `` | `(ram, 0x330090, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x53dc00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53dc04` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x53dc08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53dc0c` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x53dc1c` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 7 | `0x53dc1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x53dc1c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 96 | 99 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53dbe8 | — |
| stmt_0 | StmtNode | assignment | 0x53dbf8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_2 | StmtNode | call | 0x53dbfc | 1 |
| expr_3 | ExprNode | None (ram, 0x330090, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53dc00 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | call | 0x53dc04 | 3 |
| expr_7 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53dc08 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x53dc0c | 5 |
| expr_11 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | call | 0x53dc1c | 6 |
| expr_13 | ExprNode | None (ram, 0x322310, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_14 | StmtNode | return | 0x53dc1c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53dc1c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53dbf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 1 | 0x53dbfc | (ram, 0x330090, 8)((unique, 0x23700, 8)) |  | (ram, 0x330090, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x53dc00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 3 | 0x53dc04 | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x53dc08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x53dc0c | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x53dc1c | (ram, 0x322310, 8)((unique, 0x1000003c, 8)) |  | (ram, 0x322310, 8), (unique, 0x1000003c, 8) | inferred |
| 7 | 0x53dc1c | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x53dc1c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53dbe8\n0x53dc1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53dbe8 | 0x53dc1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53dbe8\n0x53dc1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53dbe8 | 0x53dc1f | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330090, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxManager_c["~FxManager_c"]
    _FxMemoryPool_c_callee["~FxMemoryPool_c"]
    _FxManager_c -->|"call"| _FxMemoryPool_c_callee
    _List_c_callee["~List_c"]
    _FxManager_c -->|"call"| _List_c_callee
    _List_c_callee["~List_c"]
    _FxManager_c -->|"call"| _List_c_callee
    _List_c_callee["~List_c"]
    _FxManager_c -->|"call"| _List_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxMemoryPool_c` | `FxMemoryPool_c` | `0x330090` | `0x53dbfc` | No | Yes | ~FxMemoryPool_c |
| `~List_c` | `List_c` | `0x322310` | `0x53dc04` | No | Yes | ~List_c |
| `~List_c` | `List_c` | `0x322310` | `0x53dc0c` | No | Yes | ~List_c |
| `~List_c` | `List_c` | `0x322310` | `0x53dc1c` | No | Yes | ~List_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ac80` | — | — | DATA | No | Yes |
| `0x873c70` | — | — | INDIRECTION | No | Yes |
| `0x8bd808` | — | — | DATA | No | Yes |
| `0x333cb4` | _GLOBAL__sub_I_fxManager.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxManager_c::~FxManager_c | FxManager_c | WRITE | Yes | Yes |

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

