# Function: `NVThreadSleep`

| Property | Value |
| -------- | ----- |
| **Address** | `0x432188` |
| **Signature** | `int NVThreadSleep(ulong millisec)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x432188` .. `0x43220b` |

## Function Metadata

**Comment:**

nv_thread.cpp:169
DWARF DIE: 24dfe3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x432188
 * Signature: int NVThreadSleep(ulong millisec)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: nanosleep @ 0x325000 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: /time.h/timespec
pack()
Structure timespec {
   0   __time_t   8   tv_sec   ""
   8   long   8   tv_ | /time.h/timespec
pack()
Structure timespec {
   0   __time_t   8   tv_sec   ""
   8   long   8   tv_nsec   ""
}
Length: 16 Alignment: 8
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: int | int
 */

/* nv_thread.cpp:169
   DWARF DIE: 24dfe3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int NVThreadSleep(ulong millisec)

{
  undefined1[16] auVar1 [16];
  int iVar2;
  timespec local_30;
  timespec local_20;
  
                    /* Unresolved local var: time_t sec@[???]
                       Unresolved local var: timespec req@[???]
                       Unresolved local var: timespec rem@[???] */
  auVar1._8_8_ = 0;
  auVar1._0_8_ = millisec >> 3;
  local_30.tv_sec = (SUB168(auVar1 * ZEXT816(0x20c49ba5e353f7cf),8) << 0x1c) >> 0x20;
                    /* Begin: inline int __sleep(timespec * req, timespec * rem)
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: timespec rem_tmp@[???]
                       Unresolved local var: timespec req_tmp@[???] */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int ret@[???] */
  local_30.tv_nsec = (millisec + (long)(int)((millisec >> 3) / 0x7d) * -1000) * 1000000;
  local_20.tv_sec = local_30.tv_sec;
  local_20.tv_nsec = local_30.tv_nsec;
  iVar2 = nanosleep(&local_20,&local_30);
  if (iVar2 != 0) {
    local_20.tv_nsec = local_30.tv_nsec;
    local_20.tv_sec = local_30.tv_sec;
    nanosleep(&local_20,&local_30);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x432188` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x432188` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4321a0` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 3 | `0x4321a8` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 4 | `0x4321a8` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x20c49ba5e353f7cf, 8)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4321a8` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 6 | `0x4321a8` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x4321a8` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x4321a8` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 9 | `0x4321b4` | **INT_DIV** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x7d, 8)` | Unsigned integer division |
| 10 | `0x4321bc` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Left bit shift |
| 11 | `0x4321bc` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x6bc00, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 12 | `0x4321c0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4321c0` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xfffffffffffffc18, 8)` | Integer multiplication |
| 14 | `0x4321c0` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (unique, 0x6df00, 8)` | Integer addition |
| 15 | `0x4321c0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x4321cc` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0xf4240, 8)` | Integer multiplication |
| 17 | `0x4321d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4321e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325000, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 19 | `0x4321e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(unique, 0x6bc00, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4321e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4321e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x10000063, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4321e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0x1000006b, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4321e0` | **COPY** | `(unique, 0x10000063, 8)` | `(unique, 0x6bc00, 8)` | Direct copy/assignment of a value |
| 24 | `0x4321e0` | **COPY** | `(unique, 0x1000006b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 25 | `0x4321e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x4321e4` | **CBRANCH** | `` | `(ram, 0x4321fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4321ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4321f4` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffd8, 8)` | Direct copy/assignment of a value |
| 29 | `0x4321f4` | **COPY** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffd0, 8)` | Direct copy/assignment of a value |
| 30 | `0x4321f8` | **CALL** | `` | `(ram, 0x325000, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 31 | `0x4321f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4321f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4321f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4321f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x432208` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x432208` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| millisec | (register, 0x4000, 8) | ? | — | 19 | 42 | 23 |
| local_30 | (unique, 0x6bc00, 8) | ? | — | 37 | 202 | 165 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 106 | 176 | 70 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 176 | 176 | 0 |
| auVar1 | (unique, 0x84a00, 16) | ? | — | 22 | 24 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 61 | 62 | 1 |
| local_20 | (unique, 0x10000063, 8) | ? | — | 181 | 202 | 21 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 181 | 181 | 0 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 106 | 182 | 76 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 182 | 182 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| millisec | ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 19

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x432188 | — |
| block_1 | BlockNode | B1 | 0x4321e8 | — |
| block_2 | BlockNode | B2 | 0x4321fc | — |
| stmt_0 | StmtNode | assignment | 0x432188 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x432188 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4321a0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4321a8 | 3 |
| expr_7 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4321a8 | 4 |
| expr_9 | ExprNode | (unique, 0x84b00, 16) (const, 0x20c49ba5e353f7cf, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4321a8 | 5 |
| expr_11 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_12 | StmtNode | assignment | 0x4321a8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4321a8 | 7 |
| expr_15 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4321a8 | 8 |
| expr_17 | ExprNode | (unique, 0x84a00, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4321b4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x7d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4321bc | 10 |
| expr_21 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4321bc | 11 |
| expr_23 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x6bc00, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4321c0 | 12 |
| expr_25 | ExprNode | (unique, 0x6db00, 8) (register, 0x4048, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4321c0 | 13 |
| expr_27 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0xfffffffffffffc18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4321c0 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (unique, 0x6df00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4321c0 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4321cc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (const, 0xf4240, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4321d0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4321e0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x325000, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x4321e0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd0, 8) (unique, 0x6bc00, 8), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4321e0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4321e0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffe0, 8) (unique, 0x10000063, 8), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4321e0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffe8, 8) (unique, 0x1000006b, 8), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4321e0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000063, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4321e0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4321e4 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4321e4 | 26 |
| expr_53 | ExprNode | None (ram, 0x4321fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4321ec | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4321f4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4321f4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffd0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x4321f8 | 30 |
| expr_61 | ExprNode | None (ram, 0x325000, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4321f8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4321f8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4321f8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4321f8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | return | 0x432208 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x432208 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x432188 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x432188 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x4321a0 | (register, 0x4040, 8) = int_right((register, 0x4000, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 3 | 0x4321a8 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 4 | 0x4321a8 | (unique, 0x84b00, 16) = int_zext((const, 0x20c49ba5e353f7cf, 8)) | (unique, 0x84b00, 16) | (const, 0x20c49ba5e353f7cf, 8) | inferred |
| 5 | 0x4321a8 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 6 | 0x4321a8 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 7 | 0x4321a8 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x4321a8 | (unique, 0x84a00, 8) = copy((register, 0x4040, 8)) | (unique, 0x84a00, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x4321b4 | (register, 0x4048, 8) = int_div((register, 0x4040, 8), (const, 0x7d, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x7d, 8) | inferred |
| 10 | 0x4321bc | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 11 | 0x4321bc | (unique, 0x6bc00, 8) = int_sright((unique, 0x6bc00, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x6bc00, 8), (const, 0x20, 8) | inferred |
| 12 | 0x4321c0 | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 13 | 0x4321c0 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0xfffffffffffffc18, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0xfffffffffffffc18, 8) | inferred |
| 14 | 0x4321c0 | (register, 0x4048, 8) = (register, 0x4000, 8) + (unique, 0x6df00, 8) | (register, 0x4048, 8) | (register, 0x4000, 8), (unique, 0x6df00, 8) | exact |
| 15 | 0x4321c0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 16 | 0x4321cc | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (const, 0xf4240, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (const, 0xf4240, 8) | inferred |
| 17 | 0x4321d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 18 | 0x4321e0 | (register, 0x4000, 4) = (ram, 0x325000, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325000, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 19 | 0x4321e0 | (stack, 0xffffffffffffffd0, 8) = indirect((unique, 0x6bc00, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffffd0, 8) | (unique, 0x6bc00, 8), (const, 0x3d, 4) | inferred |
| 20 | 0x4321e0 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x3d, 4) | inferred |
| 21 | 0x4321e0 | (stack, 0xffffffffffffffe0, 8) = indirect((unique, 0x10000063, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffffe0, 8) | (unique, 0x10000063, 8), (const, 0x3d, 4) | inferred |
| 22 | 0x4321e0 | (stack, 0xffffffffffffffe8, 8) = indirect((unique, 0x1000006b, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffffe8, 8) | (unique, 0x1000006b, 8), (const, 0x3d, 4) | inferred |
| 23 | 0x4321e0 | (unique, 0x10000063, 8) = copy((unique, 0x6bc00, 8)) | (unique, 0x10000063, 8) | (unique, 0x6bc00, 8) | inferred |
| 24 | 0x4321e0 | (unique, 0x1000006b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000006b, 8) | (register, 0x4040, 8) | inferred |
| 25 | 0x4321e4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x4321e4 | if ((unique, 0x31500, 1)) goto (ram, 0x4321fc, 1) |  | (ram, 0x4321fc, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x4321ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 28 | 0x4321f4 | (stack, 0xffffffffffffffe8, 8) = copy((stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffd8, 8) | inferred |
| 29 | 0x4321f4 | (stack, 0xffffffffffffffe0, 8) = copy((stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffd0, 8) | inferred |
| 30 | 0x4321f8 | (ram, 0x325000, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x325000, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 31 | 0x4321f8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4f, 4) | inferred |
| 32 | 0x4321f8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4) | inferred |
| 33 | 0x4321f8 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x4f, 4) | inferred |
| 34 | 0x4321f8 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x4f, 4) | inferred |
| 35 | 0x432208 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x432208 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined1[16] | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x432188\n0x4321e4"]
    BB1["Block 1\n0x4321e8\n0x4321f8"]
    BB2["Block 2\n0x4321fc\n0x432208"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x432188 | 0x4321e4 | 0 | 2 |
| 1 | 0x4321e8 | 0x4321f8 | 1 | 1 |
| 2 | 0x4321fc | 0x432208 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x432188\n0x4321e7"]
    BB1["Block 1\n0x4321e8\n0x4321fb"]
    BB2["Block 2\n0x4321fc\n0x43220b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x432188 | 0x4321e7 | 24 |
| 1 | 0x4321e8 | 0x4321fb | 5 |
| 2 | 0x4321fc | 0x43220b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | millisec | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325000, 8) |
| call_arg | callee: (ram, 0x325000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVThreadSleep["NVThreadSleep"]
    nanosleep_callee["nanosleep"]
    NVThreadSleep -->|"call"| nanosleep_callee
    nanosleep_callee["nanosleep"]
    NVThreadSleep -->|"call"| nanosleep_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `nanosleep` | `<EXTERNAL>` | `0x325000` | `0x4321e0` | No | Yes | nanosleep |
| `nanosleep` | `<EXTERNAL>` | `0x325000` | `0x4321f8` | No | Yes | nanosleep |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db90` | — | — | INDIRECTION | No | Yes |
| `0x8a4120` | — | — | DATA | No | Yes |
