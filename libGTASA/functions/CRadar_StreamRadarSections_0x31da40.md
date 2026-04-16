# Function: `StreamRadarSections`

> **Qualified Name:** `CRadar::StreamRadarSections`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31da40` |
| **Signature** | `void StreamRadarSections(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31da40` .. `0x31da4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31da40
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void StreamRadarSections(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamRadarSections @ 0x62975c | CRadar
 * TYPE: CVector * | CVector
 */

void CRadar::StreamRadarSections(CVector *posn)

{
  StreamRadarSections(posn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31da4c` | **CALL** | `` | `(ram, 0x62975c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31da4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31da40 | — |
| stmt_0 | StmtNode | call | 0x31da4c | 0 |
| expr_1 | ExprNode | None (ram, 0x62975c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31da4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31da4c | (ram, 0x62975c, 8)((register, 0x4000, 8)) |  | (ram, 0x62975c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31da4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31da40\n0x31da4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31da40 | 0x31da4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31da40\n0x31da4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31da40 | 0x31da4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62975c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamRadarSections["StreamRadarSections"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> StreamRadarSections
    StreamRadarSections_callee["StreamRadarSections"]
    StreamRadarSections -->|"call"| StreamRadarSections_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CStreaming` | `0x496eec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StreamRadarSections` | `CRadar` | `0x62975c` | `0x31da4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4970c8` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CRadar::StreamRadarSections | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

