# Function: `SwitchOff`

> **Qualified Name:** `CCarGenerator::SwitchOff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320b50` |
| **Signature** | `void SwitchOff(CCarGenerator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCarGenerator` |
| **Class** | `CCarGenerator` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320b50` .. `0x320b5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320b50
 * Qualified namespace: CCarGenerator
 * Class / struct (namespace): CCarGenerator
 * Signature: void SwitchOff(CCarGenerator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchOff @ 0x78f524 | CCarGenerator
 * TYPE: CCarGenerator * | CCarGenerator
 */

void __thiscall CCarGenerator::SwitchOff(CCarGenerator *this)

{
  SwitchOff(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320b5c` | **CALL** | `` | `(ram, 0x78f524, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x320b5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320b50 | — |
| stmt_0 | StmtNode | call | 0x320b5c | 0 |
| expr_1 | ExprNode | None (ram, 0x78f524, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320b5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320b5c | (ram, 0x78f524, 8)((register, 0x4000, 8)) |  | (ram, 0x78f524, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x320b5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320b50\n0x320b5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320b50 | 0x320b5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320b50\n0x320b5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320b50 | 0x320b5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCarGenerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x78f524, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchOff["SwitchOff"]
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> SwitchOff
    SwitchOff_callee["SwitchOff"]
    SwitchOff -->|"call"| SwitchOff_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchOff` | `CCarGenerator` | `0x78f524` | `0x320b5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50e678` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCarGenerator::SwitchOff | CCarGenerator | DATA | Yes | Yes |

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

