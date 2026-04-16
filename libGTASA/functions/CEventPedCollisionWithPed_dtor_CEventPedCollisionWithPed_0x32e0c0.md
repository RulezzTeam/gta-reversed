# Function: `~CEventPedCollisionWithPed`

> **Qualified Name:** `CEventPedCollisionWithPed::~CEventPedCollisionWithPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e0c0` |
| **Signature** | `void ~CEventPedCollisionWithPed(CEventPedCollisionWithPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPedCollisionWithPed` |
| **Class** | `CEventPedCollisionWithPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e0c0` .. `0x32e0cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e0c0
 * Qualified namespace: CEventPedCollisionWithPed
 * Class / struct (namespace): CEventPedCollisionWithPed
 * Signature: void ~CEventPedCollisionWithPed(CEventPedCollisionWithPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventPedCollisionWithPed @ 0x543118 | CEventPedCollisionWithPed
 * TYPE: CEventPedCollisionWithPed * | CEventPedCollisionWithPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPedCollisionWithPed": ignoring overlapping field "m_iPieceType" */

void __thiscall
CEventPedCollisionWithPed::~CEventPedCollisionWithPed(CEventPedCollisionWithPed *this)

{
  ~CEventPedCollisionWithPed(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e0cc` | **CALL** | `` | `(ram, 0x543118, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e0cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventPedCollisionWithPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e0c0 | — |
| stmt_0 | StmtNode | call | 0x32e0cc | 0 |
| expr_1 | ExprNode | None (ram, 0x543118, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e0cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e0cc | (ram, 0x543118, 8)((register, 0x4000, 8)) |  | (ram, 0x543118, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e0cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e0c0\n0x32e0cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e0c0 | 0x32e0cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e0c0\n0x32e0cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e0c0 | 0x32e0cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPedCollisionWithPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x543118, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPedCollisionWithPed["~CEventPedCollisionWithPed"]
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> _CEventPedCollisionWithPed
    _CEventPedCollisionWithPed_callee["~CEventPedCollisionWithPed"]
    _CEventPedCollisionWithPed -->|"call"| _CEventPedCollisionWithPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x543118` | `0x32e0cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bb5fc` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb9e4` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventPedCollisionWithPed::~CEventPedCollisionWithPed | CEventPedCollisionWithPed | DATA | Yes | Yes |

## Class Context: `CEventPedCollisionWithPed`

```mermaid
classDiagram
    class CEventPedCollisionWithPed {
        CEvent super_CEvent
        uint16 m_iPieceType
        float m_fImpulseMagnitude
        undefined ?
        undefined ?
        CEventPedCollisionWithPed()
        CEventPedCollisionWithPed()
        ~CEventPedCollisionWithPed()
        ~CEventPedCollisionWithPed()
        CEventPedCollisionWithPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ce08`
