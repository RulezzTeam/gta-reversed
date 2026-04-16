# Function: `Init`

> **Qualified Name:** `BreakManager_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330380` |
| **Signature** | `bool8 Init(BreakManager_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `BreakManager_c` |
| **Class** | `BreakManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330380` .. `0x33038f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330380
 * Qualified namespace: BreakManager_c
 * Class / struct (namespace): BreakManager_c
 * Signature: bool8 Init(BreakManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x63afd0 | BreakManager_c
 * TYPE: BreakManager_c * | BreakManager_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 __thiscall BreakManager_c::Init(BreakManager_c *this)

{
  bool8 bVar1;
  
  bVar1 = Init(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33038c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x63afd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33038c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33038c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BreakManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330380 | — |
| stmt_0 | StmtNode | call | 0x33038c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x63afd0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33038c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33038c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33038c | (register, 0x4000, 1) = (ram, 0x63afd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x63afd0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33038c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33038c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330380\n0x33038c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330380 | 0x33038c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330380\n0x33038f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330380 | 0x33038f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63afd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    InitialiseCoreDataAfterRW_caller["InitialiseCoreDataAfterRW"]
    InitialiseCoreDataAfterRW_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseCoreDataAfterRW` | `CGame` | `0x65c318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `BreakManager_c` | `0x63afd0` | `0x33038c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c41c` | CGame::InitialiseCoreDataAfterRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | BreakManager_c::Init | BreakManager_c | DATA | Yes | Yes |

## Class Context: `BreakManager_c`

```mermaid
classDiagram
    class BreakManager_c {
        BreakObject_c[64] m_breakObjects
        Exit()
        Update()
        ResetAll()
        Render()
        Add()
    }
    note "No inheritance relations found"
```

