# Function: `LoadUsage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46bdd0` |
| **Signature** | `void LoadUsage(OSFile statsFile)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x46bdd0` .. `0x46be9b` |

## Function Metadata

**Comment:**

Telemetry.cpp:423
DWARF DIE: 2f7b24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46bdd0
 * Signature: void LoadUsage(OSFile statsFile)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: gettimeofday @ 0x3316c0 | <EXTERNAL>
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: long | long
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
 * TYPE: OSFileError | OSFileError
 */

/* Telemetry.cpp:423
   DWARF DIE: 2f7b24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LoadUsage(OSFile statsFile)

{
  long lVar1;
  OSFileError OVar2;
  timeval local_48;
  char acStack_34 [12];
  long local_28;
  
                    /* Unresolved local var: char[10] header@[DW_OP_breg31(sp): +28]
                       Unresolved local var: longlong curTime@[???] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  CFileMgr::ReadBytes((u_native)statsFile,acStack_34,6);
                    /* Begin: inline longlong getUnixTime(void)
                       Unresolved local var: timeval tv@[???] */
  gettimeofday(&local_48,(__timezone_ptr_t)0x0);
                    /* Begin: inline int32 ReadNoEndian<long_long>(u_native id, longlong * pData,
                       int32 count) */
  local_48.tv_sec = local_48.tv_sec * 1000;
  OS_FileRead(statsFile,&local_48,8);
                    /* Begin: inline int32 ReadNoEndian<long_long>(u_native id, longlong * pData,
                       int32 count) */
  OS_FileRead(statsFile,&firstStartTime,8);
                    /* Begin: inline int32 ReadNoEndian<int>(u_native id, int * pData, int32 count)
                        */
  OS_FileRead(statsFile,&currentDayindex,4);
                    /* Begin: inline int32 ReadNoEndian<int>(u_native id, int * pData, int32 count)
                        */
  OS_FileRead(statsFile,DailyUse,0x1c);
                    /* Begin: inline int32 ReadNoEndian<int>(u_native id, int * pData, int32 count)
                        */
  OVar2 = OS_FileRead(statsFile,TimeInBackground,0x1c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(OVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46bde0` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x46bde4` | **INT_ADD** | `(unique, 0x10000099, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x46bde4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x46bde4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 4 | `0x46bde8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x46bdf8` | **CALL** | `` | `(ram, 0x31d6f0, 8), (unique, 0x100000a1, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 6 | `0x46bdf8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x46bdf8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x46bdf8` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x46bdfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x46be04` | **CALL** | `` | `(ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 11 | `0x46be04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46be04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x46be10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x46be18` | **INT_MULT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3e8, 8)` | Integer multiplication |
| 15 | `0x46be24` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 16 | `0x46be24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x46be24` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x46be38` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000061, 8), (...` | Direct function call |
| 19 | `0x46be38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x46be38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x46be38` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0x9bf118, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x46be4c` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000079, 8), (...` | Direct function call |
| 23 | `0x46be4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x46be4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x46be4c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x9d0bec, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x46be60` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000069, 8), (...` | Direct function call |
| 27 | `0x46be60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x46be60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x46be60` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0x9d0afc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x46be74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000071, 8), (...` | Direct function call |
| 31 | `0x46be74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x46be74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x46be74` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x9d0b74, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x46be78` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 35 | `0x46be78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x46be78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 37 | `0x46be80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 38 | `0x46be84` | **CBRANCH** | `` | `(ram, 0x46be98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x46be94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x46be98` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 41 | `0x46be98` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 42 | `0x46be98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x46be98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| statsFile | (register, 0x4000, 8) | ? | — | 65 | 364 | 299 |
| lVar1 | (unique, 0x10000048, 8) | ? | — | 21 | 161 | 140 |
| local_48 | (register, 0x4040, 8) | ? | — | 60 | 308 | 248 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 306 | 306 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 306 | 307 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 60 | 307 | 247 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 308 | 309 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 309 | 310 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 310 | 311 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 311 | 312 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 312 | 313 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 313 | 313 | 0 |
| local_28 | (register, 0x4040, 8) | ? | — | 22 | 314 | 292 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 314 | 315 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 315 | 316 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 316 | 317 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 317 | 318 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 318 | 319 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 319 | 320 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 106 | 321 | 215 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 321 | 321 | 0 |
| OVar2 | (register, 0x4000, 4) | ? | — | 97 | 135 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| statsFile | typedef OSFile void * | 1 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 47

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46bdd0 | — |
| block_1 | BlockNode | B1 | 0x46be98 | — |
| block_2 | BlockNode | B2 | 0x46be88 | — |
| stmt_0 | StmtNode | call | 0x46bde0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x46bde4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x46bde4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46bde4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46bde8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_10 | StmtNode | call | 0x46bdf8 | 5 |
| expr_11 | ExprNode | None (ram, 0x31d6f0, 8), (unique, 0x100000a1, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x46bdf8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46bdf8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46bdf8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x46bdfc | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x46be04 | 10 |
| expr_21 | ExprNode | None (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x46be04 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46be04 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46be10 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x46be18 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3e8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x46be24 | 15 |
| expr_31 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_32 | StmtNode | assignment | 0x46be24 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46be24 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | call | 0x46be38 | 18 |
| expr_37 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000061, 8), (con... | — | — |
| stmt_38 | StmtNode | assignment | 0x46be38 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x46be38 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x46be38 | 21 |
| expr_43 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0x9bf118, 8) | — | — |
| stmt_44 | StmtNode | call | 0x46be4c | 22 |
| expr_45 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000079, 8), (con... | — | — |
| stmt_46 | StmtNode | assignment | 0x46be4c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46be4c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x46be4c | 25 |
| expr_51 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x9d0bec, 8) | — | — |
| stmt_52 | StmtNode | call | 0x46be60 | 26 |
| expr_53 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000069, 8), (con... | — | — |
| stmt_54 | StmtNode | assignment | 0x46be60 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x46be60 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46be60 | 29 |
| expr_59 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0x9d0afc, 8) | — | — |
| stmt_60 | StmtNode | call | 0x46be74 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_62 | StmtNode | assignment | 0x46be74 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x61, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x46be74 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x61, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x46be74 | 33 |
| expr_67 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0x9d0b74, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x46be78 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | load | 0x46be78 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x46be78 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x46be80 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x46be84 | 38 |
| expr_77 | ExprNode | None (ram, 0x46be98, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | return | 0x46be94 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x46be98 | 40 |
| expr_81 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | return | 0x46be98 | 41 |
| expr_83 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46be98 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x87, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x46be98 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x87, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46bde0 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x46bde4 | (unique, 0x10000099, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x10000099, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x46bde4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x46bde4 | (unique, 0xc200, 8) = cast((unique, 0x10000099, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8) | inferred |
| 4 | 0x46bde8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 5 | 0x46bdf8 | (ram, 0x31d6f0, 8)((unique, 0x100000a1, 8), (unique, 0x23700, 8), (const, 0x6, 4)) |  | (ram, 0x31d6f0, 8), (unique, 0x100000a1, 8), (unique, 0x23700, 8), ... | inferred |
| 6 | 0x46bdf8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x26, 4) | inferred |
| 7 | 0x46bdf8 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x26, 4) | inferred |
| 8 | 0x46bdf8 | (unique, 0x100000a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x46bdfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 10 | 0x46be04 | (ram, 0x3316c0, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 11 | 0x46be04 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x30, 4) | inferred |
| 12 | 0x46be04 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x30, 4) | inferred |
| 13 | 0x46be10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 14 | 0x46be18 | (register, 0x4040, 8) = int_mult((stack, 0xffffffffffffffb8, 8), (const, 0x3e8, 8)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3e8, 8) | inferred |
| 15 | 0x46be24 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 16 | 0x46be24 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x41, 4) | inferred |
| 17 | 0x46be24 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x41, 4) | inferred |
| 18 | 0x46be38 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x10000061, 8), (const, 0x8, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000061, 8),... | inferred |
| 19 | 0x46be38 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x48, 4) | inferred |
| 20 | 0x46be38 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x48, 4) | inferred |
| 21 | 0x46be38 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf118, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0x9bf118, 8) | inferred |
| 22 | 0x46be4c | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x10000079, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000079, 8),... | inferred |
| 23 | 0x46be4c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4f, 4) | inferred |
| 24 | 0x46be4c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4) | inferred |
| 25 | 0x46be4c | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0bec, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x9d0bec, 8) | inferred |
| 26 | 0x46be60 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x10000069, 8), (const, 0x1c, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000069, 8),... | inferred |
| 27 | 0x46be60 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x58, 4) | inferred |
| 28 | 0x46be60 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x58, 4) | inferred |
| 29 | 0x46be60 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0afc, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0x9d0afc, 8) | inferred |
| 30 | 0x46be74 | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x10000071, 8), (const, 0x1c, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000071, 8),... | inferred |
| 31 | 0x46be74 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x61, 4) | inferred |
| 32 | 0x46be74 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x61, 4) | inferred |
| 33 | 0x46be74 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0b74, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x9d0b74, 8) | inferred |
| 34 | 0x46be78 | (unique, 0x100000a9, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100000a9, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 35 | 0x46be78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x46be78 | (unique, 0xc200, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8) | inferred |
| 37 | 0x46be80 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 38 | 0x46be84 | if ((register, 0x108, 1)) goto (ram, 0x46be98, 1) |  | (ram, 0x46be98, 1), (register, 0x108, 1) | inferred |
| 39 | 0x46be94 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x46be98 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x46be98 | return  |  | (const, 0x1, 4) | inferred |
| 42 | 0x46be98 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x87, 4) | inferred |
| 43 | 0x46be98 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x87, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x46bdd0\n0x46be84"]
    BB1["Block 1\n0x46be98\n0x46be98"]
    BB2["Block 2\n0x46be88\n0x46be94"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46bdd0 | 0x46be84 | 0 | 2 |
| 1 | 0x46be98 | 0x46be98 | 1 | 0 |
| 2 | 0x46be88 | 0x46be94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x46bdd0\n0x46be87"]
    BB1["Block 1\n0x46be88\n0x46be97"]
    BB2["Block 2\n0x46be98\n0x46be9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46bdd0 | 0x46be87 | 46 |
| 1 | 0x46be88 | 0x46be97 | 4 |
| 2 | 0x46be98 | 0x46be9b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | statsFile | typedef OSFile void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x3316c0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadUsage["LoadUsage"]
    None_callee[""]
    LoadUsage -->|"call"| None_callee
    ReadBytes_callee["ReadBytes"]
    LoadUsage -->|"call"| ReadBytes_callee
    gettimeofday_callee["gettimeofday"]
    LoadUsage -->|"call"| gettimeofday_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadUsage -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadUsage -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadUsage -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadUsage -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadUsage -->|"call"| OS_FileRead_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadUsage -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x46bde0` | No | No |  |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x46bdf8` | No | Yes | ReadBytes |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x46be04` | No | Yes | gettimeofday |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46be24` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46be38` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46be4c` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46be60` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46be74` | No | Yes | OS_FileRead |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x46be98` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f138` | — | — | INDIRECTION | No | Yes |
| `0x8a9998` | — | — | DATA | No | Yes |
