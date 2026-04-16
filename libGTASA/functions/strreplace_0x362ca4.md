# Function: `strreplace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x362ca4` |
| **Signature** | `void strreplace(char * str, char * find, char * with)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x362ca4` .. `0x362d07` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:344
DWARF DIE: aca5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x362ca4
 * Signature: void strreplace(char * str, char * find, char * with)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* RQES2Shader.cpp:344
   DWARF DIE: aca5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void strreplace(char *str,char *find,char *with)

{
  char *__haystack;
  size_t sVar1;
  
                    /* Unresolved local var: char * result@[???]
                       Unresolved local var: uint length@[???] */
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  __haystack = strstr(str,find);
  if (__haystack != (char *)0x0) {
    sVar1 = strlen(with);
    do {
      memcpy(__haystack,with,sVar1 & 0xffffffff);
      __haystack = strstr(__haystack,find);
    } while (__haystack != (char *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x362cbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x362cc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x362cc4` | **CBRANCH** | `` | `(ram, 0x362cf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x362ccc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4010, 8)` | Direct function call |
| 4 | `0x362cd0` | **INT_AND** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 5 | `0x362cd4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x362ce0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 7 | `0x362cec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x362cf4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x362cf4` | **CBRANCH** | `` | `(ram, 0x362cd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x362d04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| str | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |
| find | (register, 0x4008, 8) | ? | — | 28 | 44 | 16 |
| with | (register, 0x4010, 8) | ? | — | 34 | 40 | 6 |
| __haystack | (register, 0x4000, 8) | ? | — | 28 | 124 | 96 |
| __haystack | (register, 0x4000, 8) | ? | — | 44 | 124 | 80 |
| __haystack | (register, 0x40a8, 8) | ? | — | 40 | 124 | 84 |
| sVar1 | (register, 0x4000, 8) | ? | — | 34 | 35 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| str | char * | 1 |
| find | char * | 1 |
| with | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __haystack | (register, 0x40a8, 8) | 0x362cd4 | CALL@0x362ce0, CALL@0x362cec |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x362ca4 | — |
| block_1 | BlockNode | B1 | 0x362cc8 | — |
| block_2 | BlockNode | B2 | 0x362cd4 | — |
| block_3 | BlockNode | B3 | 0x362cf8 | — |
| stmt_0 | StmtNode | call | 0x362cbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x362cc4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x362cc4 | 2 |
| expr_5 | ExprNode | None (ram, 0x362cf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x362ccc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x362cd0 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x362cd4 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | call | 0x362ce0 | 6 |
| expr_13 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_14 | StmtNode | call | 0x362cec | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x362cf4 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x362cf4 | 9 |
| expr_19 | ExprNode | None (ram, 0x362cd4, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | return | 0x362d04 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x362cbc | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x362cc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x362cc4 | if ((unique, 0x31600, 1)) goto (ram, 0x362cf8, 1) |  | (ram, 0x362cf8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x362ccc | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4010, 8) | inferred |
| 4 | 0x362cd0 | (register, 0x40b0, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 5 | 0x362cd4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x362ce0 | (ram, 0x31bd80, 8)((register, 0x40a8, 8), (register, 0x4010, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (... | inferred |
| 7 | 0x362cec | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40a8, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x362cf4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x362cf4 | if ((unique, 0x31400, 1)) goto (ram, 0x362cd4, 1) |  | (ram, 0x362cd4, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x362d04 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x362ca4\n0x362cc4"]
    BB1["Block 1\n0x362cc8\n0x362cd0"]
    BB2["Block 2\n0x362cd4\n0x362cf4"]
    BB3["Block 3\n0x362cf8\n0x362d04"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x362ca4 | 0x362cc4 | 0 | 2 |
| 1 | 0x362cc8 | 0x362cd0 | 1 | 1 |
| 2 | 0x362cd4 | 0x362cf4 | 2 | 2 |
| 3 | 0x362cf8 | 0x362d04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x362ca4\n0x362cc7"]
    BB1["Block 1\n0x362cc8\n0x362cd3"]
    BB2["Block 2\n0x362cd4\n0x362cf7"]
    BB3["Block 3\n0x362cf8\n0x362d07"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x362ca4 | 0x362cc7 | 9 |
| 1 | 0x362cc8 | 0x362cd3 | 3 |
| 2 | 0x362cd4 | 0x362cf7 | 9 |
| 3 | 0x362cf8 | 0x362d07 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | str | char * |
| parameter | find | char * |
| parameter | with | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    strreplace["strreplace"]
    strstr_callee["strstr"]
    strreplace -->|"call"| strstr_callee
    strlen_callee["strlen"]
    strreplace -->|"call"| strlen_callee
    memcpy_callee["memcpy"]
    strreplace -->|"call"| memcpy_callee
    strstr_callee["strstr"]
    strreplace -->|"call"| strstr_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x362cbc` | No | Yes | strstr |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x362ccc` | No | Yes | strlen |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x362ce0` | No | Yes | memcpy |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x362cec` | No | Yes | strstr |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8683d8` | — | — | INDIRECTION | No | Yes |
| `0x88da18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | strreplace | — | WRITE | Yes | Yes |
