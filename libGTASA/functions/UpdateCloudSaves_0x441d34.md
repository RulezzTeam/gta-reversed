# Function: `UpdateCloudSaves`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441d34` |
| **Signature** | `void UpdateCloudSaves(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x441d34` .. `0x441e13` |

## Function Metadata

**Comment:**

CloudSaves.cpp:82
DWARF DIE: 27e209
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x441d34
 * Signature: void UpdateCloudSaves(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gettimeofday @ 0x3316c0 | <EXTERNAL>
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: IsSCSignedIn @ 0x32daf0 | <EXTERNAL>
 * CALLEE: cloudGetBufferPtr @ 0x32d1b0 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: byte | byte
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
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CloudSaves.cpp:82
   DWARF DIE: 27e209
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void UpdateCloudSaves(void)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  timeval local_40;
  
                    /* Unresolved local var: longlong currTime@[???] */
                    /* Begin: inline longlong getUnixTime(void)
                       Unresolved local var: timeval tv@[???] */
  gettimeofday(&local_40,(__timezone_ptr_t)0x0);
  if (UpdateCloudSaves::lastUpdateCheck + 0x1e <= local_40.tv_sec * 1000) {
                    /* Begin: inline bool IsSCCloudAvailable(void) */
    uVar1 = NextCheckTime + 5000;
    uVar3 = OS_TimeMS();
    if (uVar1 < uVar3) {
      bVar2 = IsSCSignedIn();
      TempSignIn = (bool)(bVar2 & 1);
      NextCheckTime = OS_TimeMS();
    }
    if (((TempSignIn != false) && (lVar4 = cloudGetBufferPtr(), lVar4 == 0)) &&
       (CloudSaveState == 9)) {
                    /* Begin: inline longlong getUnixTime(void)
                       Unresolved local var: timeval tv@[???] */
      CloudSaveState = 1;
      gettimeofday(&local_40,(__timezone_ptr_t)0x0);
      UpdateCloudSaves::lastUpdateCheck = local_40.tv_sec * 1000;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x441d34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x441d34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x441d50` | **CALL** | `` | `(ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8)` | Direct function call |
| 3 | `0x441d50` | **INDIRECT** | `(ram, 0x9be560, 8)` | `(ram, 0x9be560, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x441d50` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x441d50` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x441d50` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x441d50` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x441d64` | **INT_MULT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8)` | Integer multiplication |
| 9 | `0x441d68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(ram, 0x9be560, 8), (const, 0x1e, 8)` | Integer addition |
| 10 | `0x441d70` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than-or-equal (<=) |
| 11 | `0x441d70` | **CBRANCH** | `` | `(ram, 0x441e00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x441d84` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9be554, 4), (const, 0x1388, 4)` | Integer addition |
| 13 | `0x441d88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 14 | `0x441d88` | **INDIRECT** | `(ram, 0x9be560, 8)` | `(ram, 0x9be560, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x441d88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x441d88` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x441d88` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x441d88` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x441d8c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 20 | `0x441d90` | **CBRANCH** | `` | `(ram, 0x441db0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x441d94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32daf0, 8)` | Direct function call |
| 22 | `0x441d94` | **INDIRECT** | `(ram, 0x9be560, 8)` | `(ram, 0x9be560, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x441d94` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x441d94` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x441d94` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x441d94` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x441da0` | **INT_AND** | `(unique, 0x10000061, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x441da0` | **CAST** | `(unique, 0x74700, 1)` | `(unique, 0x10000061, 1)` | Type cast without changing bit representation |
| 29 | `0x441da8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 30 | `0x441da8` | **INDIRECT** | `(ram, 0x9be560, 8)` | `(ram, 0x9be560, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x441da8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x441da8` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(unique, 0x74700, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x441da8` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x441da8` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x441db0` | **MULTIEQUAL** | `(ram, 0x9be560, 8)` | `(ram, 0x9be560, 8), (ram, 0x9be560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x441db0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x441db0` | **MULTIEQUAL** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (ram, 0x9be550, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x441db0` | **MULTIEQUAL** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x441db0` | **MULTIEQUAL** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (ram, 0x9be558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x441dbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be550, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x441dbc` | **CBRANCH** | `` | `(ram, 0x441e00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x441dc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d1b0, 8)` | Direct function call |
| 43 | `0x441dc0` | **INDIRECT** | `(ram, 0x9be560, 8)` | `(ram, 0x9be560, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x441dc0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x441dc0` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x441dc0` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x441dc0` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x441dc4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x441dc4` | **CBRANCH** | `` | `(ram, 0x441e00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x441dd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be558, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 51 | `0x441dd8` | **CBRANCH** | `` | `(ram, 0x441e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x441de8` | **COPY** | `(ram, 0x9be558, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 53 | `0x441dec` | **CALL** | `` | `(ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8)` | Direct function call |
| 54 | `0x441dec` | **INDIRECT** | `(ram, 0x9be560, 8)` | `(ram, 0x9be560, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x441dec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x441dec` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x441dec` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x441dec` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x441df8` | **INT_MULT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8)` | Integer multiplication |
| 60 | `0x441e00` | **MULTIEQUAL** | `(ram, 0x9be560, 8)` | `(ram, 0x9be560, 8), (ram, 0x9be560, 8), (ram, 0x9be560, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x441e00` | **MULTIEQUAL** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x441e00` | **MULTIEQUAL** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x441e00` | **MULTIEQUAL** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x441e10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x441e10` | **COPY** | `(ram, 0x9be560, 8)` | `(ram, 0x9be560, 8)` | Direct copy/assignment of a value |
| 66 | `0x441e10` | **COPY** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1)` | Direct copy/assignment of a value |
| 67 | `0x441e10` | **COPY** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4)` | Direct copy/assignment of a value |
| 68 | `0x441e10` | **COPY** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 61 | 67 | 6 |
| bVar2 | (register, 0x4000, 1) | ? | — | 78 | 82 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 364 | 364 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 32 | 365 | 333 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 365 | 371 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 366 | 367 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 367 | 371 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 368 | 371 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 368 | 369 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 131 | 369 | 238 |
| uVar3 | (register, 0x4000, 4) | ? | — | 66 | 67 | 1 |
| lVar4 | (register, 0x4000, 8) | ? | — | 100 | 101 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x441db0 | INDIRECT@0x441dc0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 25

## Decompiler AST

Nodes: 147 | Edges: 146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x441d34 | — |
| block_1 | BlockNode | B1 | 0x441d74 | — |
| block_2 | BlockNode | B2 | 0x441d94 | — |
| block_3 | BlockNode | B3 | 0x441db0 | — |
| block_4 | BlockNode | B4 | 0x441dc0 | — |
| block_5 | BlockNode | B5 | 0x441dc8 | — |
| block_6 | BlockNode | B6 | 0x441ddc | — |
| block_7 | BlockNode | B7 | 0x441e00 | — |
| stmt_0 | StmtNode | assignment | 0x441d34 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x441d34 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x441d50 | 2 |
| expr_5 | ExprNode | None (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x441d50 | 3 |
| expr_7 | ExprNode | (ram, 0x9be560, 8) (ram, 0x9be560, 8), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x441d50 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x441d50 | 5 |
| expr_11 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x441d50 | 6 |
| expr_13 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x441d50 | 7 |
| expr_15 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x441d64 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x441d68 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (ram, 0x9be560, 8), (const, 0x1e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x441d70 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x441d70 | 11 |
| expr_23 | ExprNode | None (ram, 0x441e00, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x441d84 | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9be554, 4), (const, 0x1388, 4) | — | — |
| stmt_26 | StmtNode | call | 0x441d88 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x441d88 | 14 |
| expr_29 | ExprNode | (ram, 0x9be560, 8) (ram, 0x9be560, 8), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x441d88 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x441d88 | 16 |
| expr_33 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x441d88 | 17 |
| expr_35 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x441d88 | 18 |
| expr_37 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x441d8c | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x441d90 | 20 |
| expr_41 | ExprNode | None (ram, 0x441db0, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | call | 0x441d94 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x32daf0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x441d94 | 22 |
| expr_45 | ExprNode | (ram, 0x9be560, 8) (ram, 0x9be560, 8), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x441d94 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x441d94 | 24 |
| expr_49 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x441d94 | 25 |
| expr_51 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x4e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x441d94 | 26 |
| expr_53 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x4e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x441da0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000061, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x441da0 | 28 |
| expr_57 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000061, 1) | — | — |
| stmt_58 | StmtNode | call | 0x441da8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x441da8 | 30 |
| expr_61 | ExprNode | (ram, 0x9be560, 8) (ram, 0x9be560, 8), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x441da8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x441da8 | 32 |
| expr_65 | ExprNode | (ram, 0x9be550, 1) (unique, 0x74700, 1), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x441da8 | 33 |
| expr_67 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x441da8 | 34 |
| expr_69 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x441db0 | 35 |
| expr_71 | ExprNode | (ram, 0x9be560, 8) (ram, 0x9be560, 8), (ram, 0x9be560, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x441db0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x441db0 | 37 |
| expr_75 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (ram, 0x9be550, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x441db0 | 38 |
| expr_77 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x441db0 | 39 |
| expr_79 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (ram, 0x9be558, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x441dbc | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be550, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x441dbc | 41 |
| expr_83 | ExprNode | None (ram, 0x441e00, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x441dc0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x32d1b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x441dc0 | 43 |
| expr_87 | ExprNode | (ram, 0x9be560, 8) (ram, 0x9be560, 8), (const, 0x64, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x441dc0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x64, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x441dc0 | 45 |
| expr_91 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x64, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x441dc0 | 46 |
| expr_93 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x64, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x441dc0 | 47 |
| expr_95 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x64, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x441dc4 | 48 |
| expr_97 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x441dc4 | 49 |
| expr_99 | ExprNode | None (ram, 0x441e00, 1), (unique, 0x31400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x441dd4 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (ram, 0x9be558, 4), (const, 0x9, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x441dd8 | 51 |
| expr_103 | ExprNode | None (ram, 0x441e00, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x441de8 | 52 |
| expr_105 | ExprNode | (ram, 0x9be558, 4) (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | call | 0x441dec | 53 |
| expr_107 | ExprNode | None (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x441dec | 54 |
| expr_109 | ExprNode | (ram, 0x9be560, 8) (ram, 0x9be560, 8), (const, 0x7f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x441dec | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x7f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x441dec | 56 |
| expr_113 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x7f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x441dec | 57 |
| expr_115 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x7f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x441dec | 58 |
| expr_117 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x7f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x441df8 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x441e00 | 60 |
| expr_121 | ExprNode | (ram, 0x9be560, 8) (ram, 0x9be560, 8), (ram, 0x9be560, 8), (ram, 0x9be560, 8)... | — | — |
| stmt_122 | StmtNode | assignment | 0x441e00 | 61 |
| expr_123 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1)... | — | — |
| stmt_124 | StmtNode | assignment | 0x441e00 | 62 |
| expr_125 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4)... | — | — |
| stmt_126 | StmtNode | assignment | 0x441e00 | 63 |
| expr_127 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4)... | — | — |
| stmt_128 | StmtNode | return | 0x441e10 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x441e10 | 65 |
| expr_131 | ExprNode | (ram, 0x9be560, 8) (ram, 0x9be560, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x441e10 | 66 |
| expr_133 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x441e10 | 67 |
| expr_135 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x441e10 | 68 |
| expr_137 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x441d34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x441d34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x441d50 | (ram, 0x3316c0, 8)((register, 0x8, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x441d50 | (ram, 0x9be560, 8) = indirect((ram, 0x9be560, 8), (const, 0x19, 4)) | (ram, 0x9be560, 8) | (ram, 0x9be560, 8), (const, 0x19, 4) | inferred |
| 4 | 0x441d50 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x19, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x19, 4) | inferred |
| 5 | 0x441d50 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x19, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x19, 4) | inferred |
| 6 | 0x441d50 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x19, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x19, 4) | inferred |
| 7 | 0x441d50 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x19, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x19, 4) | inferred |
| 8 | 0x441d64 | (register, 0x4040, 8) = int_mult((stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8) | inferred |
| 9 | 0x441d68 | (unique, 0x23700, 8) = (ram, 0x9be560, 8) + (const, 0x1e, 8) | (unique, 0x23700, 8) | (ram, 0x9be560, 8), (const, 0x1e, 8) | exact |
| 10 | 0x441d70 | (unique, 0x2400, 1) = int_slessequal((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x441d70 | if ((unique, 0x2400, 1)) goto (ram, 0x441e00, 1) |  | (ram, 0x441e00, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x441d84 | (unique, 0x23d00, 4) = (ram, 0x9be554, 4) + (const, 0x1388, 4) | (unique, 0x23d00, 4) | (ram, 0x9be554, 4), (const, 0x1388, 4) | exact |
| 13 | 0x441d88 | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 14 | 0x441d88 | (ram, 0x9be560, 8) = indirect((ram, 0x9be560, 8), (const, 0x42, 4)) | (ram, 0x9be560, 8) | (ram, 0x9be560, 8), (const, 0x42, 4) | inferred |
| 15 | 0x441d88 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x42, 4) | inferred |
| 16 | 0x441d88 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x42, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x42, 4) | inferred |
| 17 | 0x441d88 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x42, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x42, 4) | inferred |
| 18 | 0x441d88 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x42, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x42, 4) | inferred |
| 19 | 0x441d8c | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (register, 0x4000, 4) | inferred |
| 20 | 0x441d90 | if ((register, 0x105, 1)) goto (ram, 0x441db0, 1) |  | (ram, 0x441db0, 1), (register, 0x105, 1) | inferred |
| 21 | 0x441d94 | (register, 0x4000, 1) = (ram, 0x32daf0, 8)() | (register, 0x4000, 1) | (ram, 0x32daf0, 8) | inferred |
| 22 | 0x441d94 | (ram, 0x9be560, 8) = indirect((ram, 0x9be560, 8), (const, 0x4e, 4)) | (ram, 0x9be560, 8) | (ram, 0x9be560, 8), (const, 0x4e, 4) | inferred |
| 23 | 0x441d94 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x4e, 4) | inferred |
| 24 | 0x441d94 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x4e, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x4e, 4) | inferred |
| 25 | 0x441d94 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x4e, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x4e, 4) | inferred |
| 26 | 0x441d94 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x4e, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x4e, 4) | inferred |
| 27 | 0x441da0 | (unique, 0x10000061, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x10000061, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 28 | 0x441da0 | (unique, 0x74700, 1) = cast((unique, 0x10000061, 1)) | (unique, 0x74700, 1) | (unique, 0x10000061, 1) | inferred |
| 29 | 0x441da8 | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 30 | 0x441da8 | (ram, 0x9be560, 8) = indirect((ram, 0x9be560, 8), (const, 0x58, 4)) | (ram, 0x9be560, 8) | (ram, 0x9be560, 8), (const, 0x58, 4) | inferred |
| 31 | 0x441da8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x58, 4) | inferred |
| 32 | 0x441da8 | (ram, 0x9be550, 1) = indirect((unique, 0x74700, 1), (const, 0x58, 4)) | (ram, 0x9be550, 1) | (unique, 0x74700, 1), (const, 0x58, 4) | inferred |
| 33 | 0x441da8 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x58, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x58, 4) | inferred |
| 34 | 0x441da8 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x58, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x58, 4) | inferred |
| 35 | 0x441db0 | (ram, 0x9be560, 8) = phi((ram, 0x9be560, 8), (ram, 0x9be560, 8)) | (ram, 0x9be560, 8) | (ram, 0x9be560, 8), (ram, 0x9be560, 8) | inferred |
| 36 | 0x441db0 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 37 | 0x441db0 | (ram, 0x9be550, 1) = phi((ram, 0x9be550, 1), (ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (ram, 0x9be550, 1) | inferred |
| 38 | 0x441db0 | (ram, 0x9be554, 4) = phi((ram, 0x9be554, 4), (register, 0x4000, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (register, 0x4000, 4) | inferred |
| 39 | 0x441db0 | (ram, 0x9be558, 4) = phi((ram, 0x9be558, 4), (ram, 0x9be558, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (ram, 0x9be558, 4) | inferred |
| 40 | 0x441dbc | (unique, 0x31500, 1) = int_notequal((ram, 0x9be550, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be550, 1), (const, 0x0, 1) | inferred |
| 41 | 0x441dbc | if ((unique, 0x31500, 1)) goto (ram, 0x441e00, 1) |  | (ram, 0x441e00, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x441dc0 | (register, 0x4000, 8) = (ram, 0x32d1b0, 8)() | (register, 0x4000, 8) | (ram, 0x32d1b0, 8) | inferred |
| 43 | 0x441dc0 | (ram, 0x9be560, 8) = indirect((ram, 0x9be560, 8), (const, 0x64, 4)) | (ram, 0x9be560, 8) | (ram, 0x9be560, 8), (const, 0x64, 4) | inferred |
| 44 | 0x441dc0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x64, 4) | inferred |
| 45 | 0x441dc0 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x64, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x64, 4) | inferred |
| 46 | 0x441dc0 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x64, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x64, 4) | inferred |
| 47 | 0x441dc0 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x64, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x64, 4) | inferred |
| 48 | 0x441dc4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x441dc4 | if ((unique, 0x31400, 1)) goto (ram, 0x441e00, 1) |  | (ram, 0x441e00, 1), (unique, 0x31400, 1) | inferred |
| 50 | 0x441dd4 | (register, 0x108, 1) = int_equal((ram, 0x9be558, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (ram, 0x9be558, 4), (const, 0x9, 4) | inferred |
| 51 | 0x441dd8 | if ((register, 0x108, 1)) goto (ram, 0x441e00, 1) |  | (ram, 0x441e00, 1), (register, 0x108, 1) | inferred |
| 52 | 0x441de8 | (ram, 0x9be558, 4) = copy((const, 0x1, 4)) | (ram, 0x9be558, 4) | (const, 0x1, 4) | inferred |
| 53 | 0x441dec | (ram, 0x3316c0, 8)((register, 0x8, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | inferred |
| 54 | 0x441dec | (ram, 0x9be560, 8) = indirect((ram, 0x9be560, 8), (const, 0x7f, 4)) | (ram, 0x9be560, 8) | (ram, 0x9be560, 8), (const, 0x7f, 4) | inferred |
| 55 | 0x441dec | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x7f, 4) | inferred |
| 56 | 0x441dec | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x7f, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x7f, 4) | inferred |
| 57 | 0x441dec | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x7f, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x7f, 4) | inferred |
| 58 | 0x441dec | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x7f, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x7f, 4) | inferred |
| 59 | 0x441df8 | (register, 0x4040, 8) = int_mult((stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8) | inferred |
| 60 | 0x441e00 | (ram, 0x9be560, 8) = phi((ram, 0x9be560, 8), (ram, 0x9be560, 8), (ram, 0x9be560, 8), (ram, 0x9be560, 8), (register, 0x4040, 8)) | (ram, 0x9be560, 8) | (ram, 0x9be560, 8), (ram, 0x9be560, 8), (ram, 0x9be560, 8), (ram, 0... | inferred |
| 61 | 0x441e00 | (ram, 0x9be550, 1) = phi((ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0... | inferred |
| 62 | 0x441e00 | (ram, 0x9be554, 4) = phi((ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0... | inferred |
| 63 | 0x441e00 | (ram, 0x9be558, 4) = phi((ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0... | inferred |
| 64 | 0x441e10 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x441e10 | (ram, 0x9be560, 8) = copy((ram, 0x9be560, 8)) | (ram, 0x9be560, 8) | (ram, 0x9be560, 8) | inferred |
| 66 | 0x441e10 | (ram, 0x9be550, 1) = copy((ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1) | inferred |
| 67 | 0x441e10 | (ram, 0x9be554, 4) = copy((ram, 0x9be554, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4) | inferred |
| 68 | 0x441e10 | (ram, 0x9be558, 4) = copy((ram, 0x9be558, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x441d34\n0x441d70"]
    BB1["Block 1\n0x441d74\n0x441d90"]
    BB2["Block 2\n0x441d94\n0x441dac"]
    BB3["Block 3\n0x441db0\n0x441dbc"]
    BB4["Block 4\n0x441dc0\n0x441dc4"]
    BB5["Block 5\n0x441dc8\n0x441dd8"]
    BB6["Block 6\n0x441ddc\n0x441dfc"]
    BB7["Block 7\n0x441e00\n0x441e10"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441d34 | 0x441d70 | 0 | 2 |
| 1 | 0x441d74 | 0x441d90 | 1 | 2 |
| 2 | 0x441d94 | 0x441dac | 1 | 1 |
| 3 | 0x441db0 | 0x441dbc | 2 | 2 |
| 4 | 0x441dc0 | 0x441dc4 | 1 | 2 |
| 5 | 0x441dc8 | 0x441dd8 | 1 | 2 |
| 6 | 0x441ddc | 0x441dfc | 1 | 1 |
| 7 | 0x441e00 | 0x441e10 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x441d34\n0x441d73"]
    BB1["Block 1\n0x441d74\n0x441d93"]
    BB2["Block 2\n0x441d94\n0x441daf"]
    BB3["Block 3\n0x441db0\n0x441dbf"]
    BB4["Block 4\n0x441dc0\n0x441dc7"]
    BB5["Block 5\n0x441dc8\n0x441ddb"]
    BB6["Block 6\n0x441ddc\n0x441dff"]
    BB7["Block 7\n0x441e00\n0x441e13"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x441d34 | 0x441d73 | 16 |
| 1 | 0x441d74 | 0x441d93 | 8 |
| 2 | 0x441d94 | 0x441daf | 7 |
| 3 | 0x441db0 | 0x441dbf | 4 |
| 4 | 0x441dc0 | 0x441dc7 | 2 |
| 5 | 0x441dc8 | 0x441ddb | 5 |
| 6 | 0x441ddc | 0x441dff | 9 |
| 7 | 0x441e00 | 0x441e13 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3316c0, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x32daf0, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x32d1b0, 8) |
| call_arg | callee: (ram, 0x3316c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateCloudSaves["UpdateCloudSaves"]
    UpdateCloudSaves_caller["UpdateCloudSaves"]
    UpdateCloudSaves_caller --> UpdateCloudSaves
    gettimeofday_callee["gettimeofday"]
    UpdateCloudSaves -->|"call"| gettimeofday_callee
    OS_TimeMS_callee["OS_TimeMS"]
    UpdateCloudSaves -->|"call"| OS_TimeMS_callee
    IsSCSignedIn_callee["IsSCSignedIn"]
    UpdateCloudSaves -->|"call"| IsSCSignedIn_callee
    OS_TimeMS_callee["OS_TimeMS"]
    UpdateCloudSaves -->|"call"| OS_TimeMS_callee
    cloudGetBufferPtr_callee["cloudGetBufferPtr"]
    UpdateCloudSaves -->|"call"| cloudGetBufferPtr_callee
    gettimeofday_callee["gettimeofday"]
    UpdateCloudSaves -->|"call"| gettimeofday_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCloudSaves` | `—` | `0x326e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x441d50` | No | Yes | gettimeofday |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x441d88` | No | Yes | OS_TimeMS |
| `IsSCSignedIn` | `<EXTERNAL>` | `0x32daf0` | `0x441d94` | No | Yes | IsSCSignedIn |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x441da8` | No | Yes | OS_TimeMS |
| `cloudGetBufferPtr` | `<EXTERNAL>` | `0x32d1b0` | `0x441dc0` | No | Yes | cloudGetBufferPtr |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x441dec` | No | Yes | gettimeofday |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9447c8` | — | — | DATA | No | Yes |
| `0x326e3c` | UpdateCloudSaves | — | COMPUTED_CALL | Yes | Yes |
| `0x86e2a0` | — | — | INDIRECTION | No | Yes |
| `0x8a5d28` | — | — | DATA | No | Yes |
