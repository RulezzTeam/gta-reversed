# Function: `mpg123_add_string`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e29e8` |
| **Signature** | `int mpg123_add_string(mpg123_string * sb, char * stuff)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x3e29e8` .. `0x3e2a1f` |

## Function Metadata

**Comment:**

stringbuf.c:88
DWARF DIE: 1f76db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e29e8
 * Signature: int mpg123_add_string(mpg123_string * sb, char * stuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: mpg123_add_substring @ 0x3e2a20 | (global)
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: mpg123_string * | mpg123_string
 */

/* stringbuf.c:88
   DWARF DIE: 1f76db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_add_string(mpg123_string *sb,char *stuff)

{
  int iVar1;
  size_t count;
  
  count = strlen(stuff);
  iVar1 = mpg123_add_substring(sb,stuff,0,count);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e2a00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3e2a1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e2a20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2 | `0x3e2a1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x3e2a1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stuff | (register, 0x4008, 8) | ? | — | 23 | 41 | 18 |
| count | (register, 0x4000, 8) | ? | — | 23 | 41 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 41 | 56 | 15 |
| sb | (register, 0x4000, 8) | ? | — | 41 | 41 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stuff | char * | 1 |
| sb | mpg123_string * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e29e8 | — |
| stmt_0 | StmtNode | call | 0x3e2a00 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3e2a1c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x3e2a20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_4 | StmtNode | return | 0x3e2a1c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e2a1c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e2a00 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3e2a1c | (register, 0x4000, 4) = (ram, 0x3e2a20, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3e2a20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 2 | 0x3e2a1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x3e2a1c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e29e8\n0x3e2a1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e29e8 | 0x3e2a1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e29e8\n0x3e2a1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e29e8 | 0x3e2a1f | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stuff | char * |
| parameter | sb | mpg123_string * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3e2a20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_add_string["mpg123_add_string"]
    strlen_callee["strlen"]
    mpg123_add_string -->|"call"| strlen_callee
    mpg123_add_substring_callee["mpg123_add_substring"]
    mpg123_add_string -->|"call"| mpg123_add_substring_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3e2a00` | No | Yes | strlen |
| `mpg123_add_substring` | `—` | `0x3e2a20` | `0x3e2a1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86be00` | — | — | INDIRECTION | No | Yes |
| `0x89c278` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_add_string | — | WRITE | Yes | Yes |
