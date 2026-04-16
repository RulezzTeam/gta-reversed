# Function: `_rtCharsetAtariFontGet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324d90` |
| **Signature** | `RtGlyphRow * _rtCharsetAtariFontGet(RtCharsetDesc * desc, RwInt32 * rasSize)` |
| **Return Type** | `RtGlyphRow *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324d90` .. `0x324d9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324d90
 * Signature: RtGlyphRow * _rtCharsetAtariFontGet(RtCharsetDesc * desc, RwInt32 * rasSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rtCharsetAtariFontGet @ 0x38a9f8 | (global)
 * TYPE: RtCharsetDesc * | RtCharsetDesc
 * TYPE: RwInt32 * | RwInt32
 * TYPE: RtGlyphRow * | RtGlyphRow
 */

RtGlyphRow * _rtCharsetAtariFontGet(RtCharsetDesc *desc,RwInt32 *rasSize)

{
  RtGlyphRow *pRVar1;
  
  pRVar1 = _rtCharsetAtariFontGet(desc,rasSize);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324d9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x38a9f8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x324d9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| desc | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| rasSize | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| desc | RtCharsetDesc * | 1 |
| rasSize | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| desc | RtCharsetDesc * | (register, 0x4000, 8) |
| pRVar1 | RtGlyphRow * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324d90 | — |
| stmt_0 | StmtNode | call | 0x324d9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x38a9f8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324d9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324d9c | (register, 0x4000, 8) = (ram, 0x38a9f8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x38a9f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x324d9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d90\n0x324d9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324d90 | 0x324d9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d90\n0x324d9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324d90 | 0x324d9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | desc | RtCharsetDesc * |
| parameter | rasSize | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38a9f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rtCharsetAtariFontGet["_rtCharsetAtariFontGet"]
    RtCharsetPrintBuffered_caller["RtCharsetPrintBuffered"]
    RtCharsetPrintBuffered_caller --> _rtCharsetAtariFontGet
    CharsetProcessString_caller["CharsetProcessString"]
    CharsetProcessString_caller --> _rtCharsetAtariFontGet
    _rtCharsetAtariFontGet_callee["_rtCharsetAtariFontGet"]
    _rtCharsetAtariFontGet -->|"call"| _rtCharsetAtariFontGet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtCharsetPrintBuffered` | `—` | `0x38a308` |
| `CharsetProcessString` | `—` | `0x38a478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rtCharsetAtariFontGet` | `—` | `0x38a9f8` | `0x324d9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38a360` | RtCharsetPrintBuffered | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a4c8` | CharsetProcessString | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | _rtCharsetAtariFontGet | — | DATA | Yes | Yes |
