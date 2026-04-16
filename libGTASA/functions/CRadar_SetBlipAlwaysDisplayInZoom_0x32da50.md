# Function: `SetBlipAlwaysDisplayInZoom`

> **Qualified Name:** `CRadar::SetBlipAlwaysDisplayInZoom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32da50` |
| **Signature** | `void SetBlipAlwaysDisplayInZoom(int32 nIndex, Bool8 bAlwaysDisplay)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32da50` .. `0x32da5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32da50
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void SetBlipAlwaysDisplayInZoom(int32 nIndex, Bool8 bAlwaysDisplay)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBlipAlwaysDisplayInZoom @ 0x627e68 | CRadar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

void CRadar::SetBlipAlwaysDisplayInZoom(int32 nIndex,Bool8 bAlwaysDisplay)

{
  SetBlipAlwaysDisplayInZoom(nIndex,bAlwaysDisplay);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32da5c` | **CALL** | `` | `(ram, 0x627e68, 8), (register, 0x4000, 4), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32da5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bAlwaysDisplay | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |
| bAlwaysDisplay | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32da50 | — |
| stmt_0 | StmtNode | call | 0x32da5c | 0 |
| expr_1 | ExprNode | None (ram, 0x627e68, 8), (register, 0x4000, 4), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32da5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32da5c | (ram, 0x627e68, 8)((register, 0x4000, 4), (register, 0x4008, 1)) |  | (ram, 0x627e68, 8), (register, 0x4000, 4), (register, 0x4008, 1) | inferred |
| 1 | 0x32da5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32da50\n0x32da5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32da50 | 0x32da5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32da50\n0x32da5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32da50 | 0x32da5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIndex | typedef int32 sdword |
| parameter | bAlwaysDisplay | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x627e68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBlipAlwaysDisplayInZoom["SetBlipAlwaysDisplayInZoom"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> SetBlipAlwaysDisplayInZoom
    SetBlipAlwaysDisplayInZoom_callee["SetBlipAlwaysDisplayInZoom"]
    SetBlipAlwaysDisplayInZoom -->|"call"| SetBlipAlwaysDisplayInZoom_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBlipAlwaysDisplayInZoom` | `CRadar` | `0x627e68` | `0x32da5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fd240` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CRadar::SetBlipAlwaysDisplayInZoom | CRadar | DATA | Yes | Yes |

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

