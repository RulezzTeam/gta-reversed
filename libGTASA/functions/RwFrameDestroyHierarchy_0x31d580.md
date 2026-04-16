# Function: `RwFrameDestroyHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d580` |
| **Signature** | `RwBool RwFrameDestroyHierarchy(RwFrame * frame)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d580` .. `0x31d58f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d580
 * Signature: RwBool RwFrameDestroyHierarchy(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameDestroyHierarchy @ 0x36fd68 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool RwFrameDestroyHierarchy(RwFrame *frame)

{
  RwBool RVar1;
  
  RVar1 = RwFrameDestroyHierarchy(frame);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d58c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x36fd68, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31d58c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d580 | — |
| stmt_0 | StmtNode | call | 0x31d58c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x36fd68, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d58c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d58c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d58c | (register, 0x4000, 4) = (ram, 0x36fd68, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x36fd68, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d58c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31d58c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d580\n0x31d58c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d580 | 0x31d58c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d580\n0x31d58f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d580 | 0x31d58f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36fd68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameDestroyHierarchy["RwFrameDestroyHierarchy"]
    RpClumpDestroy_caller["RpClumpDestroy"]
    RpClumpDestroy_caller --> RwFrameDestroyHierarchy
    RwFrameDestroyHierarchy_callee["RwFrameDestroyHierarchy"]
    RwFrameDestroyHierarchy -->|"call"| RwFrameDestroyHierarchy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpDestroy` | `—` | `0x3baab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameDestroyHierarchy` | `—` | `0x36fd68` | `0x31d58c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bac14` | RpClumpDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RwFrameDestroyHierarchy | — | DATA | Yes | Yes |
