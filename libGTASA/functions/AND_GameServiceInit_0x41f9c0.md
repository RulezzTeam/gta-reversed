# Function: `AND_GameServiceInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41f9c0` |
| **Signature** | `void AND_GameServiceInit(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x41f9c0` .. `0x41fa1b` |

## Function Metadata

**Comment:**

ANDGameService.cpp:79
DWARF DIE: 23b3d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41f9c0
 * Signature: void AND_GameServiceInit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_init @ 0x331360 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_settype @ 0x32efb0 | <EXTERNAL>
 * CALLEE: pthread_mutex_init @ 0x32df90 | <EXTERNAL>
 * TYPE: pthread_mutex_t * | pthread_mutex_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDGameService.cpp:79
   DWARF DIE: 23b3d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_GameServiceInit(void)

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
  s_conflictHandler = (LIB_GameServiceConflictHandler *)0x0;
  gameServiceMutex = __mutex;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41f9d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x41f9d0` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41f9d0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41f9d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x41f9e0` | **CALL** | `` | `(ram, 0x331360, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 5 | `0x41f9e0` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41f9e0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41f9e0` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x41f9ec` | **CALL** | `` | `(ram, 0x32efb0, 8), (unique, 0x10000034, 8), (const, 0x1, 4)` | Direct function call |
| 9 | `0x41f9ec` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41f9ec` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41f9ec` | **CAST** | `(unique, 0x10000034, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x41f9f8` | **CALL** | `` | `(ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 13 | `0x41f9f8` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41f9f8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41f9f8` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x41fa0c` | **COPY** | `(ram, 0x9b4fb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x41fa10` | **COPY** | `(ram, 0x9b4f88, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x41fa18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x41fa18` | **COPY** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8)` | Direct copy/assignment of a value |
| 20 | `0x41fa18` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |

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
| __mutex | (register, 0x4000, 8) | ? | — | 23 | 150 | 127 |
| __attr | (unique, 0x23700, 8) | ? | — | 150 | 153 | 3 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41f9c0 | — |
| stmt_0 | StmtNode | call | 0x41f9d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41f9d0 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41f9d0 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41f9d8 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | call | 0x41f9e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x331360, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41f9e0 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41f9e0 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41f9e0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | call | 0x41f9ec | 8 |
| expr_17 | ExprNode | None (ram, 0x32efb0, 8), (unique, 0x10000034, 8), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41f9ec | 9 |
| expr_19 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41f9ec | 10 |
| expr_21 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41f9ec | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | call | 0x41f9f8 | 12 |
| expr_25 | ExprNode | None (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41f9f8 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41f9f8 | 14 |
| expr_29 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41f9f8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41fa0c | 16 |
| expr_33 | ExprNode | (ram, 0x9b4fb0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41fa10 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4f88, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x41fa18 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x41fa18 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41fa18 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41f9d0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x30, 8) | inferred |
| 1 | 0x41f9d0 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x17, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x17, 4) | inferred |
| 2 | 0x41f9d0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x17, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x17, 4) | inferred |
| 3 | 0x41f9d8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 4 | 0x41f9e0 | (ram, 0x331360, 8)((unique, 0x1000002c, 8)) |  | (ram, 0x331360, 8), (unique, 0x1000002c, 8) | inferred |
| 5 | 0x41f9e0 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x22, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x22, 4) | inferred |
| 6 | 0x41f9e0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x22, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x22, 4) | inferred |
| 7 | 0x41f9e0 | (unique, 0x1000002c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000002c, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x41f9ec | (ram, 0x32efb0, 8)((unique, 0x10000034, 8), (const, 0x1, 4)) |  | (ram, 0x32efb0, 8), (unique, 0x10000034, 8), (const, 0x1, 4) | inferred |
| 9 | 0x41f9ec | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x26, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x26, 4) | inferred |
| 10 | 0x41f9ec | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x26, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x26, 4) | inferred |
| 11 | 0x41f9ec | (unique, 0x10000034, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000034, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x41f9f8 | (ram, 0x32df90, 8)((register, 0x4000, 8), (unique, 0x1000003c, 8)) |  | (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8) | inferred |
| 13 | 0x41f9f8 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x2a, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x2a, 4) | inferred |
| 14 | 0x41f9f8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x2a, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x2a, 4) | inferred |
| 15 | 0x41f9f8 | (unique, 0x1000003c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000003c, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x41fa0c | (ram, 0x9b4fb0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b4fb0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x41fa10 | (ram, 0x9b4f88, 8) = copy((register, 0x4000, 8)) | (ram, 0x9b4f88, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x41fa18 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x41fa18 | (ram, 0x9b4fb0, 8) = copy((ram, 0x9b4fb0, 8)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8) | inferred |
| 20 | 0x41fa18 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41f9c0\n0x41fa18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41f9c0 | 0x41fa18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41f9c0\n0x41fa1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41f9c0 | 0x41fa1b | 23 |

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
    AND_GameServiceInit["AND_GameServiceInit"]
    operator_new_callee["operator.new"]
    AND_GameServiceInit -->|"call"| operator_new_callee
    pthread_mutexattr_init_callee["pthread_mutexattr_init"]
    AND_GameServiceInit -->|"call"| pthread_mutexattr_init_callee
    pthread_mutexattr_settype_callee["pthread_mutexattr_settype"]
    AND_GameServiceInit -->|"call"| pthread_mutexattr_settype_callee
    pthread_mutex_init_callee["pthread_mutex_init"]
    AND_GameServiceInit -->|"call"| pthread_mutex_init_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x41f9d0` | No | Yes | operator.new |
| `pthread_mutexattr_init` | `<EXTERNAL>` | `0x331360` | `0x41f9e0` | No | Yes | pthread_mutexattr_init |
| `pthread_mutexattr_settype` | `<EXTERNAL>` | `0x32efb0` | `0x41f9ec` | No | Yes | pthread_mutexattr_settype |
| `pthread_mutex_init` | `<EXTERNAL>` | `0x32df90` | `0x41f9f8` | No | Yes | pthread_mutex_init |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d148` | — | — | INDIRECTION | No | Yes |
| `0x8a15a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AND_GameServiceInit | — | WRITE | Yes | Yes |
