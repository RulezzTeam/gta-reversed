# Function: `mpg123_set_string`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e13b8` |
| **Signature** | `int mpg123_set_string(mpg123_string * sb, char * stuff)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3e13b8` .. `0x3e13f3` |

## Function Metadata

**Comment:**

stringbuf.c:127
DWARF DIE: 1f6b4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e13b8
 * Signature: int mpg123_set_string(mpg123_string * sb, char * stuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: mpg123_add_substring @ 0x3e2a20 | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: mpg123_string * | mpg123_string
 * TYPE: char * | char
 */

/* stringbuf.c:127
   DWARF DIE: 1f6b4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_set_string(mpg123_string *sb,char *stuff)

{
  int iVar1;
  size_t count;
  
                    /* Begin: inline int mpg123_add_string(mpg123_string * sb, char * stuff) */
  sb->fill = 0;
  count = strlen(stuff);
  iVar1 = mpg123_add_substring(sb,stuff,0,count);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e13d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x3e13d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e13d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x3e13f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e2a20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 4 | `0x3e13f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x3e13f0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| count | (register, 0x4000, 8) | ? | — | 26 | 44 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 44 | 59 | 15 |
| sb | (register, 0x4000, 8) | ? | — | 44 | 78 | 34 |
| stuff | (register, 0x4008, 8) | ? | — | 26 | 44 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sb | mpg123_string * | 1 |
| stuff | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e13b8 | — |
| stmt_0 | StmtNode | store | 0x3e13d0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e13d0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3e13d4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3e13f0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x3e2a20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_8 | StmtNode | return | 0x3e13f0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e13f0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e13d0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x3e13d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3e13d4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x3e13f0 | (register, 0x4000, 4) = (ram, 0x3e2a20, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3e2a20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 4 | 0x3e13f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x3e13f0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e13b8\n0x3e13f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e13b8 | 0x3e13f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e13b8\n0x3e13f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e13b8 | 0x3e13f3 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sb | mpg123_string * |
| parameter | stuff | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3e2a20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_set_string["mpg123_set_string"]
    strlen_callee["strlen"]
    mpg123_set_string -->|"call"| strlen_callee
    mpg123_add_substring_callee["mpg123_add_substring"]
    mpg123_set_string -->|"call"| mpg123_add_substring_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3e13d4` | No | Yes | strlen |
| `mpg123_add_substring` | `—` | `0x3e2a20` | `0x3e13f0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bd38` | — | — | INDIRECTION | No | Yes |
| `0x89bf50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_set_string | — | WRITE | Yes | Yes |
