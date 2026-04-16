# Function: `RtAnimRegisterInterpolationScheme`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d140` |
| **Signature** | `RwBool RtAnimRegisterInterpolationScheme(RtAnimInterpolatorInfo * interpInfo)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d140` .. `0x31d14f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d140
 * Signature: RwBool RtAnimRegisterInterpolationScheme(RtAnimInterpolatorInfo * interpInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimRegisterInterpolationScheme @ 0x387e1c | (global)
 * TYPE: RtAnimInterpolatorInfo * | RtAnimInterpolatorInfo
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool RtAnimRegisterInterpolationScheme(RtAnimInterpolatorInfo *interpInfo)

{
  RwBool RVar1;
  
  RVar1 = RtAnimRegisterInterpolationScheme(interpInfo);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d14c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x387e1c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d14c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31d14c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| interpInfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| interpInfo | RtAnimInterpolatorInfo * | 1 |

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
| block_0 | BlockNode | B0 | 0x31d140 | — |
| stmt_0 | StmtNode | call | 0x31d14c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x387e1c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d14c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d14c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d14c | (register, 0x4000, 4) = (ram, 0x387e1c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x387e1c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d14c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31d14c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d140\n0x31d14c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d140 | 0x31d14c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d140\n0x31d14f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d140 | 0x31d14f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | interpInfo | RtAnimInterpolatorInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x387e1c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimRegisterInterpolationScheme["RtAnimRegisterInterpolationScheme"]
    HAnimOpen_caller["HAnimOpen"]
    HAnimOpen_caller --> RtAnimRegisterInterpolationScheme
    RpAnimBlendPluginAttach_caller["RpAnimBlendPluginAttach"]
    RpAnimBlendPluginAttach_caller --> RtAnimRegisterInterpolationScheme
    UVAnimOpen_caller["UVAnimOpen"]
    UVAnimOpen_caller --> RtAnimRegisterInterpolationScheme
    RtAnimRegisterInterpolationScheme_callee["RtAnimRegisterInterpolationScheme"]
    RtAnimRegisterInterpolationScheme -->|"call"| RtAnimRegisterInterpolationScheme_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HAnimOpen` | `—` | `0x354bcc` |
| `RpAnimBlendPluginAttach` | `—` | `0x56a30c` |
| `UVAnimOpen` | `—` | `0x35e9b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimRegisterInterpolationScheme` | `—` | `0x387e1c` | `0x31d14c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x354c90` | HAnimOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ea0c` | UVAnimOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ea18` | UVAnimOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a3d4` | RpAnimBlendPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RtAnimRegisterInterpolationScheme | — | DATA | Yes | Yes |
