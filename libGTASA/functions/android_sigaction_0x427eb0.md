# Function: `android_sigaction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427eb0` |
| **Signature** | `void android_sigaction(int signal, siginfo_t * info, void * reserved)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x427eb0` .. `0x427f2b` |

## Function Metadata

**Comment:**

nv_event.cpp:1165
DWARF DIE: 245fb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427eb0
 * Signature: void android_sigaction(int signal, siginfo_t * info, void * reserved)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: OS_ApplicationEvent @ 0x329980 | (global)
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: int | int
 * TYPE: siginfo_t * | siginfo_t
 * TYPE: void * | void
 */

/* nv_event.cpp:1165
   DWARF DIE: 245fb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void android_sigaction(int signal,siginfo_t *info,void *reserved)

{
  __android_log_print(3,"NVEvent","android_sigaction signal %d (%d %d %d)",signal,info->si_code,
                      info->si_errno,info->si_signo);
  OS_ApplicationEvent(OSET_Crash,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x00427f28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*old_sa[signal].field_1.sa_handler)(signal);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427ec4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x427ec4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x427ec4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x427ec4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x427ec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 5 | `0x427ec8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x427eec` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000001b, 8), (unique...` | Direct function call |
| 7 | `0x427eec` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 8 | `0x427eec` | **COPY** | `(unique, 0x10000023, 8)` | `(const, 0x8375da, 8)` | Direct copy/assignment of a value |
| 9 | `0x427ef8` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0x16, 4), (const, 0x0, 8)` | Direct function call |
| 10 | `0x427f00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x427f0c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 12 | `0x427f0c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x9b79d8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x427f0c` | **PTRADD** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x427f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x427f0c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x427f28` | **CALLIND** | `` | `(register, 0x4018, 8), (register, 0x4000, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x427f28` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| signal | (register, 0x4000, 4) | ? | — | 57 | 100 | 43 |
| info | (register, 0x4008, 8) | ? | — | 182 | 184 | 2 |
| reserved | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| signal | int | 1 |
| info | siginfo_t * | 1 |
| reserved | void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427eb0 | — |
| stmt_0 | StmtNode | load | 0x427ec4 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x427ec4 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x427ec4 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x427ec4 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x427ec8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x427ec8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x427eec | 6 |
| expr_13 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000001b, 8), (unique, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x427eec | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (const, 0x83740c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x427eec | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (const, 0x8375da, 8) | — | — |
| stmt_18 | StmtNode | call | 0x427ef8 | 9 |
| expr_19 | ExprNode | None (ram, 0x329980, 8), (const, 0x16, 4), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x427f00 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | load | 0x427f0c | 11 |
| expr_23 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x427f0c | 12 |
| expr_25 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x9b79d8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x427f0c | 13 |
| expr_27 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000002b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x427f0c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x427f0c | 15 |
| expr_31 | ExprNode | (unique, 0x1000006b, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x427f28 | 16 |
| expr_33 | ExprNode | None (register, 0x4018, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | return | 0x427f28 | 17 |
| expr_35 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427ec4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x427ec4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x427ec4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 3 | 0x427ec4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 4 | 0x427ec8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 5 | 0x427ec8 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x427eec | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000001b, 8), (unique, 0x10000023, 8), (register, 0x4000, 4), (unique, 0x48000, 4), (unique, 0x47c00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000001b, 8), (uniq... | inferred |
| 7 | 0x427eec | (unique, 0x1000001b, 8) = copy((const, 0x83740c, 8)) | (unique, 0x1000001b, 8) | (const, 0x83740c, 8) | inferred |
| 8 | 0x427eec | (unique, 0x10000023, 8) = copy((const, 0x8375da, 8)) | (unique, 0x10000023, 8) | (const, 0x8375da, 8) | inferred |
| 9 | 0x427ef8 | (ram, 0x329980, 8)((const, 0x16, 4), (const, 0x0, 8)) |  | (ram, 0x329980, 8), (const, 0x16, 4), (const, 0x0, 8) | inferred |
| 10 | 0x427f00 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x427f0c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 12 | 0x427f0c | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x9b79d8, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x9b79d8, 8) | inferred |
| 13 | 0x427f0c | (unique, 0x1000005b, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 14 | 0x427f0c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x8, 8) | inferred |
| 15 | 0x427f0c | (unique, 0x1000006b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000006b, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 16 | 0x427f28 | (register, 0x4018, 8)((register, 0x4000, 4)) |  | (register, 0x4018, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x427f28 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427eb0\n0x427f28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427eb0 | 0x427f28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427eb0\n0x427f2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427eb0 | 0x427f2b | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | signal | int |
| parameter | info | siginfo_t * |
| parameter | reserved | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    android_sigaction["android_sigaction"]
    __android_log_print_callee["__android_log_print"]
    android_sigaction -->|"call"| __android_log_print_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    android_sigaction -->|"call"| OS_ApplicationEvent_callee
    None_callee[""]
    android_sigaction --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x427eec` | No | Yes | __android_log_print |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x427ef8` | No | Yes | OS_ApplicationEvent |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x427f28` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cdb0` | — | — | DATA | No | Yes |
| `0x86d840` | — | — | INDIRECTION | No | Yes |
| `0x8a3328` | — | — | DATA | No | Yes |
| `0x428124` | JNI_OnLoad | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | android_sigaction | — | WRITE | Yes | Yes |
