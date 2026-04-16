# Function: `ThisIsABridgeObjectMovingUp`

> **Qualified Name:** `CBridge::ThisIsABridgeObjectMovingUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320a20` |
| **Signature** | `bool ThisIsABridgeObjectMovingUp(UInt32 MI)` |
| **Return Type** | `bool` |
| **Namespace** | `CBridge` |
| **Class** | `CBridge` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320a20` .. `0x320a2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320a20
 * Qualified namespace: CBridge
 * Class / struct (namespace): CBridge
 * Signature: bool ThisIsABridgeObjectMovingUp(UInt32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ThisIsABridgeObjectMovingUp @ 0x4a6bbc | CBridge
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: bool | bool
 */

bool CBridge::ThisIsABridgeObjectMovingUp(UInt32 MI)

{
  bool bVar1;
  
  bVar1 = ThisIsABridgeObjectMovingUp(MI);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320a2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a6bbc, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x320a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x320a2c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MI | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef UInt32 dword | 1 |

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
| block_0 | BlockNode | B0 | 0x320a20 | — |
| stmt_0 | StmtNode | call | 0x320a2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4a6bbc, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x320a2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x320a2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320a2c | (register, 0x4000, 1) = (ram, 0x4a6bbc, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x4a6bbc, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x320a2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x320a2c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320a20\n0x320a2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320a20 | 0x320a2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320a20\n0x320a2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320a20 | 0x320a2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a6bbc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ThisIsABridgeObjectMovingUp["ThisIsABridgeObjectMovingUp"]
    Process_caller["Process"]
    Process_caller --> ThisIsABridgeObjectMovingUp
    ThisIsABridgeObjectMovingUp_callee["ThisIsABridgeObjectMovingUp"]
    ThisIsABridgeObjectMovingUp -->|"call"| ThisIsABridgeObjectMovingUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ThisIsABridgeObjectMovingUp` | `CBridge` | `0x4a6bbc` | `0x320a2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ee320` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CBridge::ThisIsABridgeObjectMovingUp | CBridge | DATA | Yes | Yes |

## Class Context: `CBridge`

```mermaid
classDiagram
    class CBridge {
        undefined ?
        Update()
        ThisIsABridgeObjectMovingUp()
        ShouldLightsBeFlashing()
        Init()
        Init()
    }
    note "No inheritance relations found"
```

