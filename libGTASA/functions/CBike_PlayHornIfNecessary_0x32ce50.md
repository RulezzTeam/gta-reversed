# Function: `PlayHornIfNecessary`

> **Qualified Name:** `CBike::PlayHornIfNecessary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ce50` |
| **Signature** | `void PlayHornIfNecessary(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ce50` .. `0x32ce5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ce50
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void PlayHornIfNecessary(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayHornIfNecessary @ 0x785eac | CBike
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CBike::PlayHornIfNecessary(CBike *this)

{
  PlayHornIfNecessary(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ce5c` | **CALL** | `` | `(ram, 0x785eac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ce5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ce50 | — |
| stmt_0 | StmtNode | call | 0x32ce5c | 0 |
| expr_1 | ExprNode | None (ram, 0x785eac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ce5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ce5c | (ram, 0x785eac, 8)((register, 0x4000, 8)) |  | (ram, 0x785eac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ce5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ce50\n0x32ce5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ce50 | 0x32ce5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ce50\n0x32ce5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ce50 | 0x32ce5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x785eac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayHornIfNecessary["PlayHornIfNecessary"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> PlayHornIfNecessary
    PlayHornIfNecessary_callee["PlayHornIfNecessary"]
    PlayHornIfNecessary -->|"call"| PlayHornIfNecessary_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CBmx` | `0x78ab64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayHornIfNecessary` | `CBike` | `0x785eac` | `0x32ce5c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78ad78` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78adc4` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CBike::PlayHornIfNecessary | CBike | DATA | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
