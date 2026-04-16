# Function: `NVThreadSpawnJNIThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421d4c` |
| **Signature** | `int NVThreadSpawnJNIThread(pthread_t * thread, pthread_attr_t * attr, char * name, _func_void_ptr_void_ptr * start_routine, void * arg)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x421d4c` .. `0x421ddf` |

## Function Metadata

**Comment:**

nv_thread.cpp:118
DWARF DIE: 23dfae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421d4c
 * Signature: int NVThreadSpawnJNIThread(pthread_t * thread, pthread_attr_t * attr, char * name, _func_void_ptr_void_ptr * start_routine, void * arg)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: pthread_create @ 0x327250 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: pthread_attr_t * | pthread_attr_t
 * TYPE: char * | char
 * TYPE: _func_void_ptr_void_ptr * | _func_void_ptr_void_ptr
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined8 * | undefined8
 * TYPE: pthread_t * | pthread_t
 */

/* nv_thread.cpp:118
   DWARF DIE: 23dfae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int NVThreadSpawnJNIThread
              (pthread_t *thread,pthread_attr_t *attr,char *name,
              _func_void_ptr_void_ptr *start_routine,void *arg)

{
  int iVar1;
  undefined8 *__arg;
  
                    /* Unresolved local var: NVThreadInitStruct * initData@[???]
                       Unresolved local var: int err@[???] */
  if (start_routine == (_func_void_ptr_void_ptr *)0x0) {
    iVar1 = -1;
  }
  else {
    __arg = malloc(0x30);
    *__arg = arg;
    __arg[1] = start_routine;
    strncpy((char *)(__arg + 2),name,0x1f);
    iVar1 = pthread_create((pthread_t *)thread,(pthread_attr_t *)attr,NVThreadSpawnProc,__arg);
    if (iVar1 != 0) {
      free(__arg);
    }
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421d74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x421d74` | **CBRANCH** | `` | `(ram, 0x421dc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x421d7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x30, 8)` | Direct function call |
| 3 | `0x421d84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x421d90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4020, 8)` | Store value to memory address |
| 5 | `0x421d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8)` | Store value to memory address |
| 6 | `0x421d90` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x421d94` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x1000003d, 8), (register, 0x4010, 8), (...` | Direct function call |
| 8 | `0x421d94` | **CAST** | `(unique, 0x1000003d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9 | `0x421dac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327250, 8), (unique, 0x10000045, 8), (unique, 0x1000004d, 8),...` | Direct function call |
| 10 | `0x421dac` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x432040, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x421dac` | **CAST** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x421dac` | **CAST** | `(unique, 0x1000004d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x421db4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x421db4` | **CBRANCH** | `` | `(ram, 0x421dc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x421dbc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x421dc0` | **BRANCH** | `` | `(ram, 0x421dc8, 1)` | Unconditional jump to target address |
| 17 | `0x421dc4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 18 | `0x421dc8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x421ddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x421ddc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| attr | (register, 0x4008, 8) | ? | — | 240 | 240 | 0 |
| name | (register, 0x4010, 8) | ? | — | 62 | 62 | 0 |
| start_routine | (register, 0x4018, 8) | ? | — | 36 | 60 | 24 |
| arg | (register, 0x4020, 8) | ? | — | 58 | 58 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 75 | 191 | 116 |
| iVar1 | (register, 0x40a0, 4) | ? | — | 156 | 191 | 35 |
| iVar1 | (register, 0x40a0, 4) | ? | — | 191 | 193 | 2 |
| __arg | (register, 0x4000, 8) | ? | — | 42 | 237 | 195 |
| thread | (register, 0x4000, 8) | ? | — | 239 | 239 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| attr | pthread_attr_t * | 1 |
| name | char * | 1 |
| start_routine | _func_void_ptr_void_ptr * | 1 |
| arg | void * | 1 |
| thread | pthread_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x40a0, 4) | 0x421dc8 | COPY@0x421ddc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x421d4c | — |
| block_1 | BlockNode | B1 | 0x421dc4 | — |
| block_2 | BlockNode | B2 | 0x421d78 | — |
| block_3 | BlockNode | B3 | 0x421db8 | — |
| block_4 | BlockNode | B4 | 0x421dc8 | — |
| stmt_0 | StmtNode | assignment | 0x421d74 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x421d74 | 1 |
| expr_3 | ExprNode | None (ram, 0x421dc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x421d7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x421d84 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x421d90 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4020, 8) | — | — |
| stmt_10 | StmtNode | store | 0x421d90 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x421d90 | 6 |
| expr_13 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x421d94 | 7 |
| expr_15 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x1000003d, 8), (register, 0x4010, 8), (con... | — | — |
| stmt_16 | StmtNode | assignment | 0x421d94 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | call | 0x421dac | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x327250, 8), (unique, 0x10000045, 8), (unique, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x421dac | 10 |
| expr_21 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x432040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x421dac | 11 |
| expr_23 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x421dac | 12 |
| expr_25 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x421db4 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x421db4 | 14 |
| expr_29 | ExprNode | None (ram, 0x421dc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x421dbc | 15 |
| expr_31 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x421dc0 | 16 |
| expr_33 | ExprNode | None (ram, 0x421dc8, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x421dc4 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x421dc8 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_38 | StmtNode | return | 0x421ddc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x421ddc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421d74 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 1 | 0x421d74 | if ((unique, 0x31600, 1)) goto (ram, 0x421dc4, 1) |  | (ram, 0x421dc4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x421d7c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x30, 8) | inferred |
| 3 | 0x421d84 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 4 | 0x421d90 | *((register, 0x4000, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4020, 8) | exact |
| 5 | 0x421d90 | *((unique, 0x74100, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8) | exact |
| 6 | 0x421d90 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x421d94 | (ram, 0x32f890, 8)((unique, 0x1000003d, 8), (register, 0x4010, 8), (const, 0x1f, 8)) |  | (ram, 0x32f890, 8), (unique, 0x1000003d, 8), (register, 0x4010, 8),... | inferred |
| 8 | 0x421d94 | (unique, 0x1000003d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000003d, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x421dac | (register, 0x4000, 4) = (ram, 0x327250, 8)((unique, 0x10000045, 8), (unique, 0x1000004d, 8), (unique, 0x10000025, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x327250, 8), (unique, 0x10000045, 8), (unique, 0x1000004d, 8... | inferred |
| 10 | 0x421dac | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x432040, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x432040, 8) | inferred |
| 11 | 0x421dac | (unique, 0x10000045, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x421dac | (unique, 0x1000004d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004d, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x421db4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x421db4 | if ((unique, 0x31500, 1)) goto (ram, 0x421dc8, 1) |  | (ram, 0x421dc8, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x421dbc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x421dc0 | branch((ram, 0x421dc8, 1)) |  | (ram, 0x421dc8, 1) | inferred |
| 17 | 0x421dc4 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 18 | 0x421dc8 | (register, 0x40a0, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40a0, 4) | inferred |
| 19 | 0x421ddc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x421ddc | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x421d4c\n0x421d74"]
    BB1["Block 1\n0x421dc4\n0x421dc4"]
    BB2["Block 2\n0x421d78\n0x421db4"]
    BB3["Block 3\n0x421db8\n0x421dc0"]
    BB4["Block 4\n0x421dc8\n0x421ddc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421d4c | 0x421d74 | 0 | 2 |
| 1 | 0x421dc4 | 0x421dc4 | 1 | 1 |
| 2 | 0x421d78 | 0x421db4 | 1 | 2 |
| 3 | 0x421db8 | 0x421dc0 | 1 | 1 |
| 4 | 0x421dc8 | 0x421ddc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x421d4c\n0x421d77"]
    BB1["Block 1\n0x421d78\n0x421db7"]
    BB2["Block 2\n0x421db8\n0x421dc3"]
    BB3["Block 3\n0x421dc4\n0x421dc7"]
    BB4["Block 4\n0x421dc8\n0x421ddf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421d4c | 0x421d77 | 11 |
| 1 | 0x421d78 | 0x421db7 | 16 |
| 2 | 0x421db8 | 0x421dc3 | 3 |
| 3 | 0x421dc4 | 0x421dc7 | 1 |
| 4 | 0x421dc8 | 0x421ddf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | attr | pthread_attr_t * |
| parameter | name | char * |
| parameter | start_routine | _func_void_ptr_void_ptr * |
| parameter | arg | void * |
| parameter | thread | pthread_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x327250, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVThreadSpawnJNIThread["NVThreadSpawnJNIThread"]
    malloc_callee["malloc"]
    NVThreadSpawnJNIThread -->|"call"| malloc_callee
    strncpy_callee["strncpy"]
    NVThreadSpawnJNIThread -->|"call"| strncpy_callee
    pthread_create_callee["pthread_create"]
    NVThreadSpawnJNIThread -->|"call"| pthread_create_callee
    free_callee["free"]
    NVThreadSpawnJNIThread -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x421d7c` | No | Yes | malloc |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x421d94` | No | Yes | strncpy |
| `pthread_create` | `<EXTERNAL>` | `0x327250` | `0x421dac` | No | Yes | pthread_create |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x421dbc` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d2f8` | — | — | INDIRECTION | No | Yes |
| `0x8a1cd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | NVThreadSpawnJNIThread | — | WRITE | Yes | Yes |
