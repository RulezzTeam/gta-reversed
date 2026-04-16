# Function: `CheckForSelected`

> **Qualified Name:** `CMenuSystem::CheckForSelected`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325410` |
| **Signature** | `int8 CheckForSelected(uint8 id)` |
| **Return Type** | `typedef int8 char` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325410` .. `0x32541f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325410
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: int8 CheckForSelected(uint8 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckForSelected @ 0x6218f8 | CMenuSystem
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int8 char | typedef int8 char
 */

int8 CMenuSystem::CheckForSelected(uint8 id)

{
  int8 iVar1;
  
  iVar1 = CheckForSelected(id);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32541c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6218f8, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32541c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32541c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| id | typedef uint8 uchar | (register, 0x4000, 1) |
| iVar1 | typedef int8 char | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325410 | — |
| stmt_0 | StmtNode | call | 0x32541c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6218f8, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32541c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32541c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32541c | (register, 0x4000, 1) = (ram, 0x6218f8, 8)((register, 0x4000, 1)) | (register, 0x4000, 1) | (ram, 0x6218f8, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32541c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32541c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325410\n0x32541c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325410 | 0x32541c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325410\n0x32541f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325410 | 0x32541f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6218f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckForSelected["CheckForSelected"]
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> CheckForSelected
    CheckForSelected_callee["CheckForSelected"]
    CheckForSelected -->|"call"| CheckForSelected_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckForSelected` | `CMenuSystem` | `0x6218f8` | `0x32541c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x505688` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CMenuSystem::CheckForSelected | CMenuSystem | DATA | Yes | Yes |

## Class Context: `CMenuSystem`

```mermaid
classDiagram
    class CMenuSystem {
        undefined ?
        SetActiveMenuItem()
        SetColumnWidth()
        CreateNewMenu()
        SwitchOffMenu()
        Initialise()
    }
    note "No inheritance relations found"
```

