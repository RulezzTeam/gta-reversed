# Function: `ForceRender`

> **Qualified Name:** `C3dMarkers::ForceRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3290f0` |
| **Signature** | `void ForceRender(bool8 value)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3290f0` .. `0x3290ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3290f0
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: void ForceRender(bool8 value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ForceRender @ 0x7e7968 | C3dMarkers
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void C3dMarkers::ForceRender(bool8 value)

{
  ForceRender(value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3290fc` | **CALL** | `` | `(ram, 0x7e7968, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x3290fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3290f0 | — |
| stmt_0 | StmtNode | call | 0x3290fc | 0 |
| expr_1 | ExprNode | None (ram, 0x7e7968, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3290fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3290fc | (ram, 0x7e7968, 8)((register, 0x4000, 1)) |  | (ram, 0x7e7968, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3290fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3290f0\n0x3290fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3290f0 | 0x3290fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3290f0\n0x3290ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3290f0 | 0x3290ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e7968, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForceRender["ForceRender"]
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> ForceRender
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> ForceRender
    ForceRender_callee["ForceRender"]
    ForceRender -->|"call"| ForceRender_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ForceRender` | `C3dMarkers` | `0x7e7968` | `0x3290fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0008` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506414` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | C3dMarkers::ForceRender | C3dMarkers | DATA | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

