# Function: `SwitchAudioZone`

> **Qualified Name:** `CAudioZones::SwitchAudioZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331730` |
| **Signature** | `void SwitchAudioZone(char * pName, bool bNewActive)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioZones` |
| **Class** | `CAudioZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331730` .. `0x33173f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331730
 * Qualified namespace: CAudioZones
 * Class / struct (namespace): CAudioZones
 * Signature: void SwitchAudioZone(char * pName, bool bNewActive)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchAudioZone @ 0x59bf88 | CAudioZones
 * TYPE: bool | bool
 * TYPE: char * | char
 */

void CAudioZones::SwitchAudioZone(char *pName,bool bNewActive)

{
  SwitchAudioZone(pName,bNewActive);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33173c` | **CALL** | `` | `(ram, 0x59bf88, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x33173c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bNewActive | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bNewActive | bool | 1 |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331730 | — |
| stmt_0 | StmtNode | call | 0x33173c | 0 |
| expr_1 | ExprNode | None (ram, 0x59bf88, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x33173c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33173c | (ram, 0x59bf88, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x59bf88, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x33173c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331730\n0x33173c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331730 | 0x33173c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331730\n0x33173f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331730 | 0x33173f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bNewActive | bool |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bf88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchAudioZone["SwitchAudioZone"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> SwitchAudioZone
    SwitchAudioZone_callee["SwitchAudioZone"]
    SwitchAudioZone -->|"call"| SwitchAudioZone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchAudioZone` | `CAudioZones` | `0x59bf88` | `0x33173c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506bb0` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAudioZones::SwitchAudioZone | CAudioZones | DATA | Yes | Yes |

## Class Context: `CAudioZones`

```mermaid
classDiagram
    class CAudioZones {
        undefined ?
        RegisterAudioBox()
        Init()
        Update()
        RegisterAudioSphere()
        SwitchAudioZone()
    }
    note "No inheritance relations found"
```

