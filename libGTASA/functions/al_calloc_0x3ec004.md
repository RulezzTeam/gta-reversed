# Function: `al_calloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ec004` |
| **Signature** | `void * al_calloc(size_t alignment, size_t size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x3ec004` .. `0x3ec06f` |

## Function Metadata

**Comment:**

helpers.c:161
DWARF DIE: 201025
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ec004
 * Signature: void * al_calloc(size_t alignment, size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: undefined1 * | undefined1
 */

/* helpers.c:161
   DWARF DIE: 201025
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * al_calloc(size_t alignment,size_t size)

{
  undefined1 *puVar1;
  undefined1 *__s;
  
                    /* Unresolved local var: void * ret@[???] */
                    /* Begin: inline void * al_malloc(size_t alignment, size_t size)
                       Unresolved local var: char * ret@[???] */
  puVar1 = malloc(size + alignment);
  __s = (undefined1 *)0x0;
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    __s = puVar1;
    while (__s = __s + 1, (alignment - 1 & (ulong)__s) != 0) {
      *__s = 0x55;
    }
    memset(__s,0,size);
  }
  return __s;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ec01c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Integer addition |
| 1 | `0x3ec020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x24100, 8)` | Direct function call |
| 2 | `0x3ec028` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3ec028` | **CBRANCH** | `` | `(ram, 0x3ec05c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3ec028` | **COPY** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x3ec02c` | **PTRADD** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000035, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3ec02c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x3ec030` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer subtraction |
| 8 | `0x3ec034` | **INT_AND** | `(unique, 0x1000002d, 8)` | `(register, 0x4040, 8), (unique, 0x10000045, 8)` | Bitwise AND |
| 9 | `0x3ec034` | **CAST** | `(unique, 0x10000045, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 10 | `0x3ec038` | **INT_NOTEQUAL** | `(unique, 0x10000024, 1)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3ec038` | **CBRANCH** | `` | `(ram, 0x3ec04c, 1), (unique, 0x10000024, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3ec038` | **MULTIEQUAL** | `(unique, 0x10000035, 8)` | `(unique, 0x1000003d, 8), (unique, 0x1000001c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3ec038` | **COPY** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x3ec040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x55, 1)` | Store value to memory address |
| 15 | `0x3ec058` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000001c, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 16 | `0x3ec05c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 17 | `0x3ec05c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000025, 8), (unique, 0x1000001c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3ec06c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alignment | (register, 0x4000, 8) | ? | — | 27 | 41 | 14 |
| size | (register, 0x4008, 8) | ? | — | 27 | 58 | 31 |
| __s | (unique, 0x1000001c, 8) | ? | — | 39 | 163 | 124 |
| __s | (unique, 0x10000025, 8) | ? | — | 133 | 159 | 26 |
| __s | (unique, 0x10000035, 8) | ? | — | 39 | 161 | 122 |
| __s | (unique, 0x1000003d, 8) | ? | — | 161 | 162 | 1 |
| __s | (register, 0x4098, 8) | ? | — | 59 | 133 | 74 |
| puVar1 | (register, 0x4000, 8) | ? | — | 32 | 162 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alignment | typedef size_t ulong | 1 |
| size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| alignment | typedef size_t ulong | (register, 0x4000, 8) |
| puVar1 | undefined1 * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s | (unique, 0x10000035, 8) | 0x3ec038 | PTRADD@0x3ec02c |
| __s | (register, 0x4098, 8) | 0x3ec05c | COPY@0x3ec05c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ec004 | — |
| block_1 | BlockNode | B1 | 0x3ec02c | — |
| block_2 | BlockNode | B2 | 0x3ec038 | — |
| block_3 | BlockNode | B3 | 0x3ec040 | — |
| block_4 | BlockNode | B4 | 0x3ec04c | — |
| block_5 | BlockNode | B5 | 0x3ec05c | — |
| stmt_0 | StmtNode | assignment | 0x3ec01c | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3ec020 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ec028 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3ec028 | 3 |
| expr_7 | ExprNode | None (ram, 0x3ec05c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ec028 | 4 |
| expr_9 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ec02c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000035, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | store | 0x3ec02c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ec030 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ec034 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4040, 8), (unique, 0x10000045, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ec034 | 9 |
| expr_19 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ec038 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 1) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3ec038 | 11 |
| expr_23 | ExprNode | None (ram, 0x3ec04c, 1), (unique, 0x10000024, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ec038 | 12 |
| expr_25 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000003d, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ec038 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3ec040 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x55, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3ec058 | 15 |
| expr_31 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000001c, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_32 | StmtNode | assignment | 0x3ec05c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ec05c | 17 |
| expr_35 | ExprNode | (register, 0x4098, 8) (unique, 0x10000025, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_36 | StmtNode | return | 0x3ec06c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ec01c | (unique, 0x24100, 8) = (register, 0x4008, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 1 | 0x3ec020 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x24100, 8) | inferred |
| 2 | 0x3ec028 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ec028 | if ((unique, 0x31600, 1)) goto (ram, 0x3ec05c, 1) |  | (ram, 0x3ec05c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3ec028 | (unique, 0x10000025, 8) = copy((const, 0x0, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x3ec02c | (unique, 0x1000001c, 8) = ptradd((unique, 0x10000035, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000001c, 8) | (unique, 0x10000035, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 6 | 0x3ec02c | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 7 | 0x3ec030 | (register, 0x4040, 8) = (register, 0x4000, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 8 | 0x3ec034 | (unique, 0x1000002d, 8) = int_and((register, 0x4040, 8), (unique, 0x10000045, 8)) | (unique, 0x1000002d, 8) | (register, 0x4040, 8), (unique, 0x10000045, 8) | inferred |
| 9 | 0x3ec034 | (unique, 0x10000045, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000001c, 8) | inferred |
| 10 | 0x3ec038 | (unique, 0x10000024, 1) = int_notequal((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x10000024, 1) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3ec038 | if ((unique, 0x10000024, 1)) goto (ram, 0x3ec04c, 1) |  | (ram, 0x3ec04c, 1), (unique, 0x10000024, 1) | inferred |
| 12 | 0x3ec038 | (unique, 0x10000035, 8) = phi((unique, 0x1000003d, 8), (unique, 0x1000001c, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000003d, 8), (unique, 0x1000001c, 8) | inferred |
| 13 | 0x3ec038 | (unique, 0x1000003d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x3ec040 | *((unique, 0x1000001c, 8)) = (const, 0x55, 1) |  | (const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x55, 1) | exact |
| 15 | 0x3ec058 | (ram, 0x31fff0, 8)((unique, 0x1000001c, 8), (const, 0x0, 4), (register, 0x4008, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000001c, 8), (const, 0x0, 4), (regi... | inferred |
| 16 | 0x3ec05c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 17 | 0x3ec05c | (register, 0x4098, 8) = phi((unique, 0x10000025, 8), (unique, 0x1000001c, 8)) | (register, 0x4098, 8) | (unique, 0x10000025, 8), (unique, 0x1000001c, 8) | inferred |
| 18 | 0x3ec06c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3ec004\n0x3ec028"]
    BB1["Block 1\n0x3ec02c\n0x3ec038"]
    BB2["Block 2\n0x3ec038\n0x3ec038"]
    BB3["Block 3\n0x3ec040\n0x3ec048"]
    BB4["Block 4\n0x3ec04c\n0x3ec058"]
    BB5["Block 5\n0x3ec05c\n0x3ec06c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ec004 | 0x3ec028 | 0 | 2 |
| 1 | 0x3ec02c | 0x3ec038 | 1 | 1 |
| 2 | 0x3ec038 | 0x3ec038 | 2 | 2 |
| 3 | 0x3ec040 | 0x3ec048 | 1 | 1 |
| 4 | 0x3ec04c | 0x3ec058 | 1 | 1 |
| 5 | 0x3ec05c | 0x3ec06c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3ec004\n0x3ec02b"]
    BB1["Block 1\n0x3ec02c\n0x3ec03b"]
    BB2["Block 2\n0x3ec03c\n0x3ec03f"]
    BB3["Block 3\n0x3ec040\n0x3ec04b"]
    BB4["Block 4\n0x3ec04c\n0x3ec05b"]
    BB5["Block 5\n0x3ec05c\n0x3ec06f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ec004 | 0x3ec02b | 10 |
| 1 | 0x3ec02c | 0x3ec03b | 4 |
| 2 | 0x3ec03c | 0x3ec03f | 1 |
| 3 | 0x3ec040 | 0x3ec04b | 3 |
| 4 | 0x3ec04c | 0x3ec05b | 4 |
| 5 | 0x3ec05c | 0x3ec06f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alignment | typedef size_t ulong |
| parameter | size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x1000001c, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    al_calloc["al_calloc"]
    malloc_callee["malloc"]
    al_calloc -->|"call"| malloc_callee
    memset_callee["memset"]
    al_calloc -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ec020` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3ec058` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c100` | — | — | INDIRECTION | No | Yes |
| `0x89cf78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | al_calloc | — | WRITE | Yes | Yes |
