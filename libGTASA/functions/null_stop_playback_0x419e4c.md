# Function: `null_stop_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x419e4c` |
| **Signature** | `void null_stop_playback(ALCdevice * device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x419e4c` .. `0x419e9b` |

## Function Metadata

**Comment:**

null.c:121
DWARF DIE: 22a271
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x419e4c
 * Signature: void null_stop_playback(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_join @ 0x325030 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* null.c:121
   DWARF DIE: 22a271
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void null_stop_playback(ALCdevice *device)

{
  void *__ptr;
  undefined4 *puVar1;
  
                    /* Unresolved local var: null_data * data@[???] */
  puVar1 = device->ExtraData;
  __ptr = *(void **)(puVar1 + 2);
  if (__ptr != (void *)0x0) {
    *puVar1 = 1;
                    /* Begin: inline ALuint StopThread(ALvoid * thread)
                       Unresolved local var: ThreadInfo * inf@[???] */
    pthread_join(*(pthread_t *)((long)__ptr + 0x18),(void **)0x0);
    free(__ptr);
    *(undefined8 *)(puVar1 + 2) = 0;
    *puVar1 = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x419e60` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x419e60` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x16200, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x419e64` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 3 | `0x419e64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x419e64` | **CAST** | `(unique, 0x1000002b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 5 | `0x419e68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x419e68` | **CBRANCH** | `` | `(ram, 0x419e90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x419e70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 4)` | Store value to memory address |
| 8 | `0x419e74` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x18, 8)` | Integer addition |
| 9 | `0x419e74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x419e74` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 11 | `0x419e74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 12 | `0x419e7c` | **CALL** | `` | `(ram, 0x325030, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 13 | `0x419e84` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4098, 8)` | Direct function call |
| 14 | `0x419e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x419e88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x419e88` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 17 | `0x419e8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x419e98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (register, 0x4098, 8) | ? | — | 29 | 120 | 91 |
| device | (register, 0x4000, 8) | ? | — | 116 | 116 | 0 |
| puVar1 | (register, 0x40a0, 8) | ? | — | 27 | 118 | 91 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x419e4c | — |
| block_1 | BlockNode | B1 | 0x419e6c | — |
| block_2 | BlockNode | B2 | 0x419e90 | — |
| stmt_0 | StmtNode | load | 0x419e60 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x419e60 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x16200, 8) | — | — |
| stmt_4 | StmtNode | load | 0x419e64 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x419e64 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x419e64 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x419e68 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x419e68 | 6 |
| expr_13 | ExprNode | None (ram, 0x419e90, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | store | 0x419e70 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x419e74 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x419e74 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x419e74 | 10 |
| expr_21 | ExprNode | (unique, 0x10000033, 8) (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x419e74 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_24 | StmtNode | call | 0x419e7c | 12 |
| expr_25 | ExprNode | None (ram, 0x325030, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x419e84 | 13 |
| expr_27 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | store | 0x419e88 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x419e88 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x419e88 | 16 |
| expr_33 | ExprNode | (unique, 0x10000043, 8) (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | store | 0x419e8c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | return | 0x419e98 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x419e60 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x419e60 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x16200, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x16200, 8) | inferred |
| 2 | 0x419e64 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 3 | 0x419e64 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 4 | 0x419e64 | (unique, 0x1000002b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000002b, 8) | (unique, 0xc200, 8) | inferred |
| 5 | 0x419e68 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 6 | 0x419e68 | if ((unique, 0x31600, 1)) goto (ram, 0x419e90, 1) |  | (ram, 0x419e90, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x419e70 | *((register, 0x40a0, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 4) | exact |
| 8 | 0x419e74 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (const, 0x18, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x18, 8) | exact |
| 9 | 0x419e74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x419e74 | (unique, 0x10000033, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000033, 8) | (register, 0x4098, 8) | inferred |
| 11 | 0x419e74 | (unique, 0xc200, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8) | inferred |
| 12 | 0x419e7c | (ram, 0x325030, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325030, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x419e84 | (ram, 0x32dd10, 8)((register, 0x4098, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4098, 8) | inferred |
| 14 | 0x419e88 | *((unique, 0x10000043, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x0, 8) | exact |
| 15 | 0x419e88 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 16 | 0x419e88 | (unique, 0x10000043, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000043, 8) | (unique, 0xc200, 8) | inferred |
| 17 | 0x419e8c | *((register, 0x40a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4) | exact |
| 18 | 0x419e98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x419e4c\n0x419e68"]
    BB1["Block 1\n0x419e6c\n0x419e8c"]
    BB2["Block 2\n0x419e90\n0x419e98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x419e4c | 0x419e68 | 0 | 2 |
| 1 | 0x419e6c | 0x419e8c | 1 | 1 |
| 2 | 0x419e90 | 0x419e98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x419e4c\n0x419e6b"]
    BB1["Block 1\n0x419e6c\n0x419e8f"]
    BB2["Block 2\n0x419e90\n0x419e9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x419e4c | 0x419e6b | 8 |
| 1 | 0x419e6c | 0x419e8f | 9 |
| 2 | 0x419e90 | 0x419e9b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325030, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000043, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    null_stop_playback["null_stop_playback"]
    pthread_join_callee["pthread_join"]
    null_stop_playback -->|"call"| pthread_join_callee
    free_callee["free"]
    null_stop_playback -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_join` | `<EXTERNAL>` | `0x325030` | `0x419e7c` | No | Yes | pthread_join |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x419e84` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x924750` | — | — | DATA | No | Yes |
| `0x86cd90` | — | — | INDIRECTION | No | Yes |
| `0x8a0610` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | null_stop_playback | — | WRITE | Yes | Yes |
