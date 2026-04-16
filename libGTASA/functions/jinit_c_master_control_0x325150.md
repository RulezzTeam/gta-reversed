# Function: `jinit_c_master_control`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325150` |
| **Signature** | `void jinit_c_master_control(j_compress_ptr cinfo, boolean transcode_only)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325150` .. `0x32515f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325150
 * Signature: void jinit_c_master_control(j_compress_ptr cinfo, boolean transcode_only)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jinit_c_master_control @ 0x6687cc | (global)
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

void jinit_c_master_control(j_compress_ptr cinfo,boolean transcode_only)

{
  jinit_c_master_control(cinfo,transcode_only);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32515c` | **CALL** | `` | `(ram, 0x6687cc, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32515c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| transcode_only | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| transcode_only | typedef boolean uchar | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325150 | — |
| stmt_0 | StmtNode | call | 0x32515c | 0 |
| expr_1 | ExprNode | None (ram, 0x6687cc, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32515c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32515c | (ram, 0x6687cc, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6687cc, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32515c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325150\n0x32515c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325150 | 0x32515c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325150\n0x32515f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325150 | 0x32515f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | transcode_only | typedef boolean uchar |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6687cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_c_master_control["jinit_c_master_control"]
    jinit_compress_master_caller["jinit_compress_master"]
    jinit_compress_master_caller --> jinit_c_master_control
    jpeg_write_coefficients_caller["jpeg_write_coefficients"]
    jpeg_write_coefficients_caller --> jinit_c_master_control
    jinit_c_master_control_callee["jinit_c_master_control"]
    jinit_c_master_control -->|"call"| jinit_c_master_control_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_compress_master` | `—` | `0x665e0c` |
| `jpeg_write_coefficients` | `—` | `0x66a93c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jinit_c_master_control` | `—` | `0x6687cc` | `0x32515c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x665e20` | jinit_compress_master | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a9c4` | jpeg_write_coefficients | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | jinit_c_master_control | — | DATA | Yes | Yes |
