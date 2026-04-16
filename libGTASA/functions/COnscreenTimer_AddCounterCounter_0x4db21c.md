# Function: `AddCounterCounter`

> **Qualified Name:** `COnscreenTimer::AddCounterCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db21c` |
| **Signature** | `void AddCounterCounter(COnscreenTimer * this, UInt32 NewCounterIndex1, UInt32 NewCounterIndex2, Char * pTextKey, UInt16 CounterSlot)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x4db21c` .. `0x4db28f` |

## Function Metadata

**Comment:**

onsctime.cpp:350
DWARF DIE: 58ec14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddCounterCounter(COnscreenTimer * this, UInt32 NewCounterIndex1, UInt32 NewCounterIndex2, Char * pTextKey, UInt16 CounterSlot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db21c
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void AddCounterCounter(COnscreenTimer * this, UInt32 NewCounterIndex1, UInt32 NewCounterIndex2, Char * pTextKey, UInt16 CounterSlot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: Char * | Char
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: COnscreenTimer * | COnscreenTimer
 */

/* onsctime.cpp:350
   DWARF DIE: 58ec14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddCounterCounter(COnscreenTimer * this, UInt32 NewCounterIndex1,
   UInt32 NewCounterIndex2, Char * pTextKey, UInt16 CounterSlot) */

void __thiscall
COnscreenTimer::AddCounterCounter
          (COnscreenTimer *this,UInt32 NewCounterIndex1,UInt32 NewCounterIndex2,Char *pTextKey,
          UInt16 CounterSlot)

{
  Char *__dest;
  
                    /* Unresolved local var: COnscreenCounterEntry * pTempEntry@[???]
                       Unresolved local var: UInt16 loop@[???] */
  if (this->CounterEntry[CounterSlot].CounterIndex == 0) {
    this->CounterEntry[CounterSlot].CounterIndex = NewCounterIndex1;
    __dest = this->CounterEntry[CounterSlot].CounterTextKey;
    this->CounterEntry[CounterSlot].CounterIndex2 = NewCounterIndex2;
    if (pTextKey == (Char *)0x0) {
      *__dest = '\0';
    }
    else {
      strncpy((char *)__dest,(char *)pTextKey,10);
    }
    this->CounterEntry[CounterSlot].CounterDisplayMethod = 2;
    this->CounterEntry[CounterSlot].bFlashWhenFirstDisplayed = '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db21c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4db21c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4db21c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4db21c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4db21c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4db238` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 6 | `0x4db238` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4db238` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000001a, 8), (register, 0x4020, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4db238` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4db23c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x4db23c` | **CBRANCH** | `` | `(ram, 0x4db284, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4db240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (register, 0x4008, 4)` | Store value to memory address |
| 12 | `0x4db240` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4db24c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4db24c` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000052, 8), (register, 0x4020, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4db24c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4db250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 17 | `0x4db250` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4db250` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000006a, 8), (register, 0x4020, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4db250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4db254` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x4db254` | **CBRANCH** | `` | `(ram, 0x4db268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4db260` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000122, 8), (unique, 0x1000012a, 8),...` | Direct function call |
| 23 | `0x4db260` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x4db260` | **CAST** | `(unique, 0x1000012a, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 25 | `0x4db264` | **BRANCH** | `` | `(ram, 0x4db26c, 1)` | Unconditional jump to target address |
| 26 | `0x4db268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x4db27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2, 2)` | Store value to memory address |
| 28 | `0x4db27c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4db27c` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000a2, 8), (register, 0x4020, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4db27c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f2, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4db280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 32 | `0x4db280` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4db280` | **PTRADD** | `(unique, 0x10000102, 8)` | `(unique, 0x100000ba, 8), (register, 0x4020, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4db280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000102, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4db28c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (unique, 0x23700, 8) | ? | — | 82 | 219 | 137 |
| NewCounterIndex2 | (register, 0x4010, 4) | ? | — | 45 | 45 | 0 |
| NewCounterIndex1 | (register, 0x4008, 4) | ? | — | 33 | 33 | 0 |
| CounterSlot | (register, 0x4020, 2) | ? | — | 214 | 218 | 4 |
| pTextKey | (register, 0x4018, 8) | ? | — | 46 | 220 | 174 |
| this | (register, 0x4000, 8) | ? | — | 181 | 201 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewCounterIndex2 | typedef UInt32 dword | 1 |
| NewCounterIndex1 | typedef UInt32 dword | 1 |
| CounterSlot | typedef UInt16 word | 1 |
| pTextKey | Char * | 1 |
| this | COnscreenTimer * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db21c | — |
| block_1 | BlockNode | B1 | 0x4db240 | — |
| block_2 | BlockNode | B2 | 0x4db268 | — |
| block_3 | BlockNode | B3 | 0x4db258 | — |
| block_4 | BlockNode | B4 | 0x4db26c | — |
| block_5 | BlockNode | B5 | 0x4db284 | — |
| stmt_0 | StmtNode | assignment | 0x4db21c | 0 |
| expr_1 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4db21c | 1 |
| expr_3 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4db21c | 2 |
| expr_5 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4db21c | 3 |
| expr_7 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4db21c | 4 |
| expr_9 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 2) | — | — |
| stmt_10 | StmtNode | load | 0x4db238 | 5 |
| expr_11 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4db238 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4db238 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001a, 8), (register, 0x4020, 8), (const,... | — | — |
| stmt_16 | StmtNode | assignment | 0x4db238 | 8 |
| expr_17 | ExprNode | (unique, 0x10000112, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4db23c | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4db23c | 10 |
| expr_21 | ExprNode | None (ram, 0x4db284, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | store | 0x4db240 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4db240 | 12 |
| expr_25 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4db24c | 13 |
| expr_27 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4db24c | 14 |
| expr_29 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000052, 8), (register, 0x4020, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x4db24c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x4db250 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4db250 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4db250 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000006a, 8), (register, 0x4020, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x4db250 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4db254 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4db254 | 21 |
| expr_43 | ExprNode | None (ram, 0x4db268, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x4db260 | 22 |
| expr_45 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x10000122, 8), (unique, 0x1000012a, 8), (c... | — | — |
| stmt_46 | StmtNode | assignment | 0x4db260 | 23 |
| expr_47 | ExprNode | (unique, 0x10000122, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4db260 | 24 |
| expr_49 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4018, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4db264 | 25 |
| expr_51 | ExprNode | None (ram, 0x4db26c, 1) | — | — |
| stmt_52 | StmtNode | store | 0x4db268 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x4db27c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4db27c | 28 |
| expr_57 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4db27c | 29 |
| expr_59 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000a2, 8), (register, 0x4020, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x4db27c | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f2, 8), (const, 0x12, 8) | — | — |
| stmt_62 | StmtNode | store | 0x4db280 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4db280 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4db280 | 33 |
| expr_67 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000ba, 8), (register, 0x4020, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x4db280 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000102, 8), (const, 0x3f, 8) | — | — |
| stmt_70 | StmtNode | return | 0x4db28c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db21c | (register, 0x4020, 8) = int_zext((register, 0x4020, 2)) | (register, 0x4020, 8) | (register, 0x4020, 2) | inferred |
| 1 | 0x4db21c | (register, 0x4020, 8) = int_zext((register, 0x4020, 2)) | (register, 0x4020, 8) | (register, 0x4020, 2) | inferred |
| 2 | 0x4db21c | (register, 0x4020, 8) = int_zext((register, 0x4020, 2)) | (register, 0x4020, 8) | (register, 0x4020, 2) | inferred |
| 3 | 0x4db21c | (register, 0x4020, 8) = int_zext((register, 0x4020, 2)) | (register, 0x4020, 8) | (register, 0x4020, 2) | inferred |
| 4 | 0x4db21c | (register, 0x4020, 8) = int_zext((register, 0x4020, 2)) | (register, 0x4020, 8) | (register, 0x4020, 2) | inferred |
| 5 | 0x4db238 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 6 | 0x4db238 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x4db238 | (register, 0x4040, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4020, 8), (const, 0x44, 8)) | (register, 0x4040, 8) | (unique, 0x1000001a, 8), (register, 0x4020, 8), (const, 0x44, 8) | inferred |
| 8 | 0x4db238 | (unique, 0x10000112, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4db23c | (unique, 0x31300, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 10 | 0x4db23c | if ((unique, 0x31300, 1)) goto (ram, 0x4db284, 1) |  | (ram, 0x4db284, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x4db240 | *((unique, 0x1000011a, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (register, 0x4008, 4) | exact |
| 12 | 0x4db240 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4db24c | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 14 | 0x4db24c | (unique, 0x100000d2, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4020, 8), (const, 0x44, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000052, 8), (register, 0x4020, 8), (const, 0x44, 8) | inferred |
| 15 | 0x4db24c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4db250 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 17 | 0x4db250 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 18 | 0x4db250 | (unique, 0x100000e2, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x4020, 8), (const, 0x44, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000006a, 8), (register, 0x4020, 8), (const, 0x44, 8) | inferred |
| 19 | 0x4db250 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4db254 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4db254 | if ((unique, 0x31600, 1)) goto (ram, 0x4db268, 1) |  | (ram, 0x4db268, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x4db260 | (ram, 0x32f890, 8)((unique, 0x10000122, 8), (unique, 0x1000012a, 8), (const, 0xa, 8)) |  | (ram, 0x32f890, 8), (unique, 0x10000122, 8), (unique, 0x1000012a, 8... | inferred |
| 23 | 0x4db260 | (unique, 0x10000122, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000122, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x4db260 | (unique, 0x1000012a, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000012a, 8) | (register, 0x4018, 8) | inferred |
| 25 | 0x4db264 | branch((ram, 0x4db26c, 1)) |  | (ram, 0x4db26c, 1) | inferred |
| 26 | 0x4db268 | *((unique, 0x23700, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | exact |
| 27 | 0x4db27c | *((unique, 0xbe00, 8)) = (const, 0x2, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2, 2) | exact |
| 28 | 0x4db27c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 29 | 0x4db27c | (unique, 0x100000f2, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x4020, 8), (const, 0x44, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000a2, 8), (register, 0x4020, 8), (const, 0x44, 8) | inferred |
| 30 | 0x4db27c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f2, 8), (const, 0x12, 8) | inferred |
| 31 | 0x4db280 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 32 | 0x4db280 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 33 | 0x4db280 | (unique, 0x10000102, 8) = ptradd((unique, 0x100000ba, 8), (register, 0x4020, 8), (const, 0x44, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000ba, 8), (register, 0x4020, 8), (const, 0x44, 8) | inferred |
| 34 | 0x4db280 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x3f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000102, 8), (const, 0x3f, 8) | inferred |
| 35 | 0x4db28c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4db21c\n0x4db23c"]
    BB1["Block 1\n0x4db240\n0x4db254"]
    BB2["Block 2\n0x4db268\n0x4db268"]
    BB3["Block 3\n0x4db258\n0x4db264"]
    BB4["Block 4\n0x4db26c\n0x4db280"]
    BB5["Block 5\n0x4db284\n0x4db28c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db21c | 0x4db23c | 0 | 2 |
| 1 | 0x4db240 | 0x4db254 | 1 | 2 |
| 2 | 0x4db268 | 0x4db268 | 1 | 1 |
| 3 | 0x4db258 | 0x4db264 | 1 | 1 |
| 4 | 0x4db26c | 0x4db280 | 2 | 1 |
| 5 | 0x4db284 | 0x4db28c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4db21c\n0x4db23f"]
    BB1["Block 1\n0x4db240\n0x4db257"]
    BB2["Block 2\n0x4db258\n0x4db267"]
    BB3["Block 3\n0x4db268\n0x4db26b"]
    BB4["Block 4\n0x4db26c\n0x4db283"]
    BB5["Block 5\n0x4db284\n0x4db28f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4db21c | 0x4db23f | 9 |
| 1 | 0x4db240 | 0x4db257 | 6 |
| 2 | 0x4db258 | 0x4db267 | 4 |
| 3 | 0x4db268 | 0x4db26b | 1 |
| 4 | 0x4db26c | 0x4db283 | 6 |
| 5 | 0x4db284 | 0x4db28f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewCounterIndex2 | typedef UInt32 dword |
| parameter | NewCounterIndex1 | typedef UInt32 dword |
| parameter | CounterSlot | typedef UInt16 word |
| parameter | pTextKey | Char * |
| parameter | this | COnscreenTimer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddCounterCounter["AddCounterCounter"]
    strncpy_callee["strncpy"]
    AddCounterCounter -->|"call"| strncpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x4db260` | No | Yes | strncpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872168` | — | — | INDIRECTION | No | Yes |
| `0x8b65d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | COnscreenTimer::AddCounterCounter | COnscreenTimer | WRITE | Yes | Yes |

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

