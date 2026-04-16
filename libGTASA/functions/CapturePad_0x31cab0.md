# Function: `CapturePad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cab0` |
| **Signature** | `int CapturePad(uint padID)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cab0` .. `0x31cabf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cab0
 * Signature: int CapturePad(uint padID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CapturePad @ 0x80b2cc | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

int CapturePad(uint padID)

{
  int iVar1;
  
  iVar1 = CapturePad(padID);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cabc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x80b2cc, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31cabc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31cabc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| padID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| padID | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| padID | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cab0 | — |
| stmt_0 | StmtNode | call | 0x31cabc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x80b2cc, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31cabc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cabc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cabc | (register, 0x4000, 4) = (ram, 0x80b2cc, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x80b2cc, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31cabc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31cabc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cab0\n0x31cabc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cab0 | 0x31cabc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cab0\n0x31cabf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cab0 | 0x31cabf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | padID | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80b2cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CapturePad["CapturePad"]
    UpdatePads_caller["UpdatePads"]
    UpdatePads_caller --> CapturePad
    CapturePad_callee["CapturePad"]
    CapturePad -->|"call"| CapturePad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePads` | `CPad` | `0x5db464` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CapturePad` | `—` | `0x80b2cc` | `0x31cabc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5db52c` | CPad::UpdatePads | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db534` | CPad::UpdatePads | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CapturePad | — | DATA | Yes | Yes |
