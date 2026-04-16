# Function: `AND_TimeInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41f53c` |
| **Signature** | `void AND_TimeInitialize(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x41f53c` .. `0x41f587` |

## Function Metadata

**Comment:**

ANDTiming.cpp:78
DWARF DIE: 23ae84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41f53c
 * Signature: void AND_TimeInitialize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gettimeofday @ 0x3316c0 | <EXTERNAL>
 * TYPE: /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t    | /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t   8   tv_usec   ""
}
Length: 16 Alignment: 8
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDTiming.cpp:78
   DWARF DIE: 23ae84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_TimeInitialize(void)

{
  timeval local_20;
  
                    /* Unresolved local var: timeval tv@[???] */
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  base_time = (double)local_20.tv_usec / 1000000.0 + (double)local_20.tv_sec;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41f53c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x41f550` | **CALL** | `` | `(ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8)` | Direct function call |
| 2 | `0x41f550` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41f550` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41f550` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41f568` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(stack, 0xffffffffffffffe8, 8)` | P-code operation |
| 6 | `0x41f570` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffffe0, 8)` | P-code operation |
| 7 | `0x41f574` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x412e848000000000, 8)` | Floating-point division |
| 8 | `0x41f578` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 9 | `0x41f57c` | **COPY** | `(ram, 0x9b4f08, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 10 | `0x41f584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x41f584` | **COPY** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 97 | 97 | 0 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 47 | 97 | 50 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41f53c | — |
| stmt_0 | StmtNode | assignment | 0x41f53c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x41f550 | 1 |
| expr_3 | ExprNode | None (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41f550 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41f550 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41f550 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41f568 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41f570 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 8) (stack, 0xffffffffffffffe0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41f574 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x412e848000000000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41f578 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41f57c | 9 |
| expr_19 | ExprNode | (ram, 0x9b4f08, 8) (register, 0x5000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x41f584 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41f584 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41f53c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x41f550 | (ram, 0x3316c0, 8)((register, 0x8, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x41f550 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x11, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x11, 4) | inferred |
| 3 | 0x41f550 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x11, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x11, 4) | inferred |
| 4 | 0x41f550 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x11, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x11, 4) | inferred |
| 5 | 0x41f568 | (register, 0x5020, 8) = int2float((stack, 0xffffffffffffffe8, 8)) | (register, 0x5020, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 6 | 0x41f570 | (register, 0x5000, 8) = int2float((stack, 0xffffffffffffffe0, 8)) | (register, 0x5000, 8) | (stack, 0xffffffffffffffe0, 8) | inferred |
| 7 | 0x41f574 | (register, 0x5020, 8) = float_div((register, 0x5020, 8), (const, 0x412e848000000000, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x412e848000000000, 8) | inferred |
| 8 | 0x41f578 | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 9 | 0x41f57c | (ram, 0x9b4f08, 8) = copy((register, 0x5000, 8)) | (ram, 0x9b4f08, 8) | (register, 0x5000, 8) | inferred |
| 10 | 0x41f584 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x41f584 | (ram, 0x9b4f08, 8) = copy((ram, 0x9b4f08, 8)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41f53c\n0x41f584"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41f53c | 0x41f584 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41f53c\n0x41f587"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41f53c | 0x41f587 | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3316c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_TimeInitialize["AND_TimeInitialize"]
    gettimeofday_callee["gettimeofday"]
    AND_TimeInitialize -->|"call"| gettimeofday_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x41f550` | No | Yes | gettimeofday |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d120` | — | — | INDIRECTION | No | Yes |
| `0x8a14f8` | — | — | DATA | No | Yes |
