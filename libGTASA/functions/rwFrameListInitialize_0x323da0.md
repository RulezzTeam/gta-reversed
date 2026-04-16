# Function: `_rwFrameListInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323da0` |
| **Signature** | `rwFrameList * _rwFrameListInitialize(rwFrameList * frameList, RwFrame * frame)` |
| **Return Type** | `rwFrameList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323da0` .. `0x323daf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323da0
 * Signature: rwFrameList * _rwFrameListInitialize(rwFrameList * frameList, RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFrameListInitialize @ 0x36b8d8 | (global)
 * TYPE: rwFrameList * | rwFrameList
 * TYPE: RwFrame * | RwFrame
 */

rwFrameList * _rwFrameListInitialize(rwFrameList *frameList,RwFrame *frame)

{
  rwFrameList *prVar1;
  
  prVar1 = _rwFrameListInitialize(frameList,frame);
  return prVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323dac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36b8d8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x323dac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frameList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| frame | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| prVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frameList | rwFrameList * | 1 |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frameList | rwFrameList * | (register, 0x4000, 8) |
| prVar1 | rwFrameList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323da0 | — |
| stmt_0 | StmtNode | call | 0x323dac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36b8d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x323dac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323dac | (register, 0x4000, 8) = (ram, 0x36b8d8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x36b8d8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x323dac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323da0\n0x323dac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323da0 | 0x323dac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323da0\n0x323daf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323da0 | 0x323daf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frameList | rwFrameList * |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36b8d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFrameListInitialize["_rwFrameListInitialize"]
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> _rwFrameListInitialize
    RpClumpStreamGetSize_caller["RpClumpStreamGetSize"]
    RpClumpStreamGetSize_caller --> _rwFrameListInitialize
    _rwFrameListInitialize_callee["_rwFrameListInitialize"]
    _rwFrameListInitialize -->|"call"| _rwFrameListInitialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |
| `RpClumpStreamGetSize` | `—` | `0x3bada4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFrameListInitialize` | `—` | `0x36b8d8` | `0x323dac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3badc8` | RpClumpStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb368` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _rwFrameListInitialize | — | DATA | Yes | Yes |
