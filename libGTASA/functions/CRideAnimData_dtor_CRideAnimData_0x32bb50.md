# Function: `~CRideAnimData`

> **Qualified Name:** `CRideAnimData::~CRideAnimData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bb50` |
| **Signature** | `void ~CRideAnimData(CRideAnimData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRideAnimData` |
| **Class** | `CRideAnimData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bb50` .. `0x32bb5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bb50
 * Qualified namespace: CRideAnimData
 * Class / struct (namespace): CRideAnimData
 * Signature: void ~CRideAnimData(CRideAnimData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CRideAnimData @ 0x7a5098 | CRideAnimData
 * TYPE: CRideAnimData * | CRideAnimData
 */

void __thiscall CRideAnimData::~CRideAnimData(CRideAnimData *this)

{
  ~CRideAnimData(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bb5c` | **CALL** | `` | `(ram, 0x7a5098, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32bb5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CRideAnimData * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bb50 | — |
| stmt_0 | StmtNode | call | 0x32bb5c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a5098, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bb5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bb5c | (ram, 0x7a5098, 8)((register, 0x4000, 8)) |  | (ram, 0x7a5098, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32bb5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb50\n0x32bb5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bb50 | 0x32bb5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb50\n0x32bb5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bb50 | 0x32bb5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRideAnimData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a5098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CRideAnimData["~CRideAnimData"]
    _CBike_caller["~CBike"]
    _CBike_caller --> _CRideAnimData
    _CQuadBike_caller["~CQuadBike"]
    _CQuadBike_caller --> _CRideAnimData
    _CQuadBike_caller["~CQuadBike"]
    _CQuadBike_caller --> _CRideAnimData
    _CBike_caller["~CBike"]
    _CBike_caller --> _CRideAnimData
    _CRideAnimData_callee["~CRideAnimData"]
    _CRideAnimData -->|"call"| _CRideAnimData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CBike` | `CBike` | `0x78173c` |
| `~CQuadBike` | `CQuadBike` | `0x79dabc` |
| `~CQuadBike` | `CQuadBike` | `0x79daf4` |
| `~CBike` | `CBike` | `0x781784` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CRideAnimData` | `CRideAnimData` | `0x7a5098` | `0x32bb5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x781768` | CBike::~CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7817b0` | CBike::~CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dae0` | CQuadBike::~CQuadBike | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79db18` | CQuadBike::~CQuadBike | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CRideAnimData::~CRideAnimData | CRideAnimData | DATA | Yes | Yes |

## Class Context: `CRideAnimData`

```mermaid
classDiagram
    class CRideAnimData {
        AssocGroupId m_animGroup
        float m_fBarSteerAngle
        float m_fLeanAngle
        float m_fDesiredLeanAngle
        float m_fLeanFwd
        CRideAnimData()
        ~CRideAnimData()
        CRideAnimData()
        ~CRideAnimData()
    }
    note "No inheritance relations found"
```

