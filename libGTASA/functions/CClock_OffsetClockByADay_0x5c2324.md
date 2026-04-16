# Function: `OffsetClockByADay`

> **Qualified Name:** `CClock::OffsetClockByADay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c2324` |
| **Signature** | `void OffsetClockByADay(Bool bForward)` |
| **Return Type** | `void` |
| **Namespace** | `CClock` |
| **Class** | `CClock` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x5c2324` .. `0x5c241b` |

## Function Metadata

**Comment:**

Clock.cpp:398
DWARF DIE: 9891af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c2324
 * Qualified namespace: CClock
 * Class / struct (namespace): CClock
 * Signature: void OffsetClockByADay(Bool bForward)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: bool | bool
 * TYPE: typedef Bool uint32 | typedef Bool uint32
 * TYPE: byte | byte
 */

/* Clock.cpp:398
   DWARF DIE: 9891af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CClock::OffsetClockByADay(Bool bForward)

{
  byte bVar1;
  bool bVar2;
  uint8 uVar3;
  
  if (bForward == 0) {
    bVar2 = ms_nGameClockDays == '\x01';
    ms_nGameClockDays = ms_nGameClockDays + 0xff;
    if (bVar2) {
      bVar1 = ms_nGameClockMonths - 1;
      bVar2 = ms_nGameClockMonths != '\x01';
      ms_nGameClockMonths = 0xc;
      if (bVar2) {
        ms_nGameClockMonths = bVar1;
      }
      ms_nGameClockDays =
           *(uint8 *)((long)&CCam::Process_DW_PlaneCam3::fwd1 + (ulong)ms_nGameClockMonths + 3);
    }
    uVar3 = '\a';
    if (CurrentDay != '\x01') {
      uVar3 = CurrentDay + 0xff;
    }
  }
  else {
    bVar1 = ms_nGameClockDays + 1;
    uVar3 = ms_nGameClockMonths;
    ms_nGameClockDays = ms_nGameClockDays + '\x01';
    if (*(byte *)((long)&CCam::Process_DW_PlaneCam3::fwd1 + (ulong)ms_nGameClockMonths + 3) < bVar1)
    {
      ms_nGameClockDays = '\x01';
      uVar3 = '\x01';
      if ((byte)(ms_nGameClockMonths + 1) < 0xd) {
        uVar3 = ms_nGameClockMonths + '\x01';
      }
    }
    ms_nGameClockMonths = uVar3;
    uVar3 = '\x01';
    if ((byte)(CurrentDay + 1) < 8) {
      uVar3 = CurrentDay + '\x01';
    }
  }
  CurrentDay = uVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c2330` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x5c2330` | **CBRANCH** | `` | `(ram, 0x5c23a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5c2340` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1, 1)` | Integer addition |
| 3 | `0x5c2344` | **INT_ADD** | `(unique, 0x24300, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1, 1)` | Integer addition |
| 4 | `0x5c2348` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcbbc18, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5c2358` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (unique, 0x1000003e, 8)` | Integer addition |
| 6 | `0x5c2358` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7 | `0x5c2358` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x985cc4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c2358` | **INT_ADD** | `(unique, 0x1000003e, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer addition |
| 9 | `0x5c2358` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0x1000001e, 8)` | Type cast without changing bit representation |
| 10 | `0x5c2358` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 11 | `0x5c2360` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x4d400, 1), (unique, 0x24300, 1)` | Unsigned integer less-than (<) |
| 12 | `0x5c2360` | **CBRANCH** | `` | `(ram, 0x5c2380, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5c2360` | **COPY** | `(unique, 0x10000052, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 14 | `0x5c2360` | **COPY** | `(unique, 0x10000057, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 15 | `0x5c2368` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1, 1)` | Integer addition |
| 16 | `0x5c236c` | **COPY** | `(ram, 0xcbbc19, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x5c236c` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x5c2378` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x10000078, 1), (const, 0xd, 1)` | Unsigned integer less-than (<) |
| 19 | `0x5c2378` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5c2378` | **INT_ADD** | `(unique, 0x3c500, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1, 1)` | Integer addition |
| 21 | `0x5c2378` | **COPY** | `(unique, 0x10000053, 1)` | `(register, 0x4058, 1)` | Direct copy/assignment of a value |
| 22 | `0x5c2378` | **COPY** | `(unique, 0x10000054, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 23 | `0x5c2378` | **CAST** | `(unique, 0x10000078, 1)` | `(unique, 0x22f00, 1)` | Type cast without changing bit representation |
| 24 | `0x5c2380` | **MULTIEQUAL** | `(unique, 0x10000055, 1)` | `(unique, 0x10000052, 1), (unique, 0x10000053, 1), (unique, 0x10000054...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5c2380` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(unique, 0x10000057, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5c2380` | **COPY** | `(ram, 0xcbbc18, 1)` | `(unique, 0x10000055, 1)` | Direct copy/assignment of a value |
| 27 | `0x5c238c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1, 1)` | Integer addition |
| 28 | `0x5c23a0` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x10000079, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 29 | `0x5c23a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5c23a0` | **INT_ADD** | `(unique, 0x3c500, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1, 1)` | Integer addition |
| 31 | `0x5c23a0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x5c23a0` | **CAST** | `(unique, 0x10000079, 1)` | `(unique, 0x22f00, 1)` | Type cast without changing bit representation |
| 33 | `0x5c23a8` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(ram, 0xcbbc19, 1), (const, 0xff, 1)` | Integer addition |
| 34 | `0x5c23b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 35 | `0x5c23b4` | **CBRANCH** | `` | `(ram, 0x5c23ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5c23b4` | **COPY** | `(unique, 0x10000056, 1)` | `(unique, 0x78c00, 1)` | Direct copy/assignment of a value |
| 37 | `0x5c23c0` | **COPY** | `(register, 0x4058, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 38 | `0x5c23c8` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1, 1)` | Integer subtraction |
| 39 | `0x5c23cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 40 | `0x5c23d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5c23d0` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000050, 1), (unique, 0x10000051, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5c23d0` | **COPY** | `(unique, 0x10000050, 1)` | `(register, 0x4058, 1)` | Direct copy/assignment of a value |
| 43 | `0x5c23d0` | **COPY** | `(unique, 0x10000051, 1)` | `(unique, 0x78c00, 1)` | Direct copy/assignment of a value |
| 44 | `0x5c23e0` | **INT_ZEXT** | `(unique, 0xa600, 8)` | `(unique, 0x3b200, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x5c23e4` | **INT_ADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (unique, 0x10000046, 8)` | Integer addition |
| 46 | `0x5c23e4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 47 | `0x5c23e4` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x985cc4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5c23e4` | **INT_ADD** | `(unique, 0x10000046, 8)` | `(unique, 0xa600, 8), (const, 0x3, 8)` | Integer addition |
| 49 | `0x5c23e4` | **CAST** | `(unique, 0x10000058, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 50 | `0x5c23e4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 51 | `0x5c23ec` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5c23ec` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(unique, 0x10000056, 1), (unique, 0x4d400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5c23f8` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xff, 1)` | Integer addition |
| 54 | `0x5c2400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 55 | `0x5c2404` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 56 | `0x5c2408` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5c2408` | **COPY** | `(unique, 0x1000004e, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 58 | `0x5c2408` | **COPY** | `(unique, 0x1000004f, 1)` | `(unique, 0x78c00, 1)` | Direct copy/assignment of a value |
| 59 | `0x5c240c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000004e, 1), (unique, 0x1000004f, 1), (register, 0x4040, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5c240c` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5c240c` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5c2414` | **COPY** | `(ram, 0xcbbc1e, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 63 | `0x5c2418` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x5c2418` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 65 | `0x5c2418` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 66 | `0x5c2418` | **COPY** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x3c500, 1) | ? | — | 394 | 405 | 11 |
| uVar3 | (unique, 0x1000004e, 1) | ? | — | 394 | 446 | 52 |
| uVar3 | (unique, 0x1000004f, 1) | ? | — | 394 | 447 | 53 |
| uVar3 | (unique, 0x10000052, 1) | ? | — | 432 | 450 | 18 |
| uVar3 | (unique, 0x10000053, 1) | ? | — | 432 | 451 | 19 |
| uVar3 | (unique, 0x10000054, 1) | ? | — | 432 | 452 | 20 |
| uVar3 | (unique, 0x10000055, 1) | ? | — | 432 | 453 | 21 |
| uVar3 | (register, 0x4040, 1) | ? | — | 124 | 394 | 270 |
| uVar3 | (register, 0x4040, 1) | ? | — | 394 | 407 | 13 |
| bVar2 | (unique, 0x31300, 1) | ? | — | 134 | 135 | 1 |
| bVar2 | (register, 0x108, 1) | ? | — | 149 | 155 | 6 |
| bForward | (register, 0x4000, 4) | ? | — | 6 | 6 | 0 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 49 | 411 | 362 |
| bVar1 | (unique, 0x78c00, 1) | ? | — | 419 | 449 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bForward | typedef Bool uint32 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x10000055, 1) | 0x5c2380 | COPY@0x5c2380 |
| uVar3 | (register, 0x4040, 1) | 0x5c240c | COPY@0x5c2414 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 27

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c2324 | — |
| block_1 | BlockNode | B1 | 0x5c23a8 | — |
| block_2 | BlockNode | B2 | 0x5c23b8 | — |
| block_3 | BlockNode | B3 | 0x5c23d0 | — |
| block_4 | BlockNode | B4 | 0x5c23d0 | — |
| block_5 | BlockNode | B5 | 0x5c23ec | — |
| block_6 | BlockNode | B6 | 0x5c2408 | — |
| block_7 | BlockNode | B7 | 0x5c2334 | — |
| block_8 | BlockNode | B8 | 0x5c2364 | — |
| block_9 | BlockNode | B9 | 0x5c2378 | — |
| block_10 | BlockNode | B10 | 0x5c2380 | — |
| block_11 | BlockNode | B11 | 0x5c23a0 | — |
| block_12 | BlockNode | B12 | 0x5c240c | — |
| stmt_0 | StmtNode | assignment | 0x5c2330 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5c2330 | 1 |
| expr_3 | ExprNode | None (ram, 0x5c23a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c2340 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc19, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c2344 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 1) (ram, 0xcbbc19, 1), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c2348 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (ram, 0xcbbc18, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c2358 | 5 |
| expr_11 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5c2358 | 6 |
| expr_13 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c2358 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x985cc4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c2358 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c2358 | 9 |
| expr_19 | ExprNode | (unique, 0x10000068, 8) (unique, 0x1000001e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c2358 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000070, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c2360 | 11 |
| expr_23 | ExprNode | (unique, 0x2000, 1) (unique, 0x4d400, 1), (unique, 0x24300, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5c2360 | 12 |
| expr_25 | ExprNode | None (ram, 0x5c2380, 1), (unique, 0x2000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c2360 | 13 |
| expr_27 | ExprNode | (unique, 0x10000052, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c2360 | 14 |
| expr_29 | ExprNode | (unique, 0x10000057, 1) (unique, 0x22f00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c2368 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc18, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c236c | 16 |
| expr_33 | ExprNode | (ram, 0xcbbc19, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c236c | 17 |
| expr_35 | ExprNode | (register, 0x4058, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c2378 | 18 |
| expr_37 | ExprNode | (unique, 0x3600, 1) (unique, 0x10000078, 1), (const, 0xd, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5c2378 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c2378 | 20 |
| expr_41 | ExprNode | (unique, 0x3c500, 1) (ram, 0xcbbc18, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c2378 | 21 |
| expr_43 | ExprNode | (unique, 0x10000053, 1) (register, 0x4058, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c2378 | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 1) (unique, 0x3c500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c2378 | 23 |
| expr_47 | ExprNode | (unique, 0x10000078, 1) (unique, 0x22f00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c2380 | 24 |
| expr_49 | ExprNode | (unique, 0x10000055, 1) (unique, 0x10000052, 1), (unique, 0x10000053, 1), (un... | — | — |
| stmt_50 | StmtNode | assignment | 0x5c2380 | 25 |
| expr_51 | ExprNode | (ram, 0xcbbc19, 1) (unique, 0x10000057, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc1... | — | — |
| stmt_52 | StmtNode | assignment | 0x5c2380 | 26 |
| expr_53 | ExprNode | (ram, 0xcbbc18, 1) (unique, 0x10000055, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c238c | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc1e, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c23a0 | 28 |
| expr_57 | ExprNode | (unique, 0x3600, 1) (unique, 0x10000079, 1), (const, 0x8, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x5c23a0 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c23a0 | 30 |
| expr_61 | ExprNode | (unique, 0x3c500, 1) (ram, 0xcbbc1e, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c23a0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c23a0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000079, 1) (unique, 0x22f00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c23a8 | 33 |
| expr_67 | ExprNode | (unique, 0x78c00, 1) (ram, 0xcbbc19, 1), (const, 0xff, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c23b4 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (ram, 0xcbbc19, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x5c23b4 | 35 |
| expr_71 | ExprNode | None (ram, 0x5c23ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c23b4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000056, 1) (unique, 0x78c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c23c0 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 1) (const, 0xc, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c23c8 | 38 |
| expr_77 | ExprNode | (unique, 0x78c00, 1) (ram, 0xcbbc18, 1), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c23cc | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (ram, 0xcbbc18, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x5c23d0 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c23d0 | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000050, 1), (unique, 0x10000051, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c23d0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000050, 1) (register, 0x4058, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c23d0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000051, 1) (unique, 0x78c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c23e0 | 44 |
| expr_89 | ExprNode | (unique, 0xa600, 8) (unique, 0x3b200, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c23e4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (unique, 0x10000046, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5c23e4 | 46 |
| expr_93 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c23e4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x985cc4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c23e4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000046, 8) (unique, 0xa600, 8), (const, 0x3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c23e4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000058, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c23e4 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000060, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c23ec | 51 |
| expr_103 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (unique, 0x3b200, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c23ec | 52 |
| expr_105 | ExprNode | (ram, 0xcbbc19, 1) (unique, 0x10000056, 1), (unique, 0x4d400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c23f8 | 53 |
| expr_107 | ExprNode | (unique, 0x78c00, 1) (ram, 0xcbbc1e, 1), (const, 0xff, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c2400 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (ram, 0xcbbc1e, 1), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c2404 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 1) (const, 0x7, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x5c2408 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c2408 | 57 |
| expr_115 | ExprNode | (unique, 0x1000004e, 1) (register, 0x4040, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c2408 | 58 |
| expr_117 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x78c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c240c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 1) (unique, 0x1000004e, 1), (unique, 0x1000004f, 1), (regi... | — | — |
| stmt_120 | StmtNode | assignment | 0x5c240c | 60 |
| expr_121 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)... | — | — |
| stmt_122 | StmtNode | assignment | 0x5c240c | 61 |
| expr_123 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)... | — | — |
| stmt_124 | StmtNode | assignment | 0x5c2414 | 62 |
| expr_125 | ExprNode | (ram, 0xcbbc1e, 1) (register, 0x4040, 1) | — | — |
| stmt_126 | StmtNode | return | 0x5c2418 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c2418 | 64 |
| expr_129 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c2418 | 65 |
| expr_131 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c2418 | 66 |
| expr_133 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c2330 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5c2330 | if ((unique, 0x31500, 1)) goto (ram, 0x5c23a8, 1) |  | (ram, 0x5c23a8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x5c2340 | (unique, 0x22f00, 1) = (ram, 0xcbbc19, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc19, 1), (const, 0x1, 1) | exact |
| 3 | 0x5c2344 | (unique, 0x24300, 1) = (ram, 0xcbbc19, 1) + (const, 0x1, 1) | (unique, 0x24300, 1) | (ram, 0xcbbc19, 1), (const, 0x1, 1) | exact |
| 4 | 0x5c2348 | (register, 0x4050, 8) = int_zext((ram, 0xcbbc18, 1)) | (register, 0x4050, 8) | (ram, 0xcbbc18, 1) | inferred |
| 5 | 0x5c2358 | (unique, 0x10000070, 8) = (unique, 0x10000068, 8) + (unique, 0x1000003e, 8) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (unique, 0x1000003e, 8) | exact |
| 6 | 0x5c2358 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 7 | 0x5c2358 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x985cc4, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x985cc4, 8) | inferred |
| 8 | 0x5c2358 | (unique, 0x1000003e, 8) = (register, 0x4050, 8) + (const, 0x3, 8) | (unique, 0x1000003e, 8) | (register, 0x4050, 8), (const, 0x3, 8) | exact |
| 9 | 0x5c2358 | (unique, 0x10000068, 8) = cast((unique, 0x1000001e, 8)) | (unique, 0x10000068, 8) | (unique, 0x1000001e, 8) | inferred |
| 10 | 0x5c2358 | (unique, 0xcb00, 8) = cast((unique, 0x10000070, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000070, 8) | inferred |
| 11 | 0x5c2360 | (unique, 0x2000, 1) = int_less((unique, 0x4d400, 1), (unique, 0x24300, 1)) | (unique, 0x2000, 1) | (unique, 0x4d400, 1), (unique, 0x24300, 1) | inferred |
| 12 | 0x5c2360 | if ((unique, 0x2000, 1)) goto (ram, 0x5c2380, 1) |  | (ram, 0x5c2380, 1), (unique, 0x2000, 1) | inferred |
| 13 | 0x5c2360 | (unique, 0x10000052, 1) = copy((ram, 0xcbbc18, 1)) | (unique, 0x10000052, 1) | (ram, 0xcbbc18, 1) | inferred |
| 14 | 0x5c2360 | (unique, 0x10000057, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000057, 1) | (unique, 0x22f00, 1) | inferred |
| 15 | 0x5c2368 | (unique, 0x22f00, 1) = (ram, 0xcbbc18, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc18, 1), (const, 0x1, 1) | exact |
| 16 | 0x5c236c | (ram, 0xcbbc19, 1) = copy((const, 0x1, 1)) | (ram, 0xcbbc19, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x5c236c | (register, 0x4058, 1) = copy((const, 0x1, 1)) | (register, 0x4058, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x5c2378 | (unique, 0x3600, 1) = int_less((unique, 0x10000078, 1), (const, 0xd, 1)) | (unique, 0x3600, 1) | (unique, 0x10000078, 1), (const, 0xd, 1) | inferred |
| 19 | 0x5c2378 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 20 | 0x5c2378 | (unique, 0x3c500, 1) = (ram, 0xcbbc18, 1) + (const, 0x1, 1) | (unique, 0x3c500, 1) | (ram, 0xcbbc18, 1), (const, 0x1, 1) | exact |
| 21 | 0x5c2378 | (unique, 0x10000053, 1) = copy((register, 0x4058, 1)) | (unique, 0x10000053, 1) | (register, 0x4058, 1) | inferred |
| 22 | 0x5c2378 | (unique, 0x10000054, 1) = copy((unique, 0x3c500, 1)) | (unique, 0x10000054, 1) | (unique, 0x3c500, 1) | inferred |
| 23 | 0x5c2378 | (unique, 0x10000078, 1) = cast((unique, 0x22f00, 1)) | (unique, 0x10000078, 1) | (unique, 0x22f00, 1) | inferred |
| 24 | 0x5c2380 | (unique, 0x10000055, 1) = phi((unique, 0x10000052, 1), (unique, 0x10000053, 1), (unique, 0x10000054, 1)) | (unique, 0x10000055, 1) | (unique, 0x10000052, 1), (unique, 0x10000053, 1), (unique, 0x100000... | inferred |
| 25 | 0x5c2380 | (ram, 0xcbbc19, 1) = phi((unique, 0x10000057, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (unique, 0x10000057, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | inferred |
| 26 | 0x5c2380 | (ram, 0xcbbc18, 1) = copy((unique, 0x10000055, 1)) | (ram, 0xcbbc18, 1) | (unique, 0x10000055, 1) | inferred |
| 27 | 0x5c238c | (unique, 0x22f00, 1) = (ram, 0xcbbc1e, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc1e, 1), (const, 0x1, 1) | exact |
| 28 | 0x5c23a0 | (unique, 0x3600, 1) = int_less((unique, 0x10000079, 1), (const, 0x8, 1)) | (unique, 0x3600, 1) | (unique, 0x10000079, 1), (const, 0x8, 1) | inferred |
| 29 | 0x5c23a0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 30 | 0x5c23a0 | (unique, 0x3c500, 1) = (ram, 0xcbbc1e, 1) + (const, 0x1, 1) | (unique, 0x3c500, 1) | (ram, 0xcbbc1e, 1), (const, 0x1, 1) | exact |
| 31 | 0x5c23a0 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x5c23a0 | (unique, 0x10000079, 1) = cast((unique, 0x22f00, 1)) | (unique, 0x10000079, 1) | (unique, 0x22f00, 1) | inferred |
| 33 | 0x5c23a8 | (unique, 0x78c00, 1) = (ram, 0xcbbc19, 1) + (const, 0xff, 1) | (unique, 0x78c00, 1) | (ram, 0xcbbc19, 1), (const, 0xff, 1) | exact |
| 34 | 0x5c23b4 | (unique, 0x31300, 1) = int_equal((ram, 0xcbbc19, 1), (const, 0x1, 1)) | (unique, 0x31300, 1) | (ram, 0xcbbc19, 1), (const, 0x1, 1) | inferred |
| 35 | 0x5c23b4 | if ((unique, 0x31300, 1)) goto (ram, 0x5c23ec, 1) |  | (ram, 0x5c23ec, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x5c23b4 | (unique, 0x10000056, 1) = copy((unique, 0x78c00, 1)) | (unique, 0x10000056, 1) | (unique, 0x78c00, 1) | inferred |
| 37 | 0x5c23c0 | (register, 0x4058, 1) = copy((const, 0xc, 1)) | (register, 0x4058, 1) | (const, 0xc, 1) | inferred |
| 38 | 0x5c23c8 | (unique, 0x78c00, 1) = (ram, 0xcbbc18, 1) - (const, 0x1, 1) | (unique, 0x78c00, 1) | (ram, 0xcbbc18, 1), (const, 0x1, 1) | exact |
| 39 | 0x5c23cc | (register, 0x108, 1) = int_notequal((ram, 0xcbbc18, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xcbbc18, 1), (const, 0x1, 1) | inferred |
| 40 | 0x5c23d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5c23d0 | (unique, 0x3b200, 1) = phi((unique, 0x10000050, 1), (unique, 0x10000051, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000050, 1), (unique, 0x10000051, 1) | inferred |
| 42 | 0x5c23d0 | (unique, 0x10000050, 1) = copy((register, 0x4058, 1)) | (unique, 0x10000050, 1) | (register, 0x4058, 1) | inferred |
| 43 | 0x5c23d0 | (unique, 0x10000051, 1) = copy((unique, 0x78c00, 1)) | (unique, 0x10000051, 1) | (unique, 0x78c00, 1) | inferred |
| 44 | 0x5c23e0 | (unique, 0xa600, 8) = int_zext((unique, 0x3b200, 1)) | (unique, 0xa600, 8) | (unique, 0x3b200, 1) | inferred |
| 45 | 0x5c23e4 | (unique, 0x10000060, 8) = (unique, 0x10000058, 8) + (unique, 0x10000046, 8) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (unique, 0x10000046, 8) | exact |
| 46 | 0x5c23e4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 47 | 0x5c23e4 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x985cc4, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x985cc4, 8) | inferred |
| 48 | 0x5c23e4 | (unique, 0x10000046, 8) = (unique, 0xa600, 8) + (const, 0x3, 8) | (unique, 0x10000046, 8) | (unique, 0xa600, 8), (const, 0x3, 8) | exact |
| 49 | 0x5c23e4 | (unique, 0x10000058, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x10000058, 8) | (unique, 0x1000002e, 8) | inferred |
| 50 | 0x5c23e4 | (unique, 0xcb00, 8) = cast((unique, 0x10000060, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000060, 8) | inferred |
| 51 | 0x5c23ec | (ram, 0xcbbc18, 1) = phi((ram, 0xcbbc18, 1), (unique, 0x3b200, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (unique, 0x3b200, 1) | inferred |
| 52 | 0x5c23ec | (ram, 0xcbbc19, 1) = phi((unique, 0x10000056, 1), (unique, 0x4d400, 1)) | (ram, 0xcbbc19, 1) | (unique, 0x10000056, 1), (unique, 0x4d400, 1) | inferred |
| 53 | 0x5c23f8 | (unique, 0x78c00, 1) = (ram, 0xcbbc1e, 1) + (const, 0xff, 1) | (unique, 0x78c00, 1) | (ram, 0xcbbc1e, 1), (const, 0xff, 1) | exact |
| 54 | 0x5c2400 | (register, 0x108, 1) = int_notequal((ram, 0xcbbc1e, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xcbbc1e, 1), (const, 0x1, 1) | inferred |
| 55 | 0x5c2404 | (register, 0x4040, 1) = copy((const, 0x7, 1)) | (register, 0x4040, 1) | (const, 0x7, 1) | inferred |
| 56 | 0x5c2408 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x5c2408 | (unique, 0x1000004e, 1) = copy((register, 0x4040, 1)) | (unique, 0x1000004e, 1) | (register, 0x4040, 1) | inferred |
| 58 | 0x5c2408 | (unique, 0x1000004f, 1) = copy((unique, 0x78c00, 1)) | (unique, 0x1000004f, 1) | (unique, 0x78c00, 1) | inferred |
| 59 | 0x5c240c | (register, 0x4040, 1) = phi((unique, 0x1000004e, 1), (unique, 0x1000004f, 1), (register, 0x4040, 1), (unique, 0x3c500, 1)) | (register, 0x4040, 1) | (unique, 0x1000004e, 1), (unique, 0x1000004f, 1), (register, 0x4040... | inferred |
| 60 | 0x5c240c | (ram, 0xcbbc18, 1) = phi((ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0... | inferred |
| 61 | 0x5c240c | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0... | inferred |
| 62 | 0x5c2414 | (ram, 0xcbbc1e, 1) = copy((register, 0x4040, 1)) | (ram, 0xcbbc1e, 1) | (register, 0x4040, 1) | inferred |
| 63 | 0x5c2418 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x5c2418 | (ram, 0xcbbc18, 1) = copy((ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1) | inferred |
| 65 | 0x5c2418 | (ram, 0xcbbc19, 1) = copy((ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1) | inferred |
| 66 | 0x5c2418 | (ram, 0xcbbc1e, 1) = copy((ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5c2324\n0x5c2330"]
    BB1["Block 1\n0x5c23a8\n0x5c23b4"]
    BB2["Block 2\n0x5c23b8\n0x5c23d0"]
    BB3["Block 3\n0x5c23d0\n0x5c23d0"]
    BB4["Block 4\n0x5c23d0\n0x5c23e8"]
    BB5["Block 5\n0x5c23ec\n0x5c2408"]
    BB6["Block 6\n0x5c2408\n0x5c2408"]
    BB7["Block 7\n0x5c2334\n0x5c2360"]
    BB8["Block 8\n0x5c2364\n0x5c2378"]
    BB9["Block 9\n0x5c2378\n0x5c2378"]
    BB10["Block 10\n0x5c2380\n0x5c23a0"]
    BB11["Block 11\n0x5c23a0\n0x5c23a0"]
    BB12["Block 12\n0x5c240c\n0x5c2418"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c2324 | 0x5c2330 | 0 | 2 |
| 1 | 0x5c23a8 | 0x5c23b4 | 1 | 2 |
| 2 | 0x5c23b8 | 0x5c23d0 | 1 | 2 |
| 3 | 0x5c23d0 | 0x5c23d0 | 1 | 1 |
| 4 | 0x5c23d0 | 0x5c23e8 | 2 | 1 |
| 5 | 0x5c23ec | 0x5c2408 | 2 | 2 |
| 6 | 0x5c2408 | 0x5c2408 | 1 | 1 |
| 7 | 0x5c2334 | 0x5c2360 | 1 | 2 |
| 8 | 0x5c2364 | 0x5c2378 | 1 | 2 |
| 9 | 0x5c2378 | 0x5c2378 | 1 | 1 |
| 10 | 0x5c2380 | 0x5c23a0 | 3 | 2 |
| 11 | 0x5c23a0 | 0x5c23a0 | 1 | 1 |
| 12 | 0x5c240c | 0x5c2418 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5c2324\n0x5c2333"]
    BB1["Block 1\n0x5c2334\n0x5c2363"]
    BB2["Block 2\n0x5c2364\n0x5c237f"]
    BB3["Block 3\n0x5c2380\n0x5c23a7"]
    BB4["Block 4\n0x5c23a8\n0x5c23b7"]
    BB5["Block 5\n0x5c23b8\n0x5c23eb"]
    BB6["Block 6\n0x5c23ec\n0x5c240b"]
    BB7["Block 7\n0x5c240c\n0x5c241b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c2324 | 0x5c2333 | 4 |
| 1 | 0x5c2334 | 0x5c2363 | 12 |
| 2 | 0x5c2364 | 0x5c237f | 7 |
| 3 | 0x5c2380 | 0x5c23a7 | 10 |
| 4 | 0x5c23a8 | 0x5c23b7 | 4 |
| 5 | 0x5c23b8 | 0x5c23eb | 13 |
| 6 | 0x5c23ec | 0x5c240b | 8 |
| 7 | 0x5c240c | 0x5c241b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bForward | typedef Bool uint32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OffsetClockByADay["OffsetClockByADay"]
    OffsetClockByADay_caller["OffsetClockByADay"]
    OffsetClockByADay_caller --> OffsetClockByADay
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OffsetClockByADay` | `CClock` | `0x3224f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942328` | — | — | DATA | No | Yes |
| `0x3224fc` | CClock::OffsetClockByADay | CClock | COMPUTED_CALL | Yes | Yes |
| `0x877fc8` | — | — | INDIRECTION | No | Yes |
| `0x8ce008` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CClock::OffsetClockByADay | CClock | DATA | Yes | Yes |

## Class Context: `CClock`

```mermaid
classDiagram
    class CClock {
        undefined ?
        RestoreClock()
        Update()
        SetGameClock()
        OffsetClockByADay()
        GetIsTimeInRange()
    }
    note "No inheritance relations found"
```

