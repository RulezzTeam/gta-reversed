# Function: `Save`

> **Qualified Name:** `COnscreenTimer::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67b4fc` |
| **Signature** | `void Save(COnscreenTimer * this)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x67b4fc` .. `0x67b57b` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4417
DWARF DIE: ceb82f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Save(COnscreenTimer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67b4fc
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void Save(COnscreenTimer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: COnscreenTimer * | COnscreenTimer
 * TYPE: undefined8 | undefined8
 * TYPE: void * | void
 */

/* savegame_overlay.cpp:4417
   DWARF DIE: ceb82f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Save(COnscreenTimer * this) */

void __thiscall COnscreenTimer::Save(COnscreenTimer *this)

{
  undefined8 *pData;
  void *__dest;
  undefined8 uVar1;
  
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<COnscreenTimerEntry>(COnscreenTimerEntry * pData, int32
                       size) */
  pData = malloc(0x40);
  uVar1 = *(undefined8 *)(this->TimerEntry[0].ClockString + 0x22);
  pData[7] = *(undefined8 *)&this->TimerEntry[0].Clock;
  pData[6] = uVar1;
  uVar1 = *(undefined8 *)(this->TimerEntry[0].ClockString + 0x12);
  pData[5] = *(undefined8 *)(this->TimerEntry[0].ClockString + 0x1a);
  pData[4] = uVar1;
  uVar1 = *(undefined8 *)(this->TimerEntry[0].ClockString + 2);
  pData[3] = *(undefined8 *)(this->TimerEntry[0].ClockString + 10);
  pData[2] = uVar1;
  uVar1 = *(undefined8 *)this->TimerEntry;
  pData[1] = *(undefined8 *)(this->TimerEntry[0].ClockTextKey + 4);
  *pData = uVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,0x40);
  free(pData);
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<COnscreenCounterEntry>(COnscreenCounterEntry * pData,
                       int32 size) */
  __dest = malloc(0x110);
  memcpy(__dest,this->CounterEntry,0x110);
  CGenericGameStorage::_SaveDataToWorkBuffer(__dest,0x110);
  free(__dest);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67b510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x67b514` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 2 | `0x67b514` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 3 | `0x67b514` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x67b514` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x67b514` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000007f, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x67b514` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000137, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x67b514` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x1000008f, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x67b514` | **CAST** | `(unique, 0x1000019f, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 9 | `0x67b514` | **CAST** | `(unique, 0x100001a7, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 10 | `0x67b520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8), (register, 0x5008, 8)` | Store value to memory address |
| 11 | `0x67b520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 12 | `0x67b520` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x67b520` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x67b524` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001af, 8)` | Load value from memory address |
| 15 | `0x67b524` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 16 | `0x67b524` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x67b524` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x67b524` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000af, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x67b524` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000014f, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x67b524` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000bf, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x67b524` | **PTRADD** | `(unique, 0x10000047, 8)` | `(unique, 0x1000015f, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x67b524` | **CAST** | `(unique, 0x100001af, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 23 | `0x67b524` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 24 | `0x67b528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x5008, 8)` | Store value to memory address |
| 25 | `0x67b528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 26 | `0x67b528` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x67b528` | **PTRADD** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x67b52c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 29 | `0x67b52c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 30 | `0x67b52c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x67b52c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x67b52c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x100000df, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x67b52c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000016f, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x67b52c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000ef, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x67b52c` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(unique, 0x1000017f, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x67b52c` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 37 | `0x67b52c` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 38 | `0x67b530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (register, 0x5008, 8)` | Store value to memory address |
| 39 | `0x67b530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 40 | `0x67b530` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x67b530` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x67b534` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8)` | Load value from memory address |
| 43 | `0x67b534` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8)` | Load value from memory address |
| 44 | `0x67b534` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x67b534` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x67b534` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x67b534` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000011f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x67b534` | **PTRADD** | `(unique, 0x10000057, 8)` | `(unique, 0x1000018f, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x67b534` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 50 | `0x67b534` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 51 | `0x67b538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x5008, 8)` | Store value to memory address |
| 52 | `0x67b538` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 53 | `0x67b538` | **PTRADD** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x67b53c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x40, 4)` | Direct function call |
| 55 | `0x67b544` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x67b54c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x110, 8)` | Direct function call |
| 57 | `0x67b55c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4098, 8), (co...` | Direct function call |
| 58 | `0x67b568` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x110, 4)` | Direct function call |
| 59 | `0x67b578` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x67b578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 233 | 253 | 20 |
| uVar1 | (register, 0x5000, 8) | ? | — | 100 | 112 | 12 |
| uVar1 | (register, 0x5000, 8) | ? | — | 103 | 115 | 12 |
| uVar1 | (register, 0x5000, 8) | ? | — | 106 | 118 | 12 |
| uVar1 | (register, 0x5000, 8) | ? | — | 109 | 121 | 12 |
| __dest | (register, 0x4000, 8) | ? | — | 57 | 81 | 24 |
| pData | (register, 0x4000, 8) | ? | — | 22 | 255 | 233 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COnscreenTimer * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 32

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67b4fc | — |
| stmt_0 | StmtNode | call | 0x67b510 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x67b514 | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_4 | StmtNode | load | 0x67b514 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67b514 | 3 |
| expr_7 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67b514 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x67b514 | 5 |
| expr_11 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000007f, 8), (const, 0xe, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x67b514 | 6 |
| expr_13 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000137, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67b514 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x1000008f, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67b514 | 8 |
| expr_17 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x67b514 | 9 |
| expr_19 | ExprNode | (unique, 0x100001a7, 8) (unique, 0xc400, 8) | — | — |
| stmt_20 | StmtNode | store | 0x67b520 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005f, 8), (register, 0x5008, 8) | — | — |
| stmt_22 | StmtNode | store | 0x67b520 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x67b520 | 12 |
| expr_25 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67b520 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x67b524 | 14 |
| expr_29 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100001af, 8) | — | — |
| stmt_30 | StmtNode | load | 0x67b524 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67b524 | 16 |
| expr_33 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x67b524 | 17 |
| expr_35 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x67b524 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000af, 8), (const, 0xe, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x67b524 | 19 |
| expr_39 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000014f, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67b524 | 20 |
| expr_41 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000bf, 8), (const, 0xe, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x67b524 | 21 |
| expr_43 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000015f, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x67b524 | 22 |
| expr_45 | ExprNode | (unique, 0x100001af, 8) (unique, 0x10000047, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67b524 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b7, 8) (unique, 0xc400, 8) | — | — |
| stmt_48 | StmtNode | store | 0x67b528 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x5008, 8) | — | — |
| stmt_50 | StmtNode | store | 0x67b528 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x67b528 | 26 |
| expr_53 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x67b528 | 27 |
| expr_55 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x67b52c | 28 |
| expr_57 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_58 | StmtNode | load | 0x67b52c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x67b52c | 30 |
| expr_61 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x67b52c | 31 |
| expr_63 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x67b52c | 32 |
| expr_65 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100000df, 8), (const, 0xe, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x67b52c | 33 |
| expr_67 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000016f, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x67b52c | 34 |
| expr_69 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000ef, 8), (const, 0xe, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x67b52c | 35 |
| expr_71 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x1000017f, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | assignment | 0x67b52c | 36 |
| expr_73 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x67b52c | 37 |
| expr_75 | ExprNode | (unique, 0x100001c7, 8) (unique, 0xc400, 8) | — | — |
| stmt_76 | StmtNode | store | 0x67b530 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (register, 0x5008, 8) | — | — |
| stmt_78 | StmtNode | store | 0x67b530 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x67b530 | 40 |
| expr_81 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x67b530 | 41 |
| expr_83 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x67b534 | 42 |
| expr_85 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100001cf, 8) | — | — |
| stmt_86 | StmtNode | load | 0x67b534 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100001d7, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x67b534 | 44 |
| expr_89 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x67b534 | 45 |
| expr_91 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x67b534 | 46 |
| expr_93 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x67b534 | 47 |
| expr_95 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x1000011f, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x67b534 | 48 |
| expr_97 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000018f, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_98 | StmtNode | assignment | 0x67b534 | 49 |
| expr_99 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x10000057, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x67b534 | 50 |
| expr_101 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000117, 8) | — | — |
| stmt_102 | StmtNode | store | 0x67b538 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x5008, 8) | — | — |
| stmt_104 | StmtNode | store | 0x67b538 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x67b538 | 53 |
| expr_107 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x67b53c | 54 |
| expr_109 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x40, 4) | — | — |
| stmt_110 | StmtNode | call | 0x67b544 | 55 |
| expr_111 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | call | 0x67b54c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x110, 8) | — | — |
| stmt_114 | StmtNode | call | 0x67b55c | 57 |
| expr_115 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4098, 8), (const... | — | — |
| stmt_116 | StmtNode | call | 0x67b568 | 58 |
| expr_117 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x110, 4) | — | — |
| stmt_118 | StmtNode | call | 0x67b578 | 59 |
| expr_119 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | return | 0x67b578 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67b510 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x40, 8) | inferred |
| 1 | 0x67b514 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 2 | 0x67b514 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 3 | 0x67b514 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x67b514 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x67b514 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0xe, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000007f, 8), (const, 0xe, 8) | inferred |
| 6 | 0x67b514 | (unique, 0xc400, 8) = ptradd((unique, 0x10000137, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x10000137, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 7 | 0x67b514 | (unique, 0x1000003f, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x38, 8)) | (unique, 0x1000003f, 8) | (unique, 0x1000008f, 8), (const, 0x38, 8) | inferred |
| 8 | 0x67b514 | (unique, 0x1000019f, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x1000019f, 8) | (unique, 0x1000003f, 8) | inferred |
| 9 | 0x67b514 | (unique, 0x100001a7, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100001a7, 8) | (unique, 0xc400, 8) | inferred |
| 10 | 0x67b520 | *((unique, 0x1000005f, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005f, 8), (register, 0x5008, 8) | exact |
| 11 | 0x67b520 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 12 | 0x67b520 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 13 | 0x67b520 | (unique, 0x1000005f, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 14 | 0x67b524 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001af, 8) | exact |
| 15 | 0x67b524 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 16 | 0x67b524 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x67b524 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x67b524 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100000af, 8), (const, 0xe, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000af, 8), (const, 0xe, 8) | inferred |
| 19 | 0x67b524 | (unique, 0xc400, 8) = ptradd((unique, 0x1000014f, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x1000014f, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 20 | 0x67b524 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0xe, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000bf, 8), (const, 0xe, 8) | inferred |
| 21 | 0x67b524 | (unique, 0x10000047, 8) = ptradd((unique, 0x1000015f, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000015f, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 22 | 0x67b524 | (unique, 0x100001af, 8) = cast((unique, 0x10000047, 8)) | (unique, 0x100001af, 8) | (unique, 0x10000047, 8) | inferred |
| 23 | 0x67b524 | (unique, 0x100001b7, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100001b7, 8) | (unique, 0xc400, 8) | inferred |
| 24 | 0x67b528 | *((unique, 0x10000067, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x5008, 8) | exact |
| 25 | 0x67b528 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 26 | 0x67b528 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 27 | 0x67b528 | (unique, 0x10000067, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 28 | 0x67b52c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 29 | 0x67b52c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 30 | 0x67b52c | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x67b52c | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x67b52c | (unique, 0x1000016f, 8) = ptrsub((unique, 0x100000df, 8), (const, 0xe, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100000df, 8), (const, 0xe, 8) | inferred |
| 33 | 0x67b52c | (unique, 0xc400, 8) = ptradd((unique, 0x1000016f, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x1000016f, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 34 | 0x67b52c | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0xe, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000ef, 8), (const, 0xe, 8) | inferred |
| 35 | 0x67b52c | (unique, 0x1000004f, 8) = ptradd((unique, 0x1000017f, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x1000004f, 8) | (unique, 0x1000017f, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 36 | 0x67b52c | (unique, 0x100001bf, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x100001bf, 8) | (unique, 0x1000004f, 8) | inferred |
| 37 | 0x67b52c | (unique, 0x100001c7, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100001c7, 8) | (unique, 0xc400, 8) | inferred |
| 38 | 0x67b530 | *((unique, 0x1000006f, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (register, 0x5008, 8) | exact |
| 39 | 0x67b530 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 40 | 0x67b530 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 41 | 0x67b530 | (unique, 0x1000006f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 42 | 0x67b534 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001cf, 8) | exact |
| 43 | 0x67b534 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100001d7, 8) | exact |
| 44 | 0x67b534 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 45 | 0x67b534 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x67b534 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x67b534 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x4, 8)) | (unique, 0x1000018f, 8) | (unique, 0x1000011f, 8), (const, 0x4, 8) | inferred |
| 48 | 0x67b534 | (unique, 0x10000057, 8) = ptradd((unique, 0x1000018f, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000018f, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 49 | 0x67b534 | (unique, 0x100001cf, 8) = cast((unique, 0x10000057, 8)) | (unique, 0x100001cf, 8) | (unique, 0x10000057, 8) | inferred |
| 50 | 0x67b534 | (unique, 0x100001d7, 8) = cast((unique, 0x10000117, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000117, 8) | inferred |
| 51 | 0x67b538 | *((unique, 0x10000077, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x5008, 8) | exact |
| 52 | 0x67b538 | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 53 | 0x67b538 | (unique, 0x10000077, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 54 | 0x67b53c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x40, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x40, 4) | inferred |
| 55 | 0x67b544 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x67b54c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x110, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x110, 8) | inferred |
| 57 | 0x67b55c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4098, 8), (const, 0x110, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4098, 8), (... | inferred |
| 58 | 0x67b568 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x110, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x110, 4) | inferred |
| 59 | 0x67b578 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x67b578 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67b4fc\n0x67b578"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67b4fc | 0x67b578 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67b4fc\n0x67b57b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67b4fc | 0x67b57b | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COnscreenTimer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x1000005f, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000067, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x1000006f, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000077, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b510` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b53c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b544` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b54c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x67b55c` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b568` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b578` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c0a8` | — | — | INDIRECTION | No | Yes |
| `0x8df520` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | COnscreenTimer::Save | COnscreenTimer | WRITE | Yes | Yes |

## Class Context: `COnscreenTimer`

```mermaid
classDiagram
    class COnscreenTimer {
        COnscreenTimerEntry[1] TimerEntry
        COnscreenCounterEntry[4] CounterEntry
        Bool8 ClockOrCountersToDisplay
        Bool8 FreezeTimers
        Init()
        ClearCounter()
        ClearClock()
        ProcessForDisplay()
        AddCounter()
    }
    note "No inheritance relations found"
```

