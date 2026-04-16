# Function: `ALCdevice_LockDefault`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f9b00` |
| **Signature** | `void ALCdevice_LockDefault(ALCdevice * device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3f9b00` .. `0x3f9b3b` |

## Function Metadata

**Comment:**

ALc.c:1313
DWARF DIE: 2118ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f9b00
 * Signature: void ALCdevice_LockDefault(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: int | int
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:1313
   DWARF DIE: 2118ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ALCdevice_LockDefault(ALCdevice *device)

{
  int iVar1;
  
                    /* Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&device->Mutex);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
            "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f9b08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3f9b0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10000033, 8)` | Direct function call |
| 2 | `0x3f9b0c` | **CAST** | `(unique, 0x10000033, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3 | `0x3f9b10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3f9b10` | **CBRANCH** | `` | `(ram, 0x3f9b1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3f9b18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x3f9b38` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000013, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 7 | `0x3f9b38` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 8 | `0x3f9b38` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 9 | `0x3f9b38` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 10 | `0x3f9b38` | **COPY** | `(unique, 0x10000023, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x3f9b00 | — |
| block_1 | BlockNode | B1 | 0x3f9b1c | — |
| block_2 | BlockNode | B2 | 0x3f9b14 | — |
| stmt_0 | StmtNode | assignment | 0x3f9b08 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3f9b0c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x10000033, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f9b0c | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f9b10 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3f9b10 | 4 |
| expr_9 | ExprNode | None (ram, 0x3f9b1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | return | 0x3f9b18 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3f9b38 | 6 |
| expr_13 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000013, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_14 | StmtNode | return | 0x3f9b38 | 7 |
| expr_15 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f9b38 | 8 |
| expr_17 | ExprNode | (unique, 0x10000013, 8) (const, 0x8340e5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f9b38 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001b, 8) (const, 0x834141, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f9b38 | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 8) (const, 0x834179, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f9b08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 1 | 0x3f9b0c | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x10000033, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x10000033, 8) | inferred |
| 2 | 0x3f9b0c | (unique, 0x10000033, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000033, 8) | (unique, 0x23700, 8) | inferred |
| 3 | 0x3f9b10 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3f9b10 | if ((unique, 0x31300, 1)) goto (ram, 0x3f9b1c, 1) |  | (ram, 0x3f9b1c, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x3f9b18 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x3f9b38 | (ram, 0x3303a0, 8)((unique, 0x10000013, 8), (const, 0x16b, 8), (unique, 0x10000023, 8), (unique, 0x1000001b, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000013, 8), (const, 0x16b, 8), (un... | inferred |
| 7 | 0x3f9b38 | return  |  | (const, 0x1, 4) | inferred |
| 8 | 0x3f9b38 | (unique, 0x10000013, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000013, 8) | (const, 0x8340e5, 8) | inferred |
| 9 | 0x3f9b38 | (unique, 0x1000001b, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000001b, 8) | (const, 0x834141, 8) | inferred |
| 10 | 0x3f9b38 | (unique, 0x10000023, 8) = copy((const, 0x834179, 8)) | (unique, 0x10000023, 8) | (const, 0x834179, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9b00\n0x3f9b10"]
    BB1["Block 1\n0x3f9b1c\n0x3f9b38"]
    BB2["Block 2\n0x3f9b14\n0x3f9b18"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f9b00 | 0x3f9b10 | 0 | 2 |
| 1 | 0x3f9b1c | 0x3f9b38 | 1 | 0 |
| 2 | 0x3f9b14 | 0x3f9b18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9b00\n0x3f9b13"]
    BB1["Block 1\n0x3f9b14\n0x3f9b1b"]
    BB2["Block 2\n0x3f9b1c\n0x3f9b3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f9b00 | 0x3f9b13 | 5 |
| 1 | 0x3f9b14 | 0x3f9b1b | 2 |
| 2 | 0x3f9b1c | 0x3f9b3b | 8 |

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
| call_arg | callee: (ram, 0x326d00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ALCdevice_LockDefault["ALCdevice_LockDefault"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    ALCdevice_LockDefault -->|"call"| pthread_mutex_lock_callee
    __assert2_callee["__assert2"]
    ALCdevice_LockDefault -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3f9b0c` | No | Yes | pthread_mutex_lock |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3f9b38` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x924788` | — | — | DATA | No | Yes |
| `0x9247f8` | — | — | DATA | No | Yes |
| `0x924a80` | — | — | DATA | No | Yes |
| `0x924af0` | — | — | DATA | No | Yes |
| `0x86c388` | — | — | INDIRECTION | No | Yes |
| `0x89da90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | ALCdevice_LockDefault | — | WRITE | Yes | Yes |
