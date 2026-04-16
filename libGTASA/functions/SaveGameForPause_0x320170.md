# Function: `SaveGameForPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320170` |
| **Signature** | `bool SaveGameForPause(eSaveTypes state, char * Scriptname)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320170` .. `0x32017f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320170
 * Signature: bool SaveGameForPause(eSaveTypes state, char * Scriptname)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SaveGameForPause @ 0x80a61c | (global)
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: eSaveTypes | eSaveTypes
 */

bool SaveGameForPause(eSaveTypes state,char *Scriptname)

{
  bool bVar1;
  
  bVar1 = SaveGameForPause(state,Scriptname);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32017c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x80a61c, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32017c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32017c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| Scriptname | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| state | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Scriptname | char * | 1 |
| state | eSaveTypes | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320170 | — |
| stmt_0 | StmtNode | call | 0x32017c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x80a61c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32017c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32017c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32017c | (register, 0x4000, 1) = (ram, 0x80a61c, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x80a61c, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32017c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32017c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320170\n0x32017c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320170 | 0x32017c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320170\n0x32017f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320170 | 0x32017f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Scriptname | char * |
| parameter | state | eSaveTypes |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a61c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SaveGameForPause["SaveGameForPause"]
    Update_caller["Update"]
    Update_caller --> SaveGameForPause
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> SaveGameForPause
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> SaveGameForPause
    CheckPointSave_caller["CheckPointSave"]
    CheckPointSave_caller --> SaveGameForPause
    OS_ApplicationEvent_caller["OS_ApplicationEvent"]
    OS_ApplicationEvent_caller --> SaveGameForPause
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> SaveGameForPause
    SaveGameForPause_callee["SaveGameForPause"]
    SaveGameForPause -->|"call"| SaveGameForPause_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPad` | `0x5db63c` |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `CheckPointSave` | `CPad` | `0x5dc21c` |
| `OS_ApplicationEvent` | `—` | `0x80afec` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SaveGameForPause` | `—` | `0x80a61c` | `0x32017c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dba90` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbad4` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc230` | CPad::CheckPointSave | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b040` | OS_ApplicationEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4ba0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514b3c` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d0f4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | SaveGameForPause | — | DATA | Yes | Yes |
