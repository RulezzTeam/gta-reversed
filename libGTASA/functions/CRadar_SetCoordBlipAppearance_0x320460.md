# Function: `SetCoordBlipAppearance`

> **Qualified Name:** `CRadar::SetCoordBlipAppearance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320460` |
| **Signature** | `void SetCoordBlipAppearance(int32 nIndex, UInt8 Appearance)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320460` .. `0x32046f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320460
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void SetCoordBlipAppearance(int32 nIndex, UInt8 Appearance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCoordBlipAppearance @ 0x627ef8 | CRadar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

void CRadar::SetCoordBlipAppearance(int32 nIndex,UInt8 Appearance)

{
  SetCoordBlipAppearance(nIndex,Appearance);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32046c` | **CALL** | `` | `(ram, 0x627ef8, 8), (register, 0x4000, 4), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32046c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| Appearance | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |
| Appearance | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320460 | — |
| stmt_0 | StmtNode | call | 0x32046c | 0 |
| expr_1 | ExprNode | None (ram, 0x627ef8, 8), (register, 0x4000, 4), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32046c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32046c | (ram, 0x627ef8, 8)((register, 0x4000, 4), (register, 0x4008, 1)) |  | (ram, 0x627ef8, 8), (register, 0x4000, 4), (register, 0x4008, 1) | inferred |
| 1 | 0x32046c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320460\n0x32046c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320460 | 0x32046c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320460\n0x32046f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320460 | 0x32046f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIndex | typedef int32 sdword |
| parameter | Appearance | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x627ef8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCoordBlipAppearance["SetCoordBlipAppearance"]
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> SetCoordBlipAppearance
    SetCoordBlipAppearance_callee["SetCoordBlipAppearance"]
    SetCoordBlipAppearance -->|"call"| SetCoordBlipAppearance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCoordBlipAppearance` | `CRadar` | `0x627ef8` | `0x32046c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506130` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CRadar::SetCoordBlipAppearance | CRadar | DATA | Yes | Yes |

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

