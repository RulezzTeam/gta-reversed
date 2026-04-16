# Function: `SwitchOn`

> **Qualified Name:** `CCarGenerator::SwitchOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d400` |
| **Signature** | `void SwitchOn(CCarGenerator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCarGenerator` |
| **Class** | `CCarGenerator` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d400` .. `0x31d40f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d400
 * Qualified namespace: CCarGenerator
 * Class / struct (namespace): CCarGenerator
 * Signature: void SwitchOn(CCarGenerator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchOn @ 0x78f52c | CCarGenerator
 * TYPE: CCarGenerator * | CCarGenerator
 */

void __thiscall CCarGenerator::SwitchOn(CCarGenerator *this)

{
  SwitchOn(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d40c` | **CALL** | `` | `(ram, 0x78f52c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d40c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CCarGenerator * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d400 | — |
| stmt_0 | StmtNode | call | 0x31d40c | 0 |
| expr_1 | ExprNode | None (ram, 0x78f52c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d40c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d40c | (ram, 0x78f52c, 8)((register, 0x4000, 8)) |  | (ram, 0x78f52c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d40c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d400\n0x31d40c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d400 | 0x31d40c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d400\n0x31d40f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d400 | 0x31d40f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCarGenerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x78f52c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchOn["SwitchOn"]
    LoadCarGenerator_caller["LoadCarGenerator"]
    LoadCarGenerator_caller --> SwitchOn
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> SwitchOn
    SwitchOn_callee["SwitchOn"]
    SwitchOn -->|"call"| SwitchOn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCarGenerator` | `CFileLoader` | `0x5d25f0` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchOn` | `CCarGenerator` | `0x78f52c` | `0x31d40c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2664` | CFileLoader::LoadCarGenerator | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d8ec` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e720` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CCarGenerator::SwitchOn | CCarGenerator | DATA | Yes | Yes |

## Class Context: `CCarGenerator`

```mermaid
classDiagram
    class CCarGenerator {
        Int16 VisibleModel
        uint8 car_remap1
        uint8 car_remap2
        Int16 nX
        Int16 nY
        SwitchOn()
        SwitchOff()
        SwitchOff()
        SwitchOn()
        CalcNextGen()
    }
    note "No inheritance relations found"
```

