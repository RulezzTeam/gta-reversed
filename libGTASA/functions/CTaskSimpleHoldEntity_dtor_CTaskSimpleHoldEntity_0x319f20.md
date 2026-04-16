# Function: `~CTaskSimpleHoldEntity`

> **Qualified Name:** `CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319f20` |
| **Signature** | `void ~CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319f20` .. `0x319f2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319f20
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: void ~CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleHoldEntity @ 0x761758 | CTaskSimpleHoldEntity
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 */

void __thiscall CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity(CTaskSimpleHoldEntity *this)

{
  ~CTaskSimpleHoldEntity(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319f2c` | **CALL** | `` | `(ram, 0x761758, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x319f2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleHoldEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319f20 | — |
| stmt_0 | StmtNode | call | 0x319f2c | 0 |
| expr_1 | ExprNode | None (ram, 0x761758, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319f2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319f2c | (ram, 0x761758, 8)((register, 0x4000, 8)) |  | (ram, 0x761758, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x319f2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319f20\n0x319f2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319f20 | 0x319f2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319f20\n0x319f2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319f20 | 0x319f2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHoldEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x761758, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleHoldEntity["~CTaskSimpleHoldEntity"]
    _CTaskSimplePickUpEntity_caller["~CTaskSimplePickUpEntity"]
    _CTaskSimplePickUpEntity_caller --> _CTaskSimpleHoldEntity
    _CTaskSimplePutDownEntity_caller["~CTaskSimplePutDownEntity"]
    _CTaskSimplePutDownEntity_caller --> _CTaskSimpleHoldEntity
    _CTaskSimpleHoldEntity_callee["~CTaskSimpleHoldEntity"]
    _CTaskSimpleHoldEntity -->|"call"| _CTaskSimpleHoldEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimplePickUpEntity` | `CTaskSimplePickUpEntity` | `0x7622b4` |
| `~CTaskSimplePutDownEntity` | `CTaskSimplePutDownEntity` | `0x762480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x761758` | `0x319f2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7622c4` | CTaskSimplePickUpEntity::~CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762490` | CTaskSimplePutDownEntity::~CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | DATA | Yes | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
