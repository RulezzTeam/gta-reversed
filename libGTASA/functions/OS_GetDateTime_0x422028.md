# Function: `OS_GetDateTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422028` |
| **Signature** | `void OS_GetDateTime(DateTime * ret)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x422028` .. `0x4220bb` |

## Function Metadata

**Comment:**

ANDTiming.cpp:143
DWARF DIE: 23e309
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x422028
 * Signature: void OS_GetDateTime(DateTime * ret)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: clock_gettime @ 0x31fc60 | <EXTERNAL>
 * CALLEE: localtime_r @ 0x32ea90 | <EXTERNAL>
 * TYPE: /time.h/tm
pack()
Structure tm {
   0   int   4   tm_sec   ""
   4   int   4   tm_min   ""
   8   in | /time.h/tm
pack()
Structure tm {
   0   int   4   tm_sec   ""
   4   int   4   tm_min   ""
   8   int   4   tm_hour   ""
   12   int   4   tm_mday   ""
   16   int   4   tm_mon   ""
   20   int   4   tm_year   ""
   24   int   4   tm_wday   ""
   28   int   4   tm_yday   ""
   32   int   4   tm_isdst   ""
   40   long   8   tm_gmtoff   ""
   48   char *   8   tm_zone   ""
}
Length: 56 Alignment: 8
 * TYPE: typedef __time_t long | typedef __time_t long
 * TYPE: DateTime * | DateTime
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
 */

/* ANDTiming.cpp:143
   DWARF DIE: 23e309
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_GetDateTime(DateTime *ret)

{
  tm local_68;
  timespec local_30;
  __time_t local_18;
  
                    /* Unresolved local var: timespec now@[???]
                       Unresolved local var: time_t time@[???]
                       Unresolved local var: tm timeInfo@[???] */
  clock_gettime(0,&local_30);
  local_18 = local_30.tv_sec;
  localtime_r(&local_18,&local_68);
  ret->day = local_68.tm_mday;
  ret->month = local_68.tm_mon + 1;
  ret->year = local_68.tm_year + 0x76c;
  ret->hour = local_68.tm_hour;
  ret->minute = local_68.tm_min;
  ret->second = local_68.tm_sec;
  ret->centisecond = local_68.tm_sec / 100;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42203c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x422044` | **CALL** | `` | `(ram, 0x31fc60, 8), (const, 0x0, 4), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x422044` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x422044` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x422044` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x422044` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x422044` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x422044` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x422044` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x42204c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x422050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x422054` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffd0, 8)` | Direct copy/assignment of a value |
| 12 | `0x422058` | **CALL** | `` | `(ram, 0x32ea90, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x422058` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x422058` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x422058` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x422058` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x422058` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x422058` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x422058` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x422068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 21 | `0x422068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x422070` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x422074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 24 | `0x422074` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x42207c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x76c, 4)` | Integer addition |
| 26 | `0x422080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 27 | `0x422080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x422088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 29 | `0x422088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x422090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff9c, 4)` | Store value to memory address |
| 31 | `0x422090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4220a4` | **INT_SDIV** | `(unique, 0x10000036, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x64, 4)` | Signed integer division |
| 33 | `0x4220a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 34 | `0x4220a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000036, 4)` | Store value to memory address |
| 35 | `0x4220a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4220a8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4220b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SDIV | Signed integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 179 | 179 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 179 | 180 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 96 | 180 | 84 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 34 | 196 | 162 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 196 | 196 | 0 |
| ret | (register, 0x4000, 8) | ? | — | 204 | 210 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 191 | 191 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 34 | 191 | 157 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ret | DateTime * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x422028 | — |
| stmt_0 | StmtNode | assignment | 0x42203c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x422044 | 1 |
| expr_3 | ExprNode | None (ram, 0x31fc60, 8), (const, 0x0, 4), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x422044 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x422044 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x422044 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x15, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x422044 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x422044 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x422044 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x15, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x422044 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x15, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42204c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x422050 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x422054 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffd0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x422058 | 12 |
| expr_25 | ExprNode | None (ram, 0x32ea90, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x422058 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x422058 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x422058 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x422058 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x422058 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x24, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x422058 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x24, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x422058 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x24, 4) | — | — |
| stmt_40 | StmtNode | store | 0x422068 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x422068 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x422070 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | store | 0x422074 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x422074 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x42207c | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffac, 4), (const, 0x76c, 4) | — | — |
| stmt_52 | StmtNode | store | 0x422080 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x422080 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x422088 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x422088 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | store | 0x422090 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x422090 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4220a4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000036, 4) (stack, 0xffffffffffffff98, 4), (const, 0x64, 4) | — | — |
| stmt_66 | StmtNode | store | 0x4220a8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_68 | StmtNode | store | 0x4220a8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000036, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4220a8 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4220a8 | 36 |
| expr_73 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | return | 0x4220b8 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42203c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x422044 | (ram, 0x31fc60, 8)((const, 0x0, 4), (register, 0x4008, 8)) |  | (ram, 0x31fc60, 8), (const, 0x0, 4), (register, 0x4008, 8) | inferred |
| 2 | 0x422044 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15, 4) | inferred |
| 3 | 0x422044 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x15, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x15, 4) | inferred |
| 4 | 0x422044 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x15, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x15, 4) | inferred |
| 5 | 0x422044 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x15, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x15, 4) | inferred |
| 6 | 0x422044 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x15, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x15, 4) | inferred |
| 7 | 0x422044 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x15, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x15, 4) | inferred |
| 8 | 0x422044 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x15, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x15, 4) | inferred |
| 9 | 0x42204c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 10 | 0x422050 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 11 | 0x422054 | (stack, 0xffffffffffffffe8, 8) = copy((stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffd0, 8) | inferred |
| 12 | 0x422058 | (ram, 0x32ea90, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32ea90, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x422058 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x24, 4) | inferred |
| 14 | 0x422058 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x24, 4) | inferred |
| 15 | 0x422058 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x24, 4) | inferred |
| 16 | 0x422058 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x24, 4) | inferred |
| 17 | 0x422058 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x24, 4) | inferred |
| 18 | 0x422058 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x24, 4) | inferred |
| 19 | 0x422058 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x24, 4) | inferred |
| 20 | 0x422068 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 21 | 0x422068 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 22 | 0x422070 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffa8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1, 4) | exact |
| 23 | 0x422074 | *((unique, 0x1000005e, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x22f00, 4) | exact |
| 24 | 0x422074 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x42207c | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffac, 4) + (const, 0x76c, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x76c, 4) | exact |
| 26 | 0x422080 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 27 | 0x422080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x422088 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 29 | 0x422088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 30 | 0x422090 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff9c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff9c, 4) | exact |
| 31 | 0x422090 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 32 | 0x4220a4 | (unique, 0x10000036, 4) = int_sdiv((stack, 0xffffffffffffff98, 4), (const, 0x64, 4)) | (unique, 0x10000036, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x64, 4) | inferred |
| 33 | 0x4220a8 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 34 | 0x4220a8 | *((unique, 0x73e00, 8)) = (unique, 0x10000036, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000036, 4) | exact |
| 35 | 0x4220a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 36 | 0x4220a8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x4220b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x422028\n0x4220b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422028 | 0x4220b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x422028\n0x4220bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x422028 | 0x4220bb | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ret | DateTime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fc60, 8) |
| call_arg | callee: (ram, 0x32ea90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000005e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_GetDateTime["OS_GetDateTime"]
    clock_gettime_callee["clock_gettime"]
    OS_GetDateTime -->|"call"| clock_gettime_callee
    localtime_r_callee["localtime_r"]
    OS_GetDateTime -->|"call"| localtime_r_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `clock_gettime` | `<EXTERNAL>` | `0x31fc60` | `0x422044` | No | Yes | clock_gettime |
| `localtime_r` | `<EXTERNAL>` | `0x32ea90` | `0x422058` | No | Yes | localtime_r |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d370` | — | — | INDIRECTION | No | Yes |
| `0x8a1e88` | — | — | DATA | No | Yes |
