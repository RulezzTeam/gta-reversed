# Function: `~CTaskSimplePutDownEntity`

> **Qualified Name:** `CTaskSimplePutDownEntity::~CTaskSimplePutDownEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x762480` |
| **Signature** | `void ~CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePutDownEntity` |
| **Class** | `CTaskSimplePutDownEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x762480` .. `0x7624a3` |

## Function Metadata

**Comment:**

TaskSecondary.h:473
DWARF DIE: 106bc50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x762480
 * Qualified namespace: CTaskSimplePutDownEntity
 * Class / struct (namespace): CTaskSimplePutDownEntity
 * Signature: void ~CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleHoldEntity @ 0x319f20 | CTaskSimpleHoldEntity
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimplePutDownEntity * | CTaskSimplePutDownEntity
 */

/* TaskSecondary.h:473
   DWARF DIE: 106bc50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this) */

void __thiscall CTaskSimplePutDownEntity::~CTaskSimplePutDownEntity(CTaskSimplePutDownEntity *this)

{
  CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity(&this->super_CTaskSimpleHoldEntity);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x762490` | **CALL** | `` | `(ram, 0x319f20, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x762490` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7624a0` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x7624a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePutDownEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x762480 | — |
| stmt_0 | StmtNode | call | 0x762490 | 0 |
| expr_1 | ExprNode | None (ram, 0x319f20, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x762490 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7624a0 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x7624a0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x762490 | (ram, 0x319f20, 8)((unique, 0x10000012, 8)) |  | (ram, 0x319f20, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x762490 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7624a0 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x7624a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x762480\n0x7624a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x762480 | 0x7624a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x762480\n0x7624a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x762480 | 0x7624a3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePutDownEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319f20, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimplePutDownEntity["~CTaskSimplePutDownEntity"]
    _CTaskSimpleHoldEntity_callee["~CTaskSimpleHoldEntity"]
    _CTaskSimplePutDownEntity -->|"call"| _CTaskSimpleHoldEntity_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimplePutDownEntity -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x319f20` | `0x762490` | No | Yes | ~CTaskSimpleHoldEntity |
| `operator_delete` | `CTask` | `0x326c30` | `0x7624a0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884190` | — | — | INDIRECTION | No | Yes |
| `0x900898` | — | — | DATA | No | Yes |
| `0x93b398` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimplePutDownEntity::~CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePutDownEntity`

```mermaid
classDiagram
    class CTaskSimplePutDownEntity {
        CTaskSimpleHoldEntity super_CTaskSimpleHoldEntity
        float m_fTimeToDrop
        undefined ?
        undefined ?
        undefined ?
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        virtual ~CTaskSimplePutDownEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b380`
