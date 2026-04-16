# Function: `DestroyRingBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404ecc` |
| **Signature** | `void DestroyRingBuffer(RingBuffer * ring)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x404ecc` .. `0x404f27` |

## Function Metadata

**Comment:**

alcRing.c:58
DWARF DIE: 218fd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x404ecc
 * Signature: void DestroyRingBuffer(RingBuffer * ring)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_destroy @ 0x32f860 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: RingBuffer * | RingBuffer
 */

/* alcRing.c:58
   DWARF DIE: 218fd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DestroyRingBuffer(RingBuffer *ring)

{
  int iVar1;
  
  if (ring == (RingBuffer *)0x0) {
    return;
  }
                    /* Begin: inline void DeleteCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar1 = pthread_mutex_destroy((pthread_mutex_t *)&ring->cs);
  if (iVar1 == 0) {
    free(ring);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x165,
            "void DeleteCriticalSection(CRITICAL_SECTION *)","ret == 0");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x404edc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x404edc` | **CBRANCH** | `` | `(ram, 0x404efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x404ee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x404ee4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f860, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 4 | `0x404ee4` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5 | `0x404ee8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x404ee8` | **CBRANCH** | `` | `(ram, 0x404f08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x404ef8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x404ef8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x404f04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x404f24` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x1000001c, 8), (const, 0x165, 8), (uniq...` | Direct function call |
| 11 | `0x404f24` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 12 | `0x404f24` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 13 | `0x404f24` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 14 | `0x404f24` | **COPY** | `(unique, 0x1000002c, 8)` | `(const, 0x83414a, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 27 | 28 | 1 |
| ring | (register, 0x4000, 8) | ? | — | 17 | 135 | 118 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ring | RingBuffer * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x404ecc | — |
| block_1 | BlockNode | B1 | 0x404efc | — |
| block_2 | BlockNode | B2 | 0x404ee0 | — |
| block_3 | BlockNode | B3 | 0x404f08 | — |
| block_4 | BlockNode | B4 | 0x404eec | — |
| stmt_0 | StmtNode | assignment | 0x404edc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x404edc | 1 |
| expr_3 | ExprNode | None (ram, 0x404efc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x404ee0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x404ee4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x32f860, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x404ee4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x404ee8 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x404ee8 | 6 |
| expr_13 | ExprNode | None (ram, 0x404f08, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | call | 0x404ef8 | 7 |
| expr_15 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x404ef8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x404f04 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x404f24 | 10 |
| expr_21 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x1000001c, 8), (const, 0x165, 8), (unique,... | — | — |
| stmt_22 | StmtNode | return | 0x404f24 | 11 |
| expr_23 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x404f24 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 8) (const, 0x8340e5, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x404f24 | 13 |
| expr_27 | ExprNode | (unique, 0x10000024, 8) (const, 0x834141, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x404f24 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002c, 8) (const, 0x83414a, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x404edc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x404edc | if ((unique, 0x31600, 1)) goto (ram, 0x404efc, 1) |  | (ram, 0x404efc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x404ee0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x404ee4 | (register, 0x4000, 4) = (ram, 0x32f860, 8)((unique, 0x1000003c, 8)) | (register, 0x4000, 4) | (ram, 0x32f860, 8), (unique, 0x1000003c, 8) | inferred |
| 4 | 0x404ee4 | (unique, 0x1000003c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000003c, 8) | (unique, 0x23700, 8) | inferred |
| 5 | 0x404ee8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x404ee8 | if ((unique, 0x31300, 1)) goto (ram, 0x404f08, 1) |  | (ram, 0x404f08, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x404ef8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x404ef8 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x404f04 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x404f24 | (ram, 0x3303a0, 8)((unique, 0x1000001c, 8), (const, 0x165, 8), (unique, 0x1000002c, 8), (unique, 0x10000024, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x1000001c, 8), (const, 0x165, 8), (un... | inferred |
| 11 | 0x404f24 | return  |  | (const, 0x1, 4) | inferred |
| 12 | 0x404f24 | (unique, 0x1000001c, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x1000001c, 8) | (const, 0x8340e5, 8) | inferred |
| 13 | 0x404f24 | (unique, 0x10000024, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000024, 8) | (const, 0x834141, 8) | inferred |
| 14 | 0x404f24 | (unique, 0x1000002c, 8) = copy((const, 0x83414a, 8)) | (unique, 0x1000002c, 8) | (const, 0x83414a, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x404ecc\n0x404edc"]
    BB1["Block 1\n0x404efc\n0x404f04"]
    BB2["Block 2\n0x404ee0\n0x404ee8"]
    BB3["Block 3\n0x404f08\n0x404f24"]
    BB4["Block 4\n0x404eec\n0x404ef8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404ecc | 0x404edc | 0 | 2 |
| 1 | 0x404efc | 0x404f04 | 1 | 0 |
| 2 | 0x404ee0 | 0x404ee8 | 1 | 2 |
| 3 | 0x404f08 | 0x404f24 | 1 | 0 |
| 4 | 0x404eec | 0x404ef8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x404ecc\n0x404edf"]
    BB1["Block 1\n0x404ee0\n0x404eeb"]
    BB2["Block 2\n0x404eec\n0x404efb"]
    BB3["Block 3\n0x404efc\n0x404f07"]
    BB4["Block 4\n0x404f08\n0x404f27"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x404ecc | 0x404edf | 5 |
| 1 | 0x404ee0 | 0x404eeb | 3 |
| 2 | 0x404eec | 0x404efb | 4 |
| 3 | 0x404efc | 0x404f07 | 3 |
| 4 | 0x404f08 | 0x404f27 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ring | RingBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f860, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DestroyRingBuffer["DestroyRingBuffer"]
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    DestroyRingBuffer -->|"call"| pthread_mutex_destroy_callee
    free_callee["free"]
    DestroyRingBuffer -->|"call"| free_callee
    __assert2_callee["__assert2"]
    DestroyRingBuffer -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x404ee4` | No | Yes | pthread_mutex_destroy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x404ef8` | No | Yes | free |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x404f24` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c5c0` | — | — | INDIRECTION | No | Yes |
| `0x89e468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | DestroyRingBuffer | — | WRITE | Yes | Yes |
