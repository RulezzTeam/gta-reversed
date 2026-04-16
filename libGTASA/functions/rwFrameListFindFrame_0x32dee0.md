# Function: `_rwFrameListFindFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dee0` |
| **Signature** | `RwBool _rwFrameListFindFrame(rwFrameList * frameList, RwFrame * frame, RwInt32 * npIndex)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dee0` .. `0x32deef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dee0
 * Signature: RwBool _rwFrameListFindFrame(rwFrameList * frameList, RwFrame * frame, RwInt32 * npIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFrameListFindFrame @ 0x36b9c8 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: rwFrameList * | rwFrameList
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwInt32 * | RwInt32
 */

RwBool _rwFrameListFindFrame(rwFrameList *frameList,RwFrame *frame,RwInt32 *npIndex)

{
  RwBool RVar1;
  
  RVar1 = _rwFrameListFindFrame(frameList,frame,npIndex);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32deec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x36b9c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32deec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32deec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| frameList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| frame | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| npIndex | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frameList | rwFrameList * | 1 |
| frame | RwFrame * | 1 |
| npIndex | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dee0 | — |
| stmt_0 | StmtNode | call | 0x32deec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x36b9c8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32deec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32deec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32deec | (register, 0x4000, 4) = (ram, 0x36b9c8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x36b9c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32deec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32deec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dee0\n0x32deec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dee0 | 0x32deec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dee0\n0x32deef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dee0 | 0x32deef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frameList | rwFrameList * |
| parameter | frame | RwFrame * |
| parameter | npIndex | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36b9c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFrameListFindFrame["_rwFrameListFindFrame"]
    ClumpAtomicStreamWrite_caller["ClumpAtomicStreamWrite"]
    ClumpAtomicStreamWrite_caller --> _rwFrameListFindFrame
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> _rwFrameListFindFrame
    _rwFrameListFindFrame_callee["_rwFrameListFindFrame"]
    _rwFrameListFindFrame -->|"call"| _rwFrameListFindFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClumpAtomicStreamWrite` | `—` | `0x3bb0c4` |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFrameListFindFrame` | `—` | `0x36b9c8` | `0x32deec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bb180` | ClumpAtomicStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb4e8` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb570` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rwFrameListFindFrame | — | DATA | Yes | Yes |
