# Function: `IsPickUpPickedUp`

> **Qualified Name:** `CPickups::IsPickUpPickedUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cb70` |
| **Signature** | `bool IsPickUpPickedUp(Int32 PickUpNum)` |
| **Return Type** | `bool` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cb70` .. `0x31cb7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cb70
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: bool IsPickUpPickedUp(Int32 PickUpNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPickUpPickedUp @ 0x4e6ab4 | CPickups
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 */

bool CPickups::IsPickUpPickedUp(Int32 PickUpNum)

{
  bool bVar1;
  
  bVar1 = IsPickUpPickedUp(PickUpNum);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cb7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4e6ab4, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31cb7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31cb7c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PickUpNum | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PickUpNum | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cb70 | — |
| stmt_0 | StmtNode | call | 0x31cb7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4e6ab4, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31cb7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cb7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cb7c | (register, 0x4000, 1) = (ram, 0x4e6ab4, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x4e6ab4, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31cb7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31cb7c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb70\n0x31cb7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cb70 | 0x31cb7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb70\n0x31cb7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cb70 | 0x31cb7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PickUpNum | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e6ab4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPickUpPickedUp["IsPickUpPickedUp"]
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> IsPickUpPickedUp
    IsPickUpPickedUp_callee["IsPickUpPickedUp"]
    IsPickUpPickedUp -->|"call"| IsPickUpPickedUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPickUpPickedUp` | `CPickups` | `0x4e6ab4` | `0x31cb7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50f8d0` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPickups::IsPickUpPickedUp | CPickups | DATA | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

