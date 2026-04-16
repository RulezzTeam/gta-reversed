# Function: `WriteStreamInfo`

> **Qualified Name:** `_rpGeometryStreamBuilder::WriteStreamInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ee50` |
| **Signature** | `bool WriteStreamInfo(_rpGeometryStreamBuilder * this, RwStream * stream)` |
| **Return Type** | `bool` |
| **Namespace** | `_rpGeometryStreamBuilder` |
| **Class** | `_rpGeometryStreamBuilder` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ee50` .. `0x31ee5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ee50
 * Qualified namespace: _rpGeometryStreamBuilder
 * Class / struct (namespace): _rpGeometryStreamBuilder
 * Signature: bool WriteStreamInfo(_rpGeometryStreamBuilder * this, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WriteStreamInfo @ 0x3cb4f8 | _rpGeometryStreamBuilder
 * TYPE: RwStream * | RwStream
 * TYPE: bool | bool
 * TYPE: _rpGeometryStreamBuilder * | _rpGeometryStreamBuilder
 */

bool __thiscall
_rpGeometryStreamBuilder::WriteStreamInfo(_rpGeometryStreamBuilder *this,RwStream *stream)

{
  bool bVar1;
  
  bVar1 = WriteStreamInfo(this,stream);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ee5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3cb4f8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ee5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31ee5c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| this | _rpGeometryStreamBuilder * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ee50 | — |
| stmt_0 | StmtNode | call | 0x31ee5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x3cb4f8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ee5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ee5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ee5c | (register, 0x4000, 1) = (ram, 0x3cb4f8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x3cb4f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31ee5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31ee5c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ee50\n0x31ee5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ee50 | 0x31ee5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ee50\n0x31ee5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ee50 | 0x31ee5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | this | _rpGeometryStreamBuilder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cb4f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WriteStreamInfo["WriteStreamInfo"]
    _rpGeometryNativeWrite_caller["_rpGeometryNativeWrite"]
    _rpGeometryNativeWrite_caller --> WriteStreamInfo
    WriteStreamInfo_callee["WriteStreamInfo"]
    WriteStreamInfo -->|"call"| WriteStreamInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpGeometryNativeWrite` | `—` | `0x3c9c54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WriteStreamInfo` | `_rpGeometryStreamBuilder` | `0x3cb4f8` | `0x31ee5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ca900` | _rpGeometryNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | _rpGeometryStreamBuilder::WriteStreamInfo | _rpGeometryStreamBuilder | DATA | Yes | Yes |

## Class Context: `_rpGeometryStreamBuilder`

```mermaid
classDiagram
    class _rpGeometryStreamBuilder {
        RQVertexAttributeType type
        RQVertexAttributeDescription desc
        void * buffer
        bool ownsBuffer
        WriteStreamInfo()
        WriteStreamInfo()
    }
    note "No inheritance relations found"
```

