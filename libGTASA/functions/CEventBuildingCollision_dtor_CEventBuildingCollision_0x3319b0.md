# Function: `~CEventBuildingCollision`

> **Qualified Name:** `CEventBuildingCollision::~CEventBuildingCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3319b0` |
| **Signature** | `void ~CEventBuildingCollision(CEventBuildingCollision * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventBuildingCollision` |
| **Class** | `CEventBuildingCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3319b0` .. `0x3319bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3319b0
 * Qualified namespace: CEventBuildingCollision
 * Class / struct (namespace): CEventBuildingCollision
 * Signature: void ~CEventBuildingCollision(CEventBuildingCollision * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventBuildingCollision @ 0x54c308 | CEventBuildingCollision
 * TYPE: CEventBuildingCollision * | CEventBuildingCollision
 */

/* WARNING: Struct "CEventBuildingCollision": ignoring overlapping field "m_iPieceType" */

void __thiscall CEventBuildingCollision::~CEventBuildingCollision(CEventBuildingCollision *this)

{
  ~CEventBuildingCollision(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3319bc` | **CALL** | `` | `(ram, 0x54c308, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3319bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventBuildingCollision * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3319b0 | — |
| stmt_0 | StmtNode | call | 0x3319bc | 0 |
| expr_1 | ExprNode | None (ram, 0x54c308, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3319bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3319bc | (ram, 0x54c308, 8)((register, 0x4000, 8)) |  | (ram, 0x54c308, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3319bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3319b0\n0x3319bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3319b0 | 0x3319bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3319b0\n0x3319bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3319b0 | 0x3319bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventBuildingCollision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54c308, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventBuildingCollision["~CEventBuildingCollision"]
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> _CEventBuildingCollision
    _CEventBuildingCollision_callee["~CEventBuildingCollision"]
    _CEventBuildingCollision -->|"call"| _CEventBuildingCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventBuildingCollision` | `CEventBuildingCollision` | `0x54c308` | `0x3319bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bb2d4` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CEventBuildingCollision::~CEventBuildingCollision | CEventBuildingCollision | DATA | Yes | Yes |

## Class Context: `CEventBuildingCollision`

```mermaid
classDiagram
    class CEventBuildingCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        int16 m_iMoveState
        undefined ?
        undefined ?
        CEventBuildingCollision()
        CanTreatBuildingAsObject()
        IsHeadOnCollision()
        ~CEventBuildingCollision()
        CEventBuildingCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cf38`
