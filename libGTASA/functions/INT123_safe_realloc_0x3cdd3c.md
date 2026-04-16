# Function: `INT123_safe_realloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cdd3c` |
| **Signature** | `void * INT123_safe_realloc(void * ptr, size_t size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3cdd3c` .. `0x3cdd4b` |

## Function Metadata

**Comment:**

compat.c:33
DWARF DIE: 1eedd1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cdd3c
 * Signature: void * INT123_safe_realloc(void * ptr, size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

/* compat.c:33
   DWARF DIE: 1eedd1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * INT123_safe_realloc(void *ptr,size_t size)

{
  void *pvVar1;
  
  if (ptr != (void *)0x0) {
    pvVar1 = realloc(ptr,size);
    return pvVar1;
  }
  pvVar1 = malloc(size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cdd3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3cdd3c` | **CBRANCH** | `` | `(ram, 0x3cdd44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3cdd40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x3cdd40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x3cdd48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x3cdd48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4008, 8) | ? | — | 2 | 5 | 3 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 5 | 6 | 1 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 2 | 3 | 1 |
| ptr | (register, 0x4000, 8) | ? | — | 0 | 2 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef size_t ulong | 1 |
| ptr | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |
| ptr | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cdd3c | — |
| block_1 | BlockNode | B1 | 0x3cdd44 | — |
| block_2 | BlockNode | B2 | 0x3cdd40 | — |
| stmt_0 | StmtNode | assignment | 0x3cdd3c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3cdd3c | 1 |
| expr_3 | ExprNode | None (ram, 0x3cdd44, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3cdd40 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | return | 0x3cdd40 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3cdd48 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | return | 0x3cdd48 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cdd3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3cdd3c | if ((unique, 0x31600, 1)) goto (ram, 0x3cdd44, 1) |  | (ram, 0x3cdd44, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3cdd40 | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x3cdd40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x3cdd48 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x3cdd48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdd3c\n0x3cdd3c"]
    BB1["Block 1\n0x3cdd44\n0x3cdd48"]
    BB2["Block 2\n0x3cdd40\n0x3cdd40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cdd3c | 0x3cdd3c | 0 | 2 |
| 1 | 0x3cdd44 | 0x3cdd48 | 1 | 0 |
| 2 | 0x3cdd40 | 0x3cdd40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdd3c\n0x3cdd3f"]
    BB1["Block 1\n0x3cdd40\n0x3cdd43"]
    BB2["Block 2\n0x3cdd44\n0x3cdd4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cdd3c | 0x3cdd3f | 1 |
| 1 | 0x3cdd40 | 0x3cdd43 | 1 |
| 2 | 0x3cdd44 | 0x3cdd4b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef size_t ulong |
| parameter | ptr | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324150, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_safe_realloc["INT123_safe_realloc"]
    realloc_callee["realloc"]
    INT123_safe_realloc -->|"call"| realloc_callee
    malloc_callee["malloc"]
    INT123_safe_realloc -->|"call"| malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3cdd40` | No | Yes | realloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3cdd48` | No | Yes | malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b868` | — | — | INDIRECTION | No | Yes |
| `0x89abc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3cdd44` | INT123_safe_realloc | INT123_safe_realloc | — | CONDITIONAL_JUMP | No | Yes |
