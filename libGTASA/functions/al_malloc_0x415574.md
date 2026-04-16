# Function: `al_malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415574` |
| **Signature** | `void * al_malloc(size_t alignment, size_t size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x415574` .. `0x4155bb` |

## Function Metadata

**Comment:**

helpers.c:137
DWARF DIE: 225231
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x415574
 * Signature: void * al_malloc(size_t alignment, size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* helpers.c:137
   DWARF DIE: 225231
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * al_malloc(size_t alignment,size_t size)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
                    /* Unresolved local var: char * ret@[???] */
  puVar1 = malloc(size + alignment);
  puVar2 = (undefined1 *)0x0;
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    puVar2 = puVar1;
    while (puVar2 = puVar2 + 1, (alignment - 1 & (ulong)puVar2) != 0) {
      *puVar2 = 0x55;
    }
  }
  return puVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415584` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Integer addition |
| 1 | `0x415588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x24100, 8)` | Direct function call |
| 2 | `0x41558c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x41558c` | **CBRANCH** | `` | `(ram, 0x4155b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x41558c` | **COPY** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x415590` | **PTRADD** | `(unique, 0x10000013, 8)` | `(unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x415590` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x415594` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer subtraction |
| 8 | `0x415598` | **INT_AND** | `(unique, 0x1000001c, 8)` | `(register, 0x4040, 8), (unique, 0x1000003c, 8)` | Bitwise AND |
| 9 | `0x415598` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 10 | `0x41559c` | **INT_NOTEQUAL** | `(unique, 0x1000001b, 1)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x41559c` | **CBRANCH** | `` | `(ram, 0x4155b0, 1), (unique, 0x1000001b, 1)` | Conditional branch based on boolean condition |
| 12 | `0x41559c` | **MULTIEQUAL** | `(unique, 0x10000024, 8)` | `(unique, 0x10000034, 8), (unique, 0x10000013, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x41559c` | **COPY** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x4155a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000013, 8), (const, 0x55, 1)` | Store value to memory address |
| 15 | `0x4155b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000002c, 8), (unique, 0x10000013, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4155b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| puVar1 | (register, 0x4000, 8) | ? | — | 25 | 98 | 73 |
| alignment | (register, 0x4000, 8) | ? | — | 20 | 33 | 13 |
| size | (register, 0x4008, 8) | ? | — | 20 | 20 | 0 |
| puVar2 | (unique, 0x10000013, 8) | ? | — | 31 | 99 | 68 |
| puVar2 | (unique, 0x10000024, 8) | ? | — | 31 | 96 | 65 |
| puVar2 | (unique, 0x1000002c, 8) | ? | — | 73 | 97 | 24 |
| puVar2 | (unique, 0x10000034, 8) | ? | — | 96 | 98 | 2 |
| puVar2 | (register, 0x4000, 8) | ? | — | 55 | 73 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alignment | typedef size_t ulong | 1 |
| size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar1 | undefined1 * | (register, 0x4000, 8) |
| alignment | typedef size_t ulong | (register, 0x4000, 8) |
| puVar2 | undefined1 * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (unique, 0x10000024, 8) | 0x41559c | PTRADD@0x415590 |
| puVar2 | (register, 0x4000, 8) | 0x4155b0 | RETURN@0x4155b8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x415574 | — |
| block_1 | BlockNode | B1 | 0x415590 | — |
| block_2 | BlockNode | B2 | 0x41559c | — |
| block_3 | BlockNode | B3 | 0x4155a4 | — |
| block_4 | BlockNode | B4 | 0x4155b0 | — |
| stmt_0 | StmtNode | assignment | 0x415584 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x415588 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41558c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x41558c | 3 |
| expr_7 | ExprNode | None (ram, 0x4155b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x41558c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x415590 | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 8) (unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | store | 0x415590 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x415594 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x415598 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4040, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x415598 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000013, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41559c | 10 |
| expr_21 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x41559c | 11 |
| expr_23 | ExprNode | None (ram, 0x4155b0, 1), (unique, 0x1000001b, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x41559c | 12 |
| expr_25 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000034, 8), (unique, 0x10000013, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41559c | 13 |
| expr_27 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4155a4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000013, 8), (const, 0x55, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4155b0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002c, 8), (unique, 0x10000013, 8) | — | — |
| stmt_32 | StmtNode | return | 0x4155b8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x415584 | (unique, 0x24100, 8) = (register, 0x4008, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 1 | 0x415588 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x24100, 8) | inferred |
| 2 | 0x41558c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x41558c | if ((unique, 0x31600, 1)) goto (ram, 0x4155b0, 1) |  | (ram, 0x4155b0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x41558c | (unique, 0x1000002c, 8) = copy((const, 0x0, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x415590 | (unique, 0x10000013, 8) = ptradd((unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000013, 8) | (unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 6 | 0x415590 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 7 | 0x415594 | (register, 0x4040, 8) = (register, 0x4000, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 8 | 0x415598 | (unique, 0x1000001c, 8) = int_and((register, 0x4040, 8), (unique, 0x1000003c, 8)) | (unique, 0x1000001c, 8) | (register, 0x4040, 8), (unique, 0x1000003c, 8) | inferred |
| 9 | 0x415598 | (unique, 0x1000003c, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000013, 8) | inferred |
| 10 | 0x41559c | (unique, 0x1000001b, 1) = int_notequal((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 1) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x41559c | if ((unique, 0x1000001b, 1)) goto (ram, 0x4155b0, 1) |  | (ram, 0x4155b0, 1), (unique, 0x1000001b, 1) | inferred |
| 12 | 0x41559c | (unique, 0x10000024, 8) = phi((unique, 0x10000034, 8), (unique, 0x10000013, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000034, 8), (unique, 0x10000013, 8) | inferred |
| 13 | 0x41559c | (unique, 0x10000034, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x4155a4 | *((unique, 0x10000013, 8)) = (const, 0x55, 1) |  | (const, 0x1b1, 4), (unique, 0x10000013, 8), (const, 0x55, 1) | exact |
| 15 | 0x4155b0 | (register, 0x4000, 8) = phi((unique, 0x1000002c, 8), (unique, 0x10000013, 8)) | (register, 0x4000, 8) | (unique, 0x1000002c, 8), (unique, 0x10000013, 8) | inferred |
| 16 | 0x4155b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x415574\n0x41558c"]
    BB1["Block 1\n0x415590\n0x41559c"]
    BB2["Block 2\n0x41559c\n0x41559c"]
    BB3["Block 3\n0x4155a4\n0x4155ac"]
    BB4["Block 4\n0x4155b0\n0x4155b8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415574 | 0x41558c | 0 | 2 |
| 1 | 0x415590 | 0x41559c | 1 | 1 |
| 2 | 0x41559c | 0x41559c | 2 | 2 |
| 3 | 0x4155a4 | 0x4155ac | 1 | 1 |
| 4 | 0x4155b0 | 0x4155b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x415574\n0x41558f"]
    BB1["Block 1\n0x415590\n0x41559f"]
    BB2["Block 2\n0x4155a0\n0x4155a3"]
    BB3["Block 3\n0x4155a4\n0x4155af"]
    BB4["Block 4\n0x4155b0\n0x4155bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x415574 | 0x41558f | 7 |
| 1 | 0x415590 | 0x41559f | 4 |
| 2 | 0x4155a0 | 0x4155a3 | 1 |
| 3 | 0x4155a4 | 0x4155af | 3 |
| 4 | 0x4155b0 | 0x4155bb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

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
| global_write | addr: (unique, 0x10000013, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    al_malloc["al_malloc"]
    malloc_callee["malloc"]
    al_malloc -->|"call"| malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x415588` | No | Yes | malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ca98` | — | — | INDIRECTION | No | Yes |
| `0x89fa50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | al_malloc | — | WRITE | Yes | Yes |
