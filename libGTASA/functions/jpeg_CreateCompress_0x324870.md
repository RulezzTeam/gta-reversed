# Function: `jpeg_CreateCompress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324870` |
| **Signature** | `void jpeg_CreateCompress(j_compress_ptr cinfo, int version, size_t structsize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324870` .. `0x32487f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324870
 * Signature: void jpeg_CreateCompress(j_compress_ptr cinfo, int version, size_t structsize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_CreateCompress @ 0x6628dc | (global)
 * TYPE: int | int
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

void jpeg_CreateCompress(j_compress_ptr cinfo,int version,size_t structsize)

{
  jpeg_CreateCompress(cinfo,version,structsize);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32487c` | **CALL** | `` | `(ram, 0x6628dc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32487c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| version | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| structsize | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| version | int | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| structsize | typedef size_t ulong | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324870 | — |
| stmt_0 | StmtNode | call | 0x32487c | 0 |
| expr_1 | ExprNode | None (ram, 0x6628dc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32487c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32487c | (ram, 0x6628dc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x6628dc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32487c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324870\n0x32487c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324870 | 0x32487c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324870\n0x32487f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324870 | 0x32487f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | version | int |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | structsize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6628dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_CreateCompress["jpeg_CreateCompress"]
    JPegCompressScreen_caller["JPegCompressScreen"]
    JPegCompressScreen_caller --> jpeg_CreateCompress
    jpeg_CreateCompress_callee["jpeg_CreateCompress"]
    jpeg_CreateCompress -->|"call"| jpeg_CreateCompress_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JPegCompressScreen` | `—` | `0x673980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_CreateCompress` | `—` | `0x6628dc` | `0x32487c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6739c8` | JPegCompressScreen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | jpeg_CreateCompress | — | DATA | Yes | Yes |
