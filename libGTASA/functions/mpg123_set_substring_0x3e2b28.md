# Function: `mpg123_set_substring`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e2b28` |
| **Signature** | `int mpg123_set_substring(mpg123_string * sb, char * stuff, size_t from, size_t count)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3e2b28` .. `0x3e2b2f` |

## Function Metadata

**Comment:**

stringbuf.c:121
DWARF DIE: 1f7843
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e2b28
 * Signature: int mpg123_set_substring(mpg123_string * sb, char * stuff, size_t from, size_t count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_add_substring @ 0x3e2a20 | (global)
 * TYPE: mpg123_string * | mpg123_string
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* stringbuf.c:121
   DWARF DIE: 1f7843
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_set_substring(mpg123_string *sb,char *stuff,size_t from,size_t count)

{
  int iVar1;
  
  sb->fill = 0;
  iVar1 = mpg123_add_substring(sb,stuff,from,count);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e2b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x3e2b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e2b2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e2a20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 3 | `0x3e2b2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x3e2b2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sb | (register, 0x4000, 8) | ? | — | 3 | 16 | 13 |
| iVar1 | (register, 0x4000, 4) | ? | — | 3 | 8 | 5 |
| stuff | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |
| from | (register, 0x4010, 8) | ? | — | 3 | 3 | 0 |
| count | (register, 0x4018, 8) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sb | mpg123_string * | 1 |
| stuff | char * | 1 |
| from | typedef size_t ulong | 1 |
| count | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e2b28 | — |
| stmt_0 | StmtNode | store | 0x3e2b28 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e2b28 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3e2b2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x3e2a20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | return | 0x3e2b2c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e2b2c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e2b28 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x3e2b28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3e2b2c | (register, 0x4000, 4) = (ram, 0x3e2a20, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x3e2a20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 3 | 0x3e2b2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x3e2b2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e2b28\n0x3e2b2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e2b28 | 0x3e2b2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e2b28\n0x3e2b2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e2b28 | 0x3e2b2f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sb | mpg123_string * |
| parameter | stuff | char * |
| parameter | from | typedef size_t ulong |
| parameter | count | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3e2a20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_set_substring["mpg123_set_substring"]
    mpg123_add_substring_callee["mpg123_add_substring"]
    mpg123_set_substring -->|"call"| mpg123_add_substring_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_add_substring` | `—` | `0x3e2a20` | `0x3e2b2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86be10` | — | — | INDIRECTION | No | Yes |
| `0x89c2c0` | — | — | DATA | No | Yes |
