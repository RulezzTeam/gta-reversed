# Function: `IsJustPressed`

> **Qualified Name:** `CHID::IsJustPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322460` |
| **Signature** | `bool IsJustPressed(HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322460` .. `0x32246f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322460
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: bool IsJustPressed(HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsJustPressed @ 0x446800 | CHID
 * TYPE: HIDMapping | HIDMapping
 * TYPE: bool | bool
 */

bool CHID::IsJustPressed(HIDMapping Mapping)

{
  bool bVar1;
  
  bVar1 = IsJustPressed(Mapping);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32246c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x446800, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32246c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32246c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |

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
| block_0 | BlockNode | B0 | 0x322460 | — |
| stmt_0 | StmtNode | call | 0x32246c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x446800, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32246c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32246c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32246c | (register, 0x4000, 1) = (ram, 0x446800, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x446800, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32246c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32246c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322460\n0x32246c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322460 | 0x32246c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322460\n0x32246f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322460 | 0x32246f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x446800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsJustPressed["IsJustPressed"]
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> IsJustPressed
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> IsJustPressed
    IsJustPressed_callee["IsJustPressed"]
    IsJustPressed -->|"call"| IsJustPressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSwipedRight` | `CWidgetPlayerInfo` | `0x47e5c0` |
| `IsSwipedLeft` | `CWidgetPlayerInfo` | `0x47e55c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsJustPressed` | `CHID` | `0x446800` | `0x32246c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47e598` | CWidgetPlayerInfo::IsSwipedLeft | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e5fc` | CWidgetPlayerInfo::IsSwipedRight | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e584` | CWidgetPlayerInfo::IsSwipedLeft | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e5e8` | CWidgetPlayerInfo::IsSwipedRight | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CHID::IsJustPressed | CHID | DATA | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
