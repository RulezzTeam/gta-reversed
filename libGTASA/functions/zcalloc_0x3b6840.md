# Function: `zcalloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b6840` |
| **Signature** | `voidpf zcalloc(voidpf opaque, uint items, uint size)` |
| **Return Type** | `typedef voidpf void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3b6840` .. `0x3b684b` |

## Function Metadata

**Comment:**

zutil.c:208
DWARF DIE: 19a991
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b6840
 * Signature: voidpf zcalloc(voidpf opaque, uint items, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: typedef voidpf void * | typedef voidpf void
 * TYPE: uint | uint
 */

/* zutil.c:208
   DWARF DIE: 19a991
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

voidpf zcalloc(voidpf opaque,uint items,uint size)

{
  void *pvVar1;
  
  pvVar1 = calloc((ulong)items,(ulong)size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b6840` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3b6844` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3b6848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x3b6848` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 2 | 3 | 1 |
| opaque | (register, 0x4000, 8) | ? | — | — | — | — |
| items | (register, 0x4008, 4) | ? | — | 4 | 4 | 0 |
| size | (register, 0x4010, 4) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| opaque | typedef voidpf void * | 1 |
| items | uint | 1 |
| size | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| opaque | typedef voidpf void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b6840 | — |
| stmt_0 | StmtNode | assignment | 0x3b6840 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b6844 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | call | 0x3b6848 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x3296f0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | return | 0x3b6848 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b6840 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x3b6844 | (register, 0x4008, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4008, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x3b6848 | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x3b6848 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6840\n0x3b6848"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b6840 | 0x3b6848 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6840\n0x3b684b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b6840 | 0x3b684b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | opaque | typedef voidpf void * |
| parameter | items | uint |
| parameter | size | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3296f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    zcalloc["zcalloc"]
    deflateInit2__caller["deflateInit2_"]
    deflateInit2__caller --> zcalloc
    inflateInit2__caller["inflateInit2_"]
    inflateInit2__caller --> zcalloc
    calloc_callee["calloc"]
    zcalloc -->|"call"| calloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `deflateInit2_` | `—` | `0x3ae1ec` |
| `inflateInit2_` | `—` | `0x3b3720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x3b6848` | No | Yes | calloc |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e230` | — | — | DATA | No | Yes |
| `0x86ab98` | — | — | INDIRECTION | No | Yes |
| `0x897918` | — | — | DATA | No | Yes |
| `0x3b383c` | inflateInit2_ | — | DATA | No | Yes |
| `0x3b3774` | inflateInit2_ | — | COMPUTED_CALL | Yes | Yes |
| `0x3ae24c` | deflateInit2_ | — | DATA | No | Yes |
| `0x3ae2bc` | deflateInit2_ | — | COMPUTED_CALL | Yes | Yes |
| `0x3ae31c` | deflateInit2_ | — | COMPUTED_CALL | Yes | Yes |
| `0x3ae334` | deflateInit2_ | — | COMPUTED_CALL | Yes | Yes |
| `0x3ae34c` | deflateInit2_ | — | COMPUTED_CALL | Yes | Yes |
| `0x3ae36c` | deflateInit2_ | — | COMPUTED_CALL | Yes | Yes |
