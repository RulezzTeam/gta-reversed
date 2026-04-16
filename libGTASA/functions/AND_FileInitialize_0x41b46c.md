# Function: `AND_FileInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b46c` |
| **Signature** | `void AND_FileInitialize(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x41b46c` .. `0x41b4bf` |

## Function Metadata

**Comment:**

ANDFile.cpp:25
DWARF DIE: 236968
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b46c
 * Signature: void AND_FileInitialize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_init @ 0x331360 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_settype @ 0x32efb0 | <EXTERNAL>
 * CALLEE: pthread_mutex_init @ 0x32df90 | <EXTERNAL>
 * TYPE: pthread_mutex_t * | pthread_mutex_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDFile.cpp:25
   DWARF DIE: 236968
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_FileInitialize(void)

{
  pthread_mutex_t *__attr;
  pthread_mutex_t *__mutex;
  
                    /* Begin: inline OSMutex OS_MutexCreate(char * name)
                       Unresolved local var: ANDMutex * ret@[???] */
  __mutex = operator_new(0x30);
                    /* Begin: inline void ANDMutex(ANDMutex * this) */
  __attr = __mutex + 1;
  pthread_mutexattr_init((pthread_mutexattr_t *)__attr);
  pthread_mutexattr_settype((pthread_mutexattr_t *)__attr,1);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)__attr);
  fileMutex = __mutex;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b47c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x41b47c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41b484` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x41b48c` | **CALL** | `` | `(ram, 0x331360, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 4 | `0x41b48c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41b48c` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6 | `0x41b498` | **CALL** | `` | `(ram, 0x32efb0, 8), (unique, 0x10000034, 8), (const, 0x1, 4)` | Direct function call |
| 7 | `0x41b498` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41b498` | **CAST** | `(unique, 0x10000034, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9 | `0x41b4a4` | **CALL** | `` | `(ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 10 | `0x41b4a4` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41b4a4` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x41b4b4` | **COPY** | `(ram, 0x9b4698, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x41b4bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x41b4bc` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __attr | (unique, 0x23700, 8) | ? | — | 136 | 139 | 3 |
| __mutex | (register, 0x4000, 8) | ? | — | 23 | 136 | 113 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41b46c | — |
| stmt_0 | StmtNode | call | 0x41b47c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41b47c | 1 |
| expr_3 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41b484 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | call | 0x41b48c | 3 |
| expr_7 | ExprNode | None (ram, 0x331360, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41b48c | 4 |
| expr_9 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41b48c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | call | 0x41b498 | 6 |
| expr_13 | ExprNode | None (ram, 0x32efb0, 8), (unique, 0x10000034, 8), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41b498 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41b498 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | call | 0x41b4a4 | 9 |
| expr_19 | ExprNode | None (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41b4a4 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41b4a4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41b4b4 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4698, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x41b4bc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41b4bc | 14 |
| expr_29 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41b47c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x30, 8) | inferred |
| 1 | 0x41b47c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x17, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x17, 4) | inferred |
| 2 | 0x41b484 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 3 | 0x41b48c | (ram, 0x331360, 8)((unique, 0x1000002c, 8)) |  | (ram, 0x331360, 8), (unique, 0x1000002c, 8) | inferred |
| 4 | 0x41b48c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x22, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x22, 4) | inferred |
| 5 | 0x41b48c | (unique, 0x1000002c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000002c, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x41b498 | (ram, 0x32efb0, 8)((unique, 0x10000034, 8), (const, 0x1, 4)) |  | (ram, 0x32efb0, 8), (unique, 0x10000034, 8), (const, 0x1, 4) | inferred |
| 7 | 0x41b498 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x26, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x26, 4) | inferred |
| 8 | 0x41b498 | (unique, 0x10000034, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000034, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x41b4a4 | (ram, 0x32df90, 8)((register, 0x4000, 8), (unique, 0x1000003c, 8)) |  | (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8) | inferred |
| 10 | 0x41b4a4 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x2a, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x2a, 4) | inferred |
| 11 | 0x41b4a4 | (unique, 0x1000003c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000003c, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x41b4b4 | (ram, 0x9b4698, 8) = copy((register, 0x4000, 8)) | (ram, 0x9b4698, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x41b4bc | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x41b4bc | (ram, 0x9b4698, 8) = copy((ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b46c\n0x41b4bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b46c | 0x41b4bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b46c\n0x41b4bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b46c | 0x41b4bf | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x331360, 8) |
| call_arg | callee: (ram, 0x32efb0, 8) |
| call_arg | callee: (ram, 0x32df90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_FileInitialize["AND_FileInitialize"]
    operator_new_callee["operator.new"]
    AND_FileInitialize -->|"call"| operator_new_callee
    pthread_mutexattr_init_callee["pthread_mutexattr_init"]
    AND_FileInitialize -->|"call"| pthread_mutexattr_init_callee
    pthread_mutexattr_settype_callee["pthread_mutexattr_settype"]
    AND_FileInitialize -->|"call"| pthread_mutexattr_settype_callee
    pthread_mutex_init_callee["pthread_mutex_init"]
    AND_FileInitialize -->|"call"| pthread_mutex_init_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x41b47c` | No | Yes | operator.new |
| `pthread_mutexattr_init` | `<EXTERNAL>` | `0x331360` | `0x41b48c` | No | Yes | pthread_mutexattr_init |
| `pthread_mutexattr_settype` | `<EXTERNAL>` | `0x32efb0` | `0x41b498` | No | Yes | pthread_mutexattr_settype |
| `pthread_mutex_init` | `<EXTERNAL>` | `0x32df90` | `0x41b4a4` | No | Yes | pthread_mutex_init |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ce40` | — | — | INDIRECTION | No | Yes |
| `0x8a08d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AND_FileInitialize | — | WRITE | Yes | Yes |
