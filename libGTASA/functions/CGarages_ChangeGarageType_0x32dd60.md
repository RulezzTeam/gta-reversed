# Function: `ChangeGarageType`

> **Qualified Name:** `CGarages::ChangeGarageType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dd60` |
| **Signature** | `void ChangeGarageType(Int16 NumGarage, UInt8 NewType, UInt32 ModelIndexToBeCollected)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dd60` .. `0x32dd6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dd60
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void ChangeGarageType(Int16 NumGarage, UInt8 NewType, UInt32 ModelIndexToBeCollected)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ChangeGarageType @ 0x4d73c4 | CGarages
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void CGarages::ChangeGarageType(Int16 NumGarage,UInt8 NewType,UInt32 ModelIndexToBeCollected)

{
  ChangeGarageType(NumGarage,NewType,ModelIndexToBeCollected);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dd6c` | **CALL** | `` | `(ram, 0x4d73c4, 8), (register, 0x4000, 2), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32dd6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewType | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| NumGarage | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |
| ModelIndexToBeCollected | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewType | typedef UInt8 uchar | 1 |
| NumGarage | typedef Int16 sword | 1 |
| ModelIndexToBeCollected | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dd60 | — |
| stmt_0 | StmtNode | call | 0x32dd6c | 0 |
| expr_1 | ExprNode | None (ram, 0x4d73c4, 8), (register, 0x4000, 2), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32dd6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dd6c | (ram, 0x4d73c4, 8)((register, 0x4000, 2), (register, 0x4008, 1), (register, 0x4010, 4)) |  | (ram, 0x4d73c4, 8), (register, 0x4000, 2), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32dd6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dd60\n0x32dd6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dd60 | 0x32dd6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dd60\n0x32dd6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dd60 | 0x32dd6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewType | typedef UInt8 uchar |
| parameter | NumGarage | typedef Int16 sword |
| parameter | ModelIndexToBeCollected | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d73c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChangeGarageType["ChangeGarageType"]
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> ChangeGarageType
    ChangeGarageType_callee["ChangeGarageType"]
    ChangeGarageType -->|"call"| ChangeGarageType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ChangeGarageType` | `CGarages` | `0x4d73c4` | `0x32dd6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5117cc` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CGarages::ChangeGarageType | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

