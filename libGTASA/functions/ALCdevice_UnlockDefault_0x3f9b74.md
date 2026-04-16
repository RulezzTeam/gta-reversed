# Function: `ALCdevice_UnlockDefault`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f9b74` |
| **Signature** | `void ALCdevice_UnlockDefault(ALCdevice * device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3f9b74` .. `0x3f9baf` |

## Function Metadata

**Comment:**

ALc.c:1317
DWARF DIE: 211919
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f9b74
 * Signature: void ALCdevice_UnlockDefault(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: int | int
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:1317
   DWARF DIE: 211919
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ALCdevice_UnlockDefault(ALCdevice *device)

{
  int iVar1;
  
                    /* Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&device->Mutex);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x171,
            "void LeaveCriticalSection(CRITICAL_SECTION *)","ret == 0");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f9b7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3f9b80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10000033, 8)` | Direct function call |
| 2 | `0x3f9b80` | **CAST** | `(unique, 0x10000033, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3 | `0x3f9b84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3f9b84` | **CBRANCH** | `` | `(ram, 0x3f9b90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3f9b8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x3f9bac` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000013, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 7 | `0x3f9bac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 8 | `0x3f9bac` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 9 | `0x3f9bac` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 10 | `0x3f9bac` | **COPY** | `(unique, 0x10000023, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| device | (register, 0x4000, 8) | ? | — | 93 | 93 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 15 | 16 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f9b74 | — |
| block_1 | BlockNode | B1 | 0x3f9b90 | — |
| block_2 | BlockNode | B2 | 0x3f9b88 | — |
| stmt_0 | StmtNode | assignment | 0x3f9b7c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3f9b80 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x10000033, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f9b80 | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f9b84 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3f9b84 | 4 |
| expr_9 | ExprNode | None (ram, 0x3f9b90, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | return | 0x3f9b8c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3f9bac | 6 |
| expr_13 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000013, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_14 | StmtNode | return | 0x3f9bac | 7 |
| expr_15 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f9bac | 8 |
| expr_17 | ExprNode | (unique, 0x10000013, 8) (const, 0x8340e5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f9bac | 9 |
| expr_19 | ExprNode | (unique, 0x1000001b, 8) (const, 0x834141, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f9bac | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f9b7c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 1 | 0x3f9b80 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x10000033, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x10000033, 8) | inferred |
| 2 | 0x3f9b80 | (unique, 0x10000033, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000033, 8) | (unique, 0x23700, 8) | inferred |
| 3 | 0x3f9b84 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3f9b84 | if ((unique, 0x31300, 1)) goto (ram, 0x3f9b90, 1) |  | (ram, 0x3f9b90, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x3f9b8c | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x3f9bac | (ram, 0x3303a0, 8)((unique, 0x10000013, 8), (const, 0x171, 8), (unique, 0x10000023, 8), (unique, 0x1000001b, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000013, 8), (const, 0x171, 8), (un... | inferred |
| 7 | 0x3f9bac | return  |  | (const, 0x1, 4) | inferred |
| 8 | 0x3f9bac | (unique, 0x10000013, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000013, 8) | (const, 0x8340e5, 8) | inferred |
| 9 | 0x3f9bac | (unique, 0x1000001b, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000001b, 8) | (const, 0x834141, 8) | inferred |
| 10 | 0x3f9bac | (unique, 0x10000023, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x10000023, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9b74\n0x3f9b84"]
    BB1["Block 1\n0x3f9b90\n0x3f9bac"]
    BB2["Block 2\n0x3f9b88\n0x3f9b8c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f9b74 | 0x3f9b84 | 0 | 2 |
| 1 | 0x3f9b90 | 0x3f9bac | 1 | 0 |
| 2 | 0x3f9b88 | 0x3f9b8c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9b74\n0x3f9b87"]
    BB1["Block 1\n0x3f9b88\n0x3f9b8f"]
    BB2["Block 2\n0x3f9b90\n0x3f9baf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f9b74 | 0x3f9b87 | 5 |
| 1 | 0x3f9b88 | 0x3f9b8f | 2 |
| 2 | 0x3f9b90 | 0x3f9baf | 8 |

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
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ALCdevice_UnlockDefault["ALCdevice_UnlockDefault"]
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    ALCdevice_UnlockDefault -->|"call"| pthread_mutex_unlock_callee
    __assert2_callee["__assert2"]
    ALCdevice_UnlockDefault -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3f9b80` | No | Yes | pthread_mutex_unlock |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3f9bac` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x924790` | — | — | DATA | No | Yes |
| `0x924800` | — | — | DATA | No | Yes |
| `0x924a88` | — | — | DATA | No | Yes |
| `0x924af8` | — | — | DATA | No | Yes |
| `0x86c398` | — | — | INDIRECTION | No | Yes |
| `0x89dad0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | ALCdevice_UnlockDefault | — | WRITE | Yes | Yes |
