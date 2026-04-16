# Function: `OS_TimeAccurate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41fa84` |
| **Signature** | `double OS_TimeAccurate(void)` |
| **Return Type** | `double` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x41fa84` .. `0x41fb33` |

## Function Metadata

**Comment:**

ANDTiming.cpp:104
DWARF DIE: 22c240
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41fa84
 * Signature: double OS_TimeAccurate(void)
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
 * TYPE: double | double
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDTiming.cpp:104
   DWARF DIE: 22c240
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

double OS_TimeAccurate(void)

{
  double dVar1;
  timeval local_20;
  
                    /* Unresolved local var: timeval tv@[???]
                       Unresolved local var: double current_time@[???]
                       Unresolved local var: double usec@[???] */
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  if ((local_20.tv_usec < 0xf4241) && (-1 < local_20.tv_usec)) {
    dVar1 = (double)local_20.tv_usec / 1000000.0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: double new_usec@[???] */
    dVar1 = (OS_TimeAccurate::last_current_time -
            (double)(uint)(int)OS_TimeAccurate::last_current_time) + 0.00033;
  }
  OS_TimeAccurate::last_current_time = dVar1 + (double)local_20.tv_sec;
  if (5.0 < OS_TimeAccurate::last_current_time - OS_TimeAccurate::lastPrint) {
    OS_TimeAccurate::lastPrint = OS_TimeAccurate::last_current_time;
  }
  return OS_TimeAccurate::last_current_time - base_time;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41fa84` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x41fa98` | **CALL** | `` | `(ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8)` | Direct function call |
| 2 | `0x41fa98` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41fa98` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41fa98` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41fa98` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41fa98` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41fab0` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffffe0, 8)` | P-code operation |
| 8 | `0x41fab4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xf4241, 8)` | Signed integer less-than (<) |
| 9 | `0x41fab4` | **CBRANCH** | `` | `(ram, 0x41fad0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x41fab8` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffffe8, 8)` | Signed integer less-than (<) |
| 11 | `0x41fab8` | **CBRANCH** | `` | `(ram, 0x41fad0, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x41fac4` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffffe8, 8)` | P-code operation |
| 13 | `0x41fac8` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x412e848000000000, 8)` | Floating-point division |
| 14 | `0x41facc` | **BRANCH** | `` | `(ram, 0x41faf0, 1)` | Unconditional jump to target address |
| 15 | `0x41fae0` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9b4f20, 8)` | P-code operation |
| 16 | `0x41fae4` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x10000041, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x41fae4` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 18 | `0x41fae4` | **CAST** | `(unique, 0x10000041, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 19 | `0x41fae8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(ram, 0x9b4f20, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 20 | `0x41faec` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)` | Floating-point addition |
| 21 | `0x41faf0` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x41faf8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 23 | `0x41fb00` | **COPY** | `(ram, 0x9b4f20, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 24 | `0x41fb04` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f28, 8)` | Floating-point subtraction |
| 25 | `0x41fb10` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x4014000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 26 | `0x41fb10` | **CBRANCH** | `` | `(ram, 0x41fb18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x41fb10` | **COPY** | `(unique, 0x10000031, 8)` | `(ram, 0x9b4f28, 8)` | Direct copy/assignment of a value |
| 28 | `0x41fb14` | **COPY** | `(unique, 0x10000039, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 29 | `0x41fb18` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(unique, 0x10000031, 8), (unique, 0x10000039, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x41fb28` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f08, 8)` | Floating-point subtraction |
| 31 | `0x41fb30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |
| 32 | `0x41fb30` | **COPY** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8)` | Direct copy/assignment of a value |
| 33 | `0x41fb30` | **COPY** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8)` | Direct copy/assignment of a value |
| 34 | `0x41fb30` | **COPY** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 246 | 246 | 0 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 38 | 246 | 208 |
| dVar1 | (register, 0x5020, 8) | ? | — | 72 | 205 | 133 |
| dVar1 | (register, 0x5020, 8) | ? | — | 61 | 205 | 144 |
| dVar1 | (register, 0x5020, 8) | ? | — | 154 | 205 | 51 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dVar1 | (register, 0x5020, 8) | 0x41faf0 | FLOAT_ADD@0x41faf8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41fa84 | — |
| block_1 | BlockNode | B1 | 0x41fab8 | — |
| block_2 | BlockNode | B2 | 0x41fad0 | — |
| block_3 | BlockNode | B3 | 0x41fabc | — |
| block_4 | BlockNode | B4 | 0x41faf0 | — |
| block_5 | BlockNode | B5 | 0x41fb14 | — |
| block_6 | BlockNode | B6 | 0x41fb18 | — |
| stmt_0 | StmtNode | assignment | 0x41fa84 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x41fa98 | 1 |
| expr_3 | ExprNode | None (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41fa98 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41fa98 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41fa98 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41fa98 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x11, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41fa98 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x11, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41fab0 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 8) (stack, 0xffffffffffffffe0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41fab4 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffffe8, 8), (const, 0xf4241, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x41fab4 | 9 |
| expr_19 | ExprNode | None (ram, 0x41fad0, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x41fab8 | 10 |
| expr_21 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff... | — | — |
| stmt_22 | StmtNode | branch | 0x41fab8 | 11 |
| expr_23 | ExprNode | None (ram, 0x41fad0, 1), (unique, 0x30800, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x41fac4 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41fac8 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 8), (const, 0x412e848000000000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x41facc | 14 |
| expr_29 | ExprNode | None (ram, 0x41faf0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x41fae0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (ram, 0x9b4f20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41fae4 | 16 |
| expr_33 | ExprNode | (unique, 0x2b9100, 8) (unique, 0x10000041, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41fae4 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 8) (unique, 0x2b9100, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41fae4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000041, 4) (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41fae8 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 8) (ram, 0x9b4f20, 8), (register, 0x5060, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41faec | 20 |
| expr_41 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41faf0 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41faf8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41fb00 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4f20, 8) (register, 0x5000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x41fb04 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (ram, 0x9b4f28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41fb10 | 25 |
| expr_51 | ExprNode | (unique, 0x2b00, 1) (const, 0x4014000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x41fb10 | 26 |
| expr_53 | ExprNode | None (ram, 0x41fb18, 1), (unique, 0x2b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x41fb10 | 27 |
| expr_55 | ExprNode | (unique, 0x10000031, 8) (ram, 0x9b4f28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41fb14 | 28 |
| expr_57 | ExprNode | (unique, 0x10000039, 8) (register, 0x5000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41fb18 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4f28, 8) (unique, 0x10000031, 8), (unique, 0x10000039, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x41fb28 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (ram, 0x9b4f08, 8) | — | — |
| stmt_62 | StmtNode | return | 0x41fb30 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41fb30 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x41fb30 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41fb30 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41fa84 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x41fa98 | (ram, 0x3316c0, 8)((register, 0x8, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x41fa98 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x11, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x11, 4) | inferred |
| 3 | 0x41fa98 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x11, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x11, 4) | inferred |
| 4 | 0x41fa98 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x11, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x11, 4) | inferred |
| 5 | 0x41fa98 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x11, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x11, 4) | inferred |
| 6 | 0x41fa98 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x11, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x11, 4) | inferred |
| 7 | 0x41fab0 | (register, 0x5000, 8) = int2float((stack, 0xffffffffffffffe0, 8)) | (register, 0x5000, 8) | (stack, 0xffffffffffffffe0, 8) | inferred |
| 8 | 0x41fab4 | (unique, 0x2800, 1) = int_sless((stack, 0xffffffffffffffe8, 8), (const, 0xf4241, 8)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffffe8, 8), (const, 0xf4241, 8) | inferred |
| 9 | 0x41fab4 | if ((unique, 0x2800, 1)) goto (ram, 0x41fad0, 1) |  | (ram, 0x41fad0, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x41fab8 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffffe8, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 11 | 0x41fab8 | if ((unique, 0x30800, 1)) goto (ram, 0x41fad0, 1) |  | (ram, 0x41fad0, 1), (unique, 0x30800, 1) | inferred |
| 12 | 0x41fac4 | (register, 0x5040, 8) = int2float((stack, 0xffffffffffffffe8, 8)) | (register, 0x5040, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 13 | 0x41fac8 | (register, 0x5020, 8) = float_div((register, 0x5040, 8), (const, 0x412e848000000000, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x412e848000000000, 8) | inferred |
| 14 | 0x41facc | branch((ram, 0x41faf0, 1)) |  | (ram, 0x41faf0, 1) | inferred |
| 15 | 0x41fae0 | (register, 0x4040, 4) = trunc((ram, 0x9b4f20, 8)) | (register, 0x4040, 4) | (ram, 0x9b4f20, 8) | inferred |
| 16 | 0x41fae4 | (unique, 0x2b9100, 8) = int_zext((unique, 0x10000041, 4)) | (unique, 0x2b9100, 8) | (unique, 0x10000041, 4) | inferred |
| 17 | 0x41fae4 | (register, 0x5060, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5060, 8) | (unique, 0x2b9100, 8) | inferred |
| 18 | 0x41fae4 | (unique, 0x10000041, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000041, 4) | (register, 0x4040, 4) | inferred |
| 19 | 0x41fae8 | (register, 0x5020, 8) = float_sub((ram, 0x9b4f20, 8), (register, 0x5060, 8)) | (register, 0x5020, 8) | (ram, 0x9b4f20, 8), (register, 0x5060, 8) | inferred |
| 20 | 0x41faec | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8) | inferred |
| 21 | 0x41faf0 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 22 | 0x41faf8 | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 23 | 0x41fb00 | (ram, 0x9b4f20, 8) = copy((register, 0x5000, 8)) | (ram, 0x9b4f20, 8) | (register, 0x5000, 8) | inferred |
| 24 | 0x41fb04 | (register, 0x5020, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f28, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (ram, 0x9b4f28, 8) | inferred |
| 25 | 0x41fb10 | (unique, 0x2b00, 1) = float_less((const, 0x4014000000000000, 8), (register, 0x5020, 8)) | (unique, 0x2b00, 1) | (const, 0x4014000000000000, 8), (register, 0x5020, 8) | inferred |
| 26 | 0x41fb10 | if ((unique, 0x2b00, 1)) goto (ram, 0x41fb18, 1) |  | (ram, 0x41fb18, 1), (unique, 0x2b00, 1) | inferred |
| 27 | 0x41fb10 | (unique, 0x10000031, 8) = copy((ram, 0x9b4f28, 8)) | (unique, 0x10000031, 8) | (ram, 0x9b4f28, 8) | inferred |
| 28 | 0x41fb14 | (unique, 0x10000039, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000039, 8) | (register, 0x5000, 8) | inferred |
| 29 | 0x41fb18 | (ram, 0x9b4f28, 8) = phi((unique, 0x10000031, 8), (unique, 0x10000039, 8)) | (ram, 0x9b4f28, 8) | (unique, 0x10000031, 8), (unique, 0x10000039, 8) | inferred |
| 30 | 0x41fb28 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f08, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (ram, 0x9b4f08, 8) | inferred |
| 31 | 0x41fb30 | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 32 | 0x41fb30 | (ram, 0x9b4f20, 8) = copy((ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8) | inferred |
| 33 | 0x41fb30 | (ram, 0x9b4f28, 8) = copy((ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8) | inferred |
| 34 | 0x41fb30 | (ram, 0x9b4f08, 8) = copy((ram, 0x9b4f08, 8)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x41fa84\n0x41fab4"]
    BB1["Block 1\n0x41fab8\n0x41fab8"]
    BB2["Block 2\n0x41fad0\n0x41faec"]
    BB3["Block 3\n0x41fabc\n0x41facc"]
    BB4["Block 4\n0x41faf0\n0x41fb10"]
    BB5["Block 5\n0x41fb14\n0x41fb14"]
    BB6["Block 6\n0x41fb18\n0x41fb30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41fa84 | 0x41fab4 | 0 | 2 |
| 1 | 0x41fab8 | 0x41fab8 | 1 | 2 |
| 2 | 0x41fad0 | 0x41faec | 2 | 1 |
| 3 | 0x41fabc | 0x41facc | 1 | 1 |
| 4 | 0x41faf0 | 0x41fb10 | 2 | 2 |
| 5 | 0x41fb14 | 0x41fb14 | 1 | 1 |
| 6 | 0x41fb18 | 0x41fb30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x41fa84\n0x41fab7"]
    BB1["Block 1\n0x41fab8\n0x41fabb"]
    BB2["Block 2\n0x41fabc\n0x41facf"]
    BB3["Block 3\n0x41fad0\n0x41faef"]
    BB4["Block 4\n0x41faf0\n0x41fb13"]
    BB5["Block 5\n0x41fb14\n0x41fb17"]
    BB6["Block 6\n0x41fb18\n0x41fb33"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41fa84 | 0x41fab7 | 13 |
| 1 | 0x41fab8 | 0x41fabb | 1 |
| 2 | 0x41fabc | 0x41facf | 5 |
| 3 | 0x41fad0 | 0x41faef | 8 |
| 4 | 0x41faf0 | 0x41fb13 | 9 |
| 5 | 0x41fb14 | 0x41fb17 | 1 |
| 6 | 0x41fb18 | 0x41fb33 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3316c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    OS_TimeAccurate["OS_TimeAccurate"]
    OS_TimeAccurate_caller["OS_TimeAccurate"]
    OS_TimeAccurate_caller --> OS_TimeAccurate
    gettimeofday_callee["gettimeofday"]
    OS_TimeAccurate -->|"call"| gettimeofday_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_TimeAccurate` | `—` | `0x3208d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x41fa98` | No | Yes | gettimeofday |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941518` | — | — | DATA | No | Yes |
| `0x3208dc` | OS_TimeAccurate | — | COMPUTED_CALL | Yes | Yes |
| `0x86d160` | — | — | INDIRECTION | No | Yes |
| `0x8a1608` | — | — | DATA | No | Yes |
