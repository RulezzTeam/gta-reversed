# Function: `RpGeometryStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bd50` |
| **Signature** | `RwUInt32 RpGeometryStreamGetSize(RpGeometry * geometry)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bd50` .. `0x32bd5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bd50
 * Signature: RwUInt32 RpGeometryStreamGetSize(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryStreamGetSize @ 0x3bcfcc | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpGeometry * | RpGeometry
 */

RwUInt32 RpGeometryStreamGetSize(RpGeometry *geometry)

{
  RwUInt32 RVar1;
  
  RVar1 = RpGeometryStreamGetSize(geometry);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bd5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3bcfcc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32bd5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32bd5c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| geometry | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bd50 | — |
| stmt_0 | StmtNode | call | 0x32bd5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3bcfcc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bd5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32bd5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bd5c | (register, 0x4000, 4) = (ram, 0x3bcfcc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3bcfcc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32bd5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32bd5c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bd50\n0x32bd5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bd50 | 0x32bd5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bd50\n0x32bd5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bd50 | 0x32bd5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bcfcc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryStreamGetSize["RpGeometryStreamGetSize"]
    ClumpAtomicStreamWrite_caller["ClumpAtomicStreamWrite"]
    ClumpAtomicStreamWrite_caller --> RpGeometryStreamGetSize
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> RpGeometryStreamGetSize
    RpAtomicStreamGetSize_caller["RpAtomicStreamGetSize"]
    RpAtomicStreamGetSize_caller --> RpGeometryStreamGetSize
    RpClumpStreamGetSize_caller["RpClumpStreamGetSize"]
    RpClumpStreamGetSize_caller --> RpGeometryStreamGetSize
    RpGeometryStreamGetSize_callee["RpGeometryStreamGetSize"]
    RpGeometryStreamGetSize -->|"call"| RpGeometryStreamGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClumpAtomicStreamWrite` | `—` | `0x3bb0c4` |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |
| `RpAtomicStreamGetSize` | `—` | `0x3bad64` |
| `RpClumpStreamGetSize` | `—` | `0x3bada4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryStreamGetSize` | `—` | `0x3bcfcc` | `0x32bd5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bad78` | RpAtomicStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bae14` | RpClumpStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb108` | ClumpAtomicStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb3b4` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RpGeometryStreamGetSize | — | DATA | Yes | Yes |
