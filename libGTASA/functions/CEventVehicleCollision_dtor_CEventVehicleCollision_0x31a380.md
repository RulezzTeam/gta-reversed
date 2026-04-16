# Function: `~CEventVehicleCollision`

> **Qualified Name:** `CEventVehicleCollision::~CEventVehicleCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a380` |
| **Signature** | `void ~CEventVehicleCollision(CEventVehicleCollision * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleCollision` |
| **Class** | `CEventVehicleCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a380` .. `0x31a38f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a380
 * Qualified namespace: CEventVehicleCollision
 * Class / struct (namespace): CEventVehicleCollision
 * Signature: void ~CEventVehicleCollision(CEventVehicleCollision * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventVehicleCollision @ 0x542d04 | CEventVehicleCollision
 * TYPE: CEventVehicleCollision * | CEventVehicleCollision
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventVehicleCollision": ignoring overlapping field "m_iPieceType" */

void __thiscall CEventVehicleCollision::~CEventVehicleCollision(CEventVehicleCollision *this)

{
  ~CEventVehicleCollision(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a38c` | **CALL** | `` | `(ram, 0x542d04, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a38c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventVehicleCollision * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a380 | — |
| stmt_0 | StmtNode | call | 0x31a38c | 0 |
| expr_1 | ExprNode | None (ram, 0x542d04, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a38c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a38c | (ram, 0x542d04, 8)((register, 0x4000, 8)) |  | (ram, 0x542d04, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a38c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a380\n0x31a38c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a380 | 0x31a38c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a380\n0x31a38f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a380 | 0x31a38f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleCollision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542d04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventVehicleCollision["~CEventVehicleCollision"]
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> _CEventVehicleCollision
    _CEventVehicleCollision_callee["~CEventVehicleCollision"]
    _CEventVehicleCollision -->|"call"| _CEventVehicleCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventVehicleCollision` | `CEventVehicleCollision` | `0x542d04` | `0x31a38c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bba2c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CEventVehicleCollision::~CEventVehicleCollision | CEventVehicleCollision | DATA | Yes | Yes |

## Class Context: `CEventVehicleCollision`

```mermaid
classDiagram
    class CEventVehicleCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        uint16 m_nForceReaction
        undefined ?
        undefined ?
        ~CEventVehicleCollision()
        CEventVehicleCollision()
        CEventVehicleCollision()
        virtual ~CEventVehicleCollision()
        virtual ~CEventVehicleCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cd70`
