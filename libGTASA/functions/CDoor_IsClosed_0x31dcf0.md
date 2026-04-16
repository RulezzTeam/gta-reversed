# Function: `IsClosed`

> **Qualified Name:** `CDoor::IsClosed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dcf0` |
| **Signature** | `bool IsClosed(CDoor * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CDoor` |
| **Class** | `CDoor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dcf0` .. `0x31dcff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dcf0
 * Qualified namespace: CDoor
 * Class / struct (namespace): CDoor
 * Signature: bool IsClosed(CDoor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsClosed @ 0x7917d8 | CDoor
 * TYPE: bool | bool
 * TYPE: CDoor * | CDoor
 */

bool __thiscall CDoor::IsClosed(CDoor *this)

{
  bool bVar1;
  
  bVar1 = IsClosed(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dcfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7917d8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31dcfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31dcfc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDoor * | 1 |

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
| block_0 | BlockNode | B0 | 0x31dcf0 | — |
| stmt_0 | StmtNode | call | 0x31dcfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7917d8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31dcfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31dcfc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dcfc | (register, 0x4000, 1) = (ram, 0x7917d8, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x7917d8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31dcfc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31dcfc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dcf0\n0x31dcfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dcf0 | 0x31dcfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dcf0\n0x31dcff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dcf0 | 0x31dcff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDoor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7917d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsClosed["IsClosed"]
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> IsClosed
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> IsClosed
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> IsClosed
    IsDoorClosed_caller["IsDoorClosed"]
    IsDoorClosed_caller --> IsClosed
    IsDoorReady_caller["IsDoorReady"]
    IsDoorReady_caller --> IsClosed
    IsClosed_callee["IsClosed"]
    IsClosed -->|"call"| IsClosed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `OpenDoor` | `CTrain` | `0x7a2aa0` |
| `FUN_00705028` | `—` | `0x705028` |
| `IsDoorClosed` | `CAutomobile` | `0x770e94` |
| `IsDoorReady` | `CAutomobile` | `0x770dec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsClosed` | `CDoor` | `0x7917d8` | `0x31dcfc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70516c` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770b8c` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770e0c` | CAutomobile::IsDoorReady | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2b34` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770ea0` | CAutomobile::IsDoorClosed | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CDoor::IsClosed | CDoor | DATA | Yes | Yes |

## Class Context: `CDoor`

```mermaid
classDiagram
    class CDoor {
        float m_fOpenAngle
        float m_fClosedAngle
        uint16 m_nDirn
        uint8 m_nAxis
        uint8 m_nDoorState
        ProcessImpact()
        IsFullyOpen()
        IsClosed()
        Process()
        GetAngleOpenRatio()
    }
    note "No inheritance relations found"
```

