# Function: `CHID`

> **Qualified Name:** `CHID::CHID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3227f0` |
| **Signature** | `void CHID(CHID * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3227f0` .. `0x3227ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3227f0
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: void CHID(CHID * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHID @ 0x442384 | CHID
 * TYPE: CHID * | CHID
 */

void __thiscall CHID::CHID(CHID *this)

{
  CHID(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3227fc` | **CALL** | `` | `(ram, 0x442384, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3227fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHID * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3227f0 | — |
| stmt_0 | StmtNode | call | 0x3227fc | 0 |
| expr_1 | ExprNode | None (ram, 0x442384, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3227fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3227fc | (ram, 0x442384, 8)((register, 0x4000, 8)) |  | (ram, 0x442384, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3227fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3227f0\n0x3227fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3227f0 | 0x3227fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3227f0\n0x3227ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3227f0 | 0x3227ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHID * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x442384, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHID["CHID"]
    CHIDJoystick_caller["CHIDJoystick"]
    CHIDJoystick_caller --> CHID
    CHIDKeyboard_caller["CHIDKeyboard"]
    CHIDKeyboard_caller --> CHID
    CHID_callee["CHID"]
    CHID -->|"call"| CHID_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHIDJoystick` | `CHIDJoystick` | `0x44737c` |
| `CHIDKeyboard` | `CHIDKeyboard` | `0x44c2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHID` | `CHID` | `0x442384` | `0x3227fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x447394` | CHIDJoystick::CHIDJoystick | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c2f0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CHID::CHID | CHID | DATA | Yes | Yes |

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
