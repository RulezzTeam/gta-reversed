# Function: `CameraShouldBeOutside`

> **Qualified Name:** `CGarages::CameraShouldBeOutside`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3310a0` |
| **Signature** | `bool CameraShouldBeOutside(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3310a0` .. `0x3310af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3310a0
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool CameraShouldBeOutside(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CameraShouldBeOutside @ 0x4da22c | CGarages
 * TYPE: bool | bool
 */

bool CGarages::CameraShouldBeOutside(void)

{
  bool bVar1;
  
  bVar1 = CameraShouldBeOutside();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3310ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4da22c, 8)` | Direct function call |
| 1 | `0x3310ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3310a0 | — |
| stmt_0 | StmtNode | call | 0x3310ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4da22c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3310ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3310ac | (register, 0x4000, 1) = (ram, 0x4da22c, 8)() | (register, 0x4000, 1) | (ram, 0x4da22c, 8) | inferred |
| 1 | 0x3310ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3310a0\n0x3310ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3310a0 | 0x3310ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3310a0\n0x3310af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3310a0 | 0x3310af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4da22c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CameraShouldBeOutside["CameraShouldBeOutside"]
    CamControl_caller["CamControl"]
    CamControl_caller --> CameraShouldBeOutside
    CameraShouldBeOutside_callee["CameraShouldBeOutside"]
    CameraShouldBeOutside -->|"call"| CameraShouldBeOutside_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamControl` | `CCamera` | `0x5b4c48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CameraShouldBeOutside` | `CGarages` | `0x4da22c` | `0x3310ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b655c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b779c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7360` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CGarages::CameraShouldBeOutside | CGarages | DATA | Yes | Yes |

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

