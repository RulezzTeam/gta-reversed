# Function: `OS_TimeMS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421f68` |
| **Signature** | `uint OS_TimeMS(void)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x421f68` .. `0x42200b` |

## Function Metadata

**Comment:**

ANDTiming.cpp:87
DWARF DIE: 23e2ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421f68
 * Signature: uint OS_TimeMS(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gettimeofday @ 0x3316c0 | <EXTERNAL>
 * CALLEE: e843419@00b4_00000ac6_6bf0 @ 0x43546c | (global)
 * TYPE: double | double
 * TYPE: uint | uint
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
/* ANDTiming.cpp:87
   DWARF DIE: 23e2ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint OS_TimeMS(void)

{
  uint uVar1;
  double dVar2;
  timeval local_20;
  
                    /* Unresolved local var: double curTime@[???] */
                    /* Begin: inline double OS_TimeAccurate(void)
                       Unresolved local var: timeval tv@[???]
                       Unresolved local var: double current_time@[???]
                       Unresolved local var: double usec@[???] */
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  if ((local_20.tv_usec < 0xf4241) && (-1 < local_20.tv_usec)) {
    dVar2 = (double)local_20.tv_usec / 1000000.0;
  }
  else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: double new_usec@[???] */
    dVar2 = (OS_TimeAccurate::last_current_time -
            (double)(uint)(int)OS_TimeAccurate::last_current_time) + 0.00033;
  }
  OS_TimeAccurate::last_current_time = dVar2 + (double)local_20.tv_sec;
  if (5.0 < OS_TimeAccurate::last_current_time - OS_TimeAccurate::lastPrint) {
    OS_TimeAccurate::lastPrint = OS_TimeAccurate::last_current_time;
  }
  uVar1 = e843419_00b4_00000ac6_6bf0(&base_time,OS_TimeAccurate::last_current_time);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421f68` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x421f7c` | **CALL** | `` | `(ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8)` | Direct function call |
| 2 | `0x421f7c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x421f7c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x421f7c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x421f7c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x421f94` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffffe0, 8)` | P-code operation |
| 7 | `0x421f98` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xf4241, 8)` | Signed integer less-than (<) |
| 8 | `0x421f98` | **CBRANCH** | `` | `(ram, 0x421fb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x421f9c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffffe8, 8)` | Signed integer less-than (<) |
| 10 | `0x421f9c` | **CBRANCH** | `` | `(ram, 0x421fb4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x421fa8` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffffe8, 8)` | P-code operation |
| 12 | `0x421fac` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x412e848000000000, 8)` | Floating-point division |
| 13 | `0x421fb0` | **BRANCH** | `` | `(ram, 0x421fd4, 1)` | Unconditional jump to target address |
| 14 | `0x421fc4` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9b4f20, 8)` | P-code operation |
| 15 | `0x421fc8` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x1000004a, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x421fc8` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 17 | `0x421fc8` | **CAST** | `(unique, 0x1000004a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 18 | `0x421fcc` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(ram, 0x9b4f20, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 19 | `0x421fd0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)` | Floating-point addition |
| 20 | `0x421fd4` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x421fdc` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 22 | `0x421fe8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f28, 8)` | Floating-point subtraction |
| 23 | `0x421ff4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x4014000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 24 | `0x421ff4` | **CBRANCH** | `` | `(ram, 0x421ffc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x421ff8` | **COPY** | `(unique, 0x10000042, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 26 | `0x421ffc` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (unique, 0x10000042, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x422008` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x43546c, 8), (unique, 0x10000032, 8), (register, 0x5000, 8)` | Direct function call |
| 28 | `0x422008` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x422008` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 30 | `0x422008` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(register, 0x5000, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x422008` | **COPY** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8)` | Direct copy/assignment of a value |
| 32 | `0x422008` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x422008` | **COPY** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8)` | Direct copy/assignment of a value |
| 34 | `0x422008` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x9b4f08, 8)` | Pointer subtraction or struct field offset access |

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
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar2 | (register, 0x5020, 8) | ? | — | 72 | 212 | 140 |
| dVar2 | (register, 0x5020, 8) | ? | — | 61 | 212 | 151 |
| dVar2 | (register, 0x5020, 8) | ? | — | 138 | 212 | 74 |
| uVar1 | (register, 0x4000, 4) | ? | — | 113 | 179 | 66 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 266 | 266 | 0 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 38 | 266 | 228 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dVar2 | (register, 0x5020, 8) | 0x421fd4 | FLOAT_ADD@0x421fdc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x421f68 | — |
| block_1 | BlockNode | B1 | 0x421f9c | — |
| block_2 | BlockNode | B2 | 0x421fb4 | — |
| block_3 | BlockNode | B3 | 0x421fa0 | — |
| block_4 | BlockNode | B4 | 0x421fd4 | — |
| block_5 | BlockNode | B5 | 0x421ff8 | — |
| block_6 | BlockNode | B6 | 0x421ffc | — |
| stmt_0 | StmtNode | assignment | 0x421f68 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x421f7c | 1 |
| expr_3 | ExprNode | None (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x421f7c | 2 |
| expr_5 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x421f7c | 3 |
| expr_7 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x421f7c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x421f7c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x11, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x421f94 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 8) (stack, 0xffffffffffffffe0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x421f98 | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffffe8, 8), (const, 0xf4241, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x421f98 | 8 |
| expr_17 | ExprNode | None (ram, 0x421fb4, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x421f9c | 9 |
| expr_19 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff... | — | — |
| stmt_20 | StmtNode | branch | 0x421f9c | 10 |
| expr_21 | ExprNode | None (ram, 0x421fb4, 1), (unique, 0x30800, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x421fa8 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x421fac | 12 |
| expr_25 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 8), (const, 0x412e848000000000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x421fb0 | 13 |
| expr_27 | ExprNode | None (ram, 0x421fd4, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x421fc4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (ram, 0x9b4f20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x421fc8 | 15 |
| expr_31 | ExprNode | (unique, 0x2b9100, 8) (unique, 0x1000004a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x421fc8 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 8) (unique, 0x2b9100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x421fc8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004a, 4) (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x421fcc | 18 |
| expr_37 | ExprNode | (register, 0x5020, 8) (ram, 0x9b4f20, 8), (register, 0x5060, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x421fd0 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x421fd4 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x421fdc | 21 |
| expr_43 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x421fe8 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (ram, 0x9b4f28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x421ff4 | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (const, 0x4014000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x421ff4 | 24 |
| expr_49 | ExprNode | None (ram, 0x421ffc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x421ff8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000042, 8) (register, 0x5000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x421ffc | 26 |
| expr_53 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (unique, 0x10000042, 8) | — | — |
| stmt_54 | StmtNode | call | 0x422008 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x43546c, 8), (unique, 0x10000032, 8), (register,... | — | — |
| stmt_56 | StmtNode | return | 0x422008 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x422008 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x422008 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4f20, 8) (register, 0x5000, 8), (const, 0x71, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x422008 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x422008 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x71, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x422008 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x422008 | 34 |
| expr_69 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x9b4f08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421f68 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x421f7c | (ram, 0x3316c0, 8)((register, 0x8, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x421f7c | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x11, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x11, 4) | inferred |
| 3 | 0x421f7c | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x11, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x11, 4) | inferred |
| 4 | 0x421f7c | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x11, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x11, 4) | inferred |
| 5 | 0x421f7c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x11, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x11, 4) | inferred |
| 6 | 0x421f94 | (register, 0x5000, 8) = int2float((stack, 0xffffffffffffffe0, 8)) | (register, 0x5000, 8) | (stack, 0xffffffffffffffe0, 8) | inferred |
| 7 | 0x421f98 | (unique, 0x2800, 1) = int_sless((stack, 0xffffffffffffffe8, 8), (const, 0xf4241, 8)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffffe8, 8), (const, 0xf4241, 8) | inferred |
| 8 | 0x421f98 | if ((unique, 0x2800, 1)) goto (ram, 0x421fb4, 1) |  | (ram, 0x421fb4, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x421f9c | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffffe8, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 10 | 0x421f9c | if ((unique, 0x30800, 1)) goto (ram, 0x421fb4, 1) |  | (ram, 0x421fb4, 1), (unique, 0x30800, 1) | inferred |
| 11 | 0x421fa8 | (register, 0x5040, 8) = int2float((stack, 0xffffffffffffffe8, 8)) | (register, 0x5040, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 12 | 0x421fac | (register, 0x5020, 8) = float_div((register, 0x5040, 8), (const, 0x412e848000000000, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x412e848000000000, 8) | inferred |
| 13 | 0x421fb0 | branch((ram, 0x421fd4, 1)) |  | (ram, 0x421fd4, 1) | inferred |
| 14 | 0x421fc4 | (register, 0x4040, 4) = trunc((ram, 0x9b4f20, 8)) | (register, 0x4040, 4) | (ram, 0x9b4f20, 8) | inferred |
| 15 | 0x421fc8 | (unique, 0x2b9100, 8) = int_zext((unique, 0x1000004a, 4)) | (unique, 0x2b9100, 8) | (unique, 0x1000004a, 4) | inferred |
| 16 | 0x421fc8 | (register, 0x5060, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5060, 8) | (unique, 0x2b9100, 8) | inferred |
| 17 | 0x421fc8 | (unique, 0x1000004a, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000004a, 4) | (register, 0x4040, 4) | inferred |
| 18 | 0x421fcc | (register, 0x5020, 8) = float_sub((ram, 0x9b4f20, 8), (register, 0x5060, 8)) | (register, 0x5020, 8) | (ram, 0x9b4f20, 8), (register, 0x5060, 8) | inferred |
| 19 | 0x421fd0 | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8) | inferred |
| 20 | 0x421fd4 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 21 | 0x421fdc | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 22 | 0x421fe8 | (register, 0x5020, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f28, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (ram, 0x9b4f28, 8) | inferred |
| 23 | 0x421ff4 | (unique, 0x2b00, 1) = float_less((const, 0x4014000000000000, 8), (register, 0x5020, 8)) | (unique, 0x2b00, 1) | (const, 0x4014000000000000, 8), (register, 0x5020, 8) | inferred |
| 24 | 0x421ff4 | if ((unique, 0x2b00, 1)) goto (ram, 0x421ffc, 1) |  | (ram, 0x421ffc, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x421ff8 | (unique, 0x10000042, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000042, 8) | (register, 0x5000, 8) | inferred |
| 26 | 0x421ffc | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (unique, 0x10000042, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (unique, 0x10000042, 8) | inferred |
| 27 | 0x422008 | (register, 0x4000, 4) = (ram, 0x43546c, 8)((unique, 0x10000032, 8), (register, 0x5000, 8)) | (register, 0x4000, 4) | (ram, 0x43546c, 8), (unique, 0x10000032, 8), (register, 0x5000, 8) | inferred |
| 28 | 0x422008 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x422008 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 30 | 0x422008 | (ram, 0x9b4f20, 8) = indirect((register, 0x5000, 8), (const, 0x71, 4)) | (ram, 0x9b4f20, 8) | (register, 0x5000, 8), (const, 0x71, 4) | inferred |
| 31 | 0x422008 | (ram, 0x9b4f20, 8) = copy((ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8) | inferred |
| 32 | 0x422008 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x71, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x71, 4) | inferred |
| 33 | 0x422008 | (ram, 0x9b4f28, 8) = copy((ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8) | inferred |
| 34 | 0x422008 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4f08, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x9b4f08, 8) | inferred |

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
    BB0["Block 0\n0x421f68\n0x421f98"]
    BB1["Block 1\n0x421f9c\n0x421f9c"]
    BB2["Block 2\n0x421fb4\n0x421fd0"]
    BB3["Block 3\n0x421fa0\n0x421fb0"]
    BB4["Block 4\n0x421fd4\n0x421ff4"]
    BB5["Block 5\n0x421ff8\n0x421ff8"]
    BB6["Block 6\n0x421ffc\n0x422008"]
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
| 0 | 0x421f68 | 0x421f98 | 0 | 2 |
| 1 | 0x421f9c | 0x421f9c | 1 | 2 |
| 2 | 0x421fb4 | 0x421fd0 | 2 | 1 |
| 3 | 0x421fa0 | 0x421fb0 | 1 | 1 |
| 4 | 0x421fd4 | 0x421ff4 | 2 | 2 |
| 5 | 0x421ff8 | 0x421ff8 | 1 | 1 |
| 6 | 0x421ffc | 0x422008 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x421f68\n0x421f9b"]
    BB1["Block 1\n0x421f9c\n0x421f9f"]
    BB2["Block 2\n0x421fa0\n0x421fb3"]
    BB3["Block 3\n0x421fb4\n0x421fd3"]
    BB4["Block 4\n0x421fd4\n0x421ff7"]
    BB5["Block 5\n0x421ff8\n0x421ffb"]
    BB6["Block 6\n0x421ffc\n0x42200b"]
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
| 0 | 0x421f68 | 0x421f9b | 13 |
| 1 | 0x421f9c | 0x421f9f | 1 |
| 2 | 0x421fa0 | 0x421fb3 | 5 |
| 3 | 0x421fb4 | 0x421fd3 | 8 |
| 4 | 0x421fd4 | 0x421ff7 | 9 |
| 5 | 0x421ff8 | 0x421ffb | 1 |
| 6 | 0x421ffc | 0x42200b | 4 |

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
| call_arg | callee: (ram, 0x43546c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_TimeMS["OS_TimeMS"]
    OS_TimeMS_caller["OS_TimeMS"]
    OS_TimeMS_caller --> OS_TimeMS
    gettimeofday_callee["gettimeofday"]
    OS_TimeMS -->|"call"| gettimeofday_callee
    e843419_00b4_00000ac6_6bf0_callee["e843419@00b4_00000ac6_6bf0"]
    OS_TimeMS -->|"call"| e843419_00b4_00000ac6_6bf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_TimeMS` | `—` | `0x32fe60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x421f7c` | No | Yes | gettimeofday |
| `e843419@00b4_00000ac6_6bf0` | `—` | `0x43546c` | `0x422008` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948fe0` | — | — | DATA | No | Yes |
| `0x32fe6c` | OS_TimeMS | — | COMPUTED_CALL | Yes | Yes |
| `0x86d368` | — | — | INDIRECTION | No | Yes |
| `0x8a1e68` | — | — | DATA | No | Yes |
