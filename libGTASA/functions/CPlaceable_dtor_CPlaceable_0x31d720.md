# Function: `~CPlaceable`

> **Qualified Name:** `CPlaceable::~CPlaceable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d720` |
| **Signature** | `void ~CPlaceable(CPlaceable * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d720` .. `0x31d72f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d720
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void ~CPlaceable(CPlaceable * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CPlaceable @ 0x5ebd70 | CPlaceable
 * TYPE: CPlaceable * | CPlaceable
 */

void __thiscall CPlaceable::~CPlaceable(CPlaceable *this)

{
  ~CPlaceable(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d72c` | **CALL** | `` | `(ram, 0x5ebd70, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d72c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPlaceable * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d720 | — |
| stmt_0 | StmtNode | call | 0x31d72c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ebd70, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d72c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d72c | (ram, 0x5ebd70, 8)((register, 0x4000, 8)) |  | (ram, 0x5ebd70, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d72c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d720\n0x31d72c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d720 | 0x31d72c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d720\n0x31d72f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d720 | 0x31d72f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceable * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ebd70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPlaceable["~CPlaceable"]
    _CCamera_caller["~CCamera"]
    _CCamera_caller --> _CPlaceable
    _CCamera_caller["~CCamera"]
    _CCamera_caller --> _CPlaceable
    _CEntity_caller["~CEntity"]
    _CEntity_caller --> _CPlaceable
    _CEntity_caller["~CEntity"]
    _CEntity_caller --> _CPlaceable
    _CPlaceable_callee["~CPlaceable"]
    _CPlaceable -->|"call"| _CPlaceable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CCamera` | `CCamera` | `0x5b4bdc` |
| `~CCamera` | `CCamera` | `0x5b4b78` |
| `~CEntity` | `CEntity` | `0x5ca6d0` |
| `~CEntity` | `CEntity` | `0x5ca72c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CPlaceable` | `CPlaceable` | `0x5ebd70` | `0x31d72c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b4c34` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca77c` | CEntity::~CEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4bd8` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca728` | CEntity::~CEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPlaceable::~CPlaceable | CPlaceable | DATA | Yes | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`
