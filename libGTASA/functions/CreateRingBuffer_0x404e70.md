# Function: `CreateRingBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404e70` |
| **Signature** | `RingBuffer * CreateRingBuffer(ALsizei frame_size, ALsizei length)` |
| **Return Type** | `RingBuffer *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x404e70` .. `0x404ecb` |

## Function Metadata

**Comment:**

alcRing.c:41
DWARF DIE: 218f92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x404e70
 * Signature: RingBuffer * CreateRingBuffer(ALsizei frame_size, ALsizei length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * CALLEE: InitializeCriticalSection @ 0x3f951c | (global)
 * TYPE: RingBuffer * | RingBuffer
 * TYPE: typedef ALsizei int | typedef ALsizei int
 */

/* alcRing.c:41
   DWARF DIE: 218f92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RingBuffer * CreateRingBuffer(ALsizei frame_size,ALsizei length)

{
  RingBuffer *pRVar1;
  
                    /* Unresolved local var: RingBuffer * ring@[???] */
  pRVar1 = calloc(1,(long)((length + 1) * frame_size) + 0x40);
  if (pRVar1 != (RingBuffer *)0x0) {
    pRVar1->frame_size = frame_size;
    pRVar1->length = length + 1;
    pRVar1->mem = (ALubyte *)(pRVar1 + 1);
    InitializeCriticalSection(&pRVar1->cs);
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x404e84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x404e88` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer multiplication |
| 2 | `0x404e8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x404e90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 4 | `0x404e98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (unique, 0x23700, 8)` | Direct function call |
| 5 | `0x404ea0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x404ea0` | **CBRANCH** | `` | `(ram, 0x404eb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x404ea4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x404ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x404eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 10 | `0x404eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 11 | `0x404eac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x404eac` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x404eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 14 | `0x404eb0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x404eb0` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x404eb4` | **CALL** | `` | `(ram, 0x3f951c, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x404eb8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x404ec8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 42 | 160 | 118 |
| frame_size | (register, 0x4000, 4) | ? | — | 30 | 63 | 33 |
| length | (register, 0x4008, 4) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame_size | typedef ALsizei int | 1 |
| length | typedef ALsizei int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RingBuffer * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x404e70 | — |
| block_1 | BlockNode | B1 | 0x404ea4 | — |
| block_2 | BlockNode | B2 | 0x404eb8 | — |
| stmt_0 | StmtNode | assignment | 0x404e84 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x404e88 | 1 |
| expr_3 | ExprNode | (unique, 0x55e00, 4) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x404e8c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x55e00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x404e90 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | call | 0x404e98 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x3296f0, 8), (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x404ea0 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x404ea0 | 6 |
| expr_13 | ExprNode | None (ram, 0x404eb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x404ea4 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x404ea8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | store | 0x404eac | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x404eac | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x404eac | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x404eac | 12 |
| expr_25 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | store | 0x404eb0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x404eb0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x404eb0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | call | 0x404eb4 | 16 |
| expr_33 | ExprNode | None (ram, 0x3f951c, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x404eb8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x404ec8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x404e84 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 1 | 0x404e88 | (unique, 0x55e00, 4) = int_mult((unique, 0x22f00, 4), (register, 0x4000, 4)) | (unique, 0x55e00, 4) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 2 | 0x404e8c | (register, 0x4040, 8) = int_sext((unique, 0x55e00, 4)) | (register, 0x4040, 8) | (unique, 0x55e00, 4) | inferred |
| 3 | 0x404e90 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 4 | 0x404e98 | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((const, 0x1, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x404ea0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x404ea0 | if ((unique, 0x31600, 1)) goto (ram, 0x404eb8, 1) |  | (ram, 0x404eb8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x404ea4 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 8 | 0x404ea8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x404eac | *((unique, 0xef00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4) | exact |
| 10 | 0x404eac | *((unique, 0x73e00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4) | exact |
| 11 | 0x404eac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x404eac | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 13 | 0x404eb0 | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 14 | 0x404eb0 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x404eb0 | (unique, 0x1000003b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000003b, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x404eb4 | (ram, 0x3f951c, 8)((unique, 0x23700, 8)) |  | (ram, 0x3f951c, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x404eb8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x404ec8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x404e70\n0x404ea0"]
    BB1["Block 1\n0x404ea4\n0x404eb4"]
    BB2["Block 2\n0x404eb8\n0x404ec8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404e70 | 0x404ea0 | 0 | 2 |
| 1 | 0x404ea4 | 0x404eb4 | 1 | 1 |
| 2 | 0x404eb8 | 0x404ec8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x404e70\n0x404ea3"]
    BB1["Block 1\n0x404ea4\n0x404eb7"]
    BB2["Block 2\n0x404eb8\n0x404ecb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x404e70 | 0x404ea3 | 13 |
| 1 | 0x404ea4 | 0x404eb7 | 5 |
| 2 | 0x404eb8 | 0x404ecb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame_size | typedef ALsizei int |
| parameter | length | typedef ALsizei int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3296f0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| call_arg | callee: (ram, 0x3f951c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateRingBuffer["CreateRingBuffer"]
    calloc_callee["calloc"]
    CreateRingBuffer -->|"call"| calloc_callee
    InitializeCriticalSection_callee["InitializeCriticalSection"]
    CreateRingBuffer -->|"call"| InitializeCriticalSection_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x404e98` | No | Yes | calloc |
| `InitializeCriticalSection` | `—` | `0x3f951c` | `0x404eb4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c5b8` | — | — | INDIRECTION | No | Yes |
| `0x89e448` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CreateRingBuffer | — | WRITE | Yes | Yes |
