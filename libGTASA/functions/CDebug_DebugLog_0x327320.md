# Function: `DebugLog`

> **Qualified Name:** `CDebug::DebugLog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327320` |
| **Signature** | `void DebugLog(char * fmt, ...)` |
| **Return Type** | `void` |
| **Namespace** | `CDebug` |
| **Class** | `CDebug` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327320` .. `0x32732f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327320
 * Qualified namespace: CDebug
 * Class / struct (namespace): CDebug
 * Signature: void DebugLog(char * fmt, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DebugLog @ 0x4c0654 | CDebug
 * TYPE: char * | char
 */

void CDebug::DebugLog(char *fmt,...)

{
  DebugLog(fmt);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32732c` | **CALL** | `` | `(ram, 0x4c0654, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32732c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fmt | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fmt | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327320 | — |
| stmt_0 | StmtNode | call | 0x32732c | 0 |
| expr_1 | ExprNode | None (ram, 0x4c0654, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32732c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32732c | (ram, 0x4c0654, 8)((register, 0x4000, 8)) |  | (ram, 0x4c0654, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32732c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327320\n0x32732c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327320 | 0x32732c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327320\n0x32732f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327320 | 0x32732f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fmt | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c0654, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DebugLog["DebugLog"]
    Initialise_caller["Initialise"]
    Initialise_caller --> DebugLog
    AddObject_caller["AddObject"]
    AddObject_caller --> DebugLog
    PossiblyRemoveVehicle_caller["PossiblyRemoveVehicle"]
    PossiblyRemoveVehicle_caller --> DebugLog
    DebugLog_callee["DebugLog"]
    DebugLog -->|"call"| DebugLog_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CProfile` | `0x5f2594` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |
| `PossiblyRemoveVehicle` | `CCarCtrl` | `0x4b0410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DebugLog` | `CDebug` | `0x4c0654` | `0x32732c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f25a4` | CProfile::Initialise | CProfile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b085c` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f968` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f265c` | CProfile::Initialise | CProfile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CDebug::DebugLog | CDebug | DATA | Yes | Yes |

## Class Context: `CDebug`

```mermaid
classDiagram
    class CDebug {
        Int32 NumMessagesInReleaseMode
        DebugLog()
        DebugAddText()
        DebugDisplayTextBuffer()
        DebugInitTextBuffer()
        DebugLog()
    }
    note "No inheritance relations found"
```

