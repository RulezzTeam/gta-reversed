# Function: `inflateInit_`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b38d0` |
| **Signature** | `int inflateInit_(z_streamp.conflict1 z, char * version, int stream_size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3b38d0` .. `0x3b38e7` |

## Function Metadata

**Comment:**

inflate.c:138
DWARF DIE: 19845b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b38d0
 * Signature: int inflateInit_(z_streamp.conflict1 z, char * version, int stream_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflateInit2_ @ 0x3b3720 | (global)
 * TYPE: int | int
 * TYPE: typedef z_streamp.conflict1 z_stream.conflict1 * | typedef z_streamp.conflict1 z_stream.conflict1
 * TYPE: char * | char
 */

/* inflate.c:138
   DWARF DIE: 19845b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int inflateInit_(z_streamp_conflict1 z,char *version,int stream_size)

{
  int iVar1;
  
  iVar1 = inflateInit2_(z,0xf,version,stream_size);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b38e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b3720, 8), (register, 0x4000, 8), (const, 0xf, 4), (register...` | Direct function call |
| 1 | `0x3b38e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3b38e4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 7 | 13 | 6 |
| z | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |
| version | (register, 0x4008, 8) | ? | — | 7 | 7 | 0 |
| stream_size | (register, 0x4010, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | typedef z_streamp.conflict1 z_stream.conflict1 * | 1 |
| version | char * | 1 |
| stream_size | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b38d0 | — |
| stmt_0 | StmtNode | call | 0x3b38e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3b3720, 8), (register, 0x4000, 8), (const, 0xf,... | — | — |
| stmt_2 | StmtNode | return | 0x3b38e4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b38e4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b38e4 | (register, 0x4000, 4) = (ram, 0x3b3720, 8)((register, 0x4000, 8), (const, 0xf, 4), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x3b3720, 8), (register, 0x4000, 8), (const, 0xf, 4), (regist... | inferred |
| 1 | 0x3b38e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3b38e4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b38d0\n0x3b38e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b38d0 | 0x3b38e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b38d0\n0x3b38e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b38d0 | 0x3b38e7 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | typedef z_streamp.conflict1 z_stream.... |
| parameter | version | char * |
| parameter | stream_size | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b3720, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflateInit_["inflateInit_"]
    inflateInit__caller["inflateInit_"]
    inflateInit__caller --> inflateInit_
    inflateInit2__callee["inflateInit2_"]
    inflateInit_ -->|"call"| inflateInit2__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflateInit_` | `—` | `0x323960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflateInit2_` | `—` | `0x3b3720` | `0x3b38e4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d60` | — | — | DATA | No | Yes |
| `0x32396c` | inflateInit_ | — | COMPUTED_CALL | Yes | Yes |
| `0x86aae0` | — | — | INDIRECTION | No | Yes |
| `0x897630` | — | — | DATA | No | Yes |
