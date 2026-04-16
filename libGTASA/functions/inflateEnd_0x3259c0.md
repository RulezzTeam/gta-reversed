# Function: `inflateEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3259c0` |
| **Signature** | `int inflateEnd(z_streamp.conflict1 z)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3259c0` .. `0x3259cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3259c0
 * Signature: int inflateEnd(z_streamp.conflict1 z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflateEnd @ 0x3b36c0 | (global)
 * TYPE: typedef z_streamp.conflict1 z_stream.conflict1 * | typedef z_streamp.conflict1 z_stream.conflict1
 * TYPE: int | int
 */

int inflateEnd(z_streamp_conflict1 z)

{
  int iVar1;
  
  iVar1 = inflateEnd(z);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3259cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b36c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3259cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3259cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| z | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | typedef z_streamp.conflict1 z_stream.conflict1 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3259c0 | — |
| stmt_0 | StmtNode | call | 0x3259cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3b36c0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3259cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3259cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3259cc | (register, 0x4000, 4) = (ram, 0x3b36c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3b36c0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3259cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3259cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3259c0\n0x3259cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3259c0 | 0x3259cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3259c0\n0x3259cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3259c0 | 0x3259cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | typedef z_streamp.conflict1 z_stream.... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b36c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflateEnd["inflateEnd"]
    png_destroy_read_struct_caller["png_destroy_read_struct"]
    png_destroy_read_struct_caller --> inflateEnd
    uncompress_caller["uncompress"]
    uncompress_caller --> inflateEnd
    destroy_caller["destroy"]
    destroy_caller --> inflateEnd
    inflateEnd_callee["inflateEnd"]
    inflateEnd -->|"call"| inflateEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_destroy_read_struct` | `—` | `0x3954ec` |
| `uncompress` | `—` | `0x3b6770` |
| `destroy` | `—` | `0x3b1a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflateEnd` | `—` | `0x3b36c0` | `0x3259cc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b1a7c` | destroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b67e8` | uncompress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6808` | uncompress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3955cc` | png_destroy_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | inflateEnd | — | DATA | Yes | Yes |
