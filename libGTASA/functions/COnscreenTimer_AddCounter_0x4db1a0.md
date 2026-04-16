# Function: `AddCounter`

> **Qualified Name:** `COnscreenTimer::AddCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db1a0` |
| **Signature** | `void AddCounter(COnscreenTimer * this, UInt32 NewCounterIndex, UInt16 DisplayMethod, Char * pTextKey, UInt16 CounterSlot)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x4db1a0` .. `0x4db21b` |

## Function Metadata

**Comment:**

onsctime.cpp:301
DWARF DIE: 58eb8f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddCounter(COnscreenTimer * this, UInt32 NewCounterIndex, UInt16 DisplayMethod, Char * pTextKey, UInt16 CounterSlot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db1a0
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void AddCounter(COnscreenTimer * this, UInt32 NewCounterIndex, UInt16 DisplayMethod, Char * pTextKey, UInt16 CounterSlot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: Char * | Char
 * TYPE: COnscreenTimer * | COnscreenTimer
 */

/* onsctime.cpp:301
   DWARF DIE: 58eb8f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddCounter(COnscreenTimer * this, UInt32 NewCounterIndex, UInt16
   DisplayMethod, Char * pTextKey, UInt16 CounterSlot) */

void __thiscall
COnscreenTimer::AddCounter
          (COnscreenTimer *this,UInt32 NewCounterIndex,UInt16 DisplayMethod,Char *pTextKey,
          UInt16 CounterSlot)

{
  Char *__dest;
  
                    /* Unresolved local var: COnscreenCounterEntry * pTempEntry@[???]
                       Unresolved local var: UInt16 loop@[???] */
  if (this->CounterEntry[CounterSlot].CounterIndex == 0) {
    this->CounterEntry[CounterSlot].CounterIndex = NewCounterIndex;
    __dest = this->CounterEntry[CounterSlot].CounterTextKey;
    if (pTextKey == (Char *)0x0) {
      *__dest = '\0';
    }
    else {
      strncpy((char *)__dest,(char *)pTextKey,10);
    }
    this->CounterEntry[CounterSlot].CounterIndex2 = 0;
    this->CounterEntry[CounterSlot].CounterDisplayMethod = DisplayMethod;
    this->CounterEntry[CounterSlot].bFlashWhenFirstDisplayed = '\x01';
    this->CounterEntry[CounterSlot].iColour_id = '\x03';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db1a0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4db1a0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4db1a0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4db1a0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4db1a0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4db1c0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 6 | `0x4db1c0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4db1c0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000001a, 8), (register, 0x4020, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4db1c0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4db1c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x4db1c8` | **CBRANCH** | `` | `(ram, 0x4db20c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4db1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (register, 0x4008, 4)` | Store value to memory address |
| 12 | `0x4db1cc` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4db1d8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4db1d8` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000003a, 8), (register, 0x4020, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4db1d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4db1dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x4db1dc` | **CBRANCH** | `` | `(ram, 0x4db1f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4db1e8` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x1000012a, 8), (unique, 0x10000132, 8),...` | Direct function call |
| 19 | `0x4db1e8` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x4db1e8` | **CAST** | `(unique, 0x10000132, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 21 | `0x4db1ec` | **BRANCH** | `` | `(ram, 0x4db1f4, 1)` | Unconditional jump to target address |
| 22 | `0x4db1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x4db200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x4db200` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4db200` | **PTRADD** | `(unique, 0x100000da, 8)` | `(unique, 0x10000082, 8), (register, 0x4020, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4db200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4db204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 28 | `0x4db204` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4db204` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000009a, 8), (register, 0x4020, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4db204` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ea, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4db208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x1, 1)` | Store value to memory address |
| 32 | `0x4db208` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4db208` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000b2, 8), (register, 0x4020, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4db208` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000fa, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4db208` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000fa, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4db208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x3, 1)` | Store value to memory address |
| 37 | `0x4db218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| DisplayMethod | (register, 0x4010, 2) | ? | — | 64 | 64 | 0 |
| NewCounterIndex | (register, 0x4008, 4) | ? | — | 37 | 37 | 0 |
| CounterSlot | (register, 0x4020, 2) | ? | — | 221 | 225 | 4 |
| pTextKey | (register, 0x4018, 8) | ? | — | 48 | 230 | 182 |
| this | (register, 0x4000, 8) | ? | — | 189 | 208 | 19 |
| __dest | (unique, 0x23700, 8) | ? | — | 88 | 229 | 141 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DisplayMethod | typedef UInt16 word | 1 |
| NewCounterIndex | typedef UInt32 dword | 1 |
| CounterSlot | typedef UInt16 word | 1 |
| pTextKey | Char * | 1 |
| this | COnscreenTimer * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db1a0 | — |
| block_1 | BlockNode | B1 | 0x4db1cc | — |
| block_2 | BlockNode | B2 | 0x4db1f0 | — |
| block_3 | BlockNode | B3 | 0x4db1e0 | — |
| block_4 | BlockNode | B4 | 0x4db1f4 | — |
| block_5 | BlockNode | B5 | 0x4db20c | — |
| stmt_0 | StmtNode | assignment | 0x4db1a0 | 0 |
| expr_1 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4db1a0 | 1 |
| expr_3 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4db1a0 | 2 |
| expr_5 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4db1a0 | 3 |
| expr_7 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4db1a0 | 4 |
| expr_9 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 2) | — | — |
| stmt_10 | StmtNode | load | 0x4db1c0 | 5 |
| expr_11 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4db1c0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4db1c0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001a, 8), (register, 0x4020, 8), (const,... | — | — |
| stmt_16 | StmtNode | assignment | 0x4db1c0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4db1c8 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4db1c8 | 10 |
| expr_21 | ExprNode | None (ram, 0x4db20c, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | store | 0x4db1cc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4db1cc | 12 |
| expr_25 | ExprNode | (unique, 0x10000112, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4db1d8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4db1d8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000003a, 8), (register, 0x4020, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x4db1d8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4db1dc | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4db1dc | 17 |
| expr_35 | ExprNode | None (ram, 0x4db1f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4db1e8 | 18 |
| expr_37 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x1000012a, 8), (unique, 0x10000132, 8), (c... | — | — |
| stmt_38 | StmtNode | assignment | 0x4db1e8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4db1e8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000132, 8) (register, 0x4018, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4db1ec | 21 |
| expr_43 | ExprNode | None (ram, 0x4db1f4, 1) | — | — |
| stmt_44 | StmtNode | store | 0x4db1f0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x4db200 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4db200 | 24 |
| expr_49 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4db200 | 25 |
| expr_51 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000082, 8), (register, 0x4020, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x4db200 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4db204 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4db204 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4db204 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000009a, 8), (register, 0x4020, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x4db204 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ea, 8), (const, 0x12, 8) | — | — |
| stmt_62 | StmtNode | store | 0x4db208 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4db208 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4db208 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000b2, 8), (register, 0x4020, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x4db208 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000fa, 8), (const, 0x3f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4db208 | 35 |
| expr_71 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000fa, 8), (const, 0x40, 8) | — | — |
| stmt_72 | StmtNode | store | 0x4db208 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x3, 1) | — | — |
| stmt_74 | StmtNode | return | 0x4db218 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db1a0 | (register, 0x4020, 8) = int_zext((register, 0x4020, 2)) | (register, 0x4020, 8) | (register, 0x4020, 2) | inferred |
| 1 | 0x4db1a0 | (register, 0x4020, 8) = int_zext((register, 0x4020, 2)) | (register, 0x4020, 8) | (register, 0x4020, 2) | inferred |
| 2 | 0x4db1a0 | (register, 0x4020, 8) = int_zext((register, 0x4020, 2)) | (register, 0x4020, 8) | (register, 0x4020, 2) | inferred |
| 3 | 0x4db1a0 | (register, 0x4020, 8) = int_zext((register, 0x4020, 2)) | (register, 0x4020, 8) | (register, 0x4020, 2) | inferred |
| 4 | 0x4db1a0 | (register, 0x4020, 8) = int_zext((register, 0x4020, 2)) | (register, 0x4020, 8) | (register, 0x4020, 2) | inferred |
| 5 | 0x4db1c0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 6 | 0x4db1c0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x4db1c0 | (register, 0x4040, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4020, 8), (const, 0x44, 8)) | (register, 0x4040, 8) | (unique, 0x1000001a, 8), (register, 0x4020, 8), (const, 0x44, 8) | inferred |
| 8 | 0x4db1c0 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4db1c8 | (unique, 0x31300, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 10 | 0x4db1c8 | if ((unique, 0x31300, 1)) goto (ram, 0x4db20c, 1) |  | (ram, 0x4db20c, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x4db1cc | *((unique, 0x10000112, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (register, 0x4008, 4) | exact |
| 12 | 0x4db1cc | (unique, 0x10000112, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4db1d8 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 14 | 0x4db1d8 | (unique, 0x100000ca, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4020, 8), (const, 0x44, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000003a, 8), (register, 0x4020, 8), (const, 0x44, 8) | inferred |
| 15 | 0x4db1d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4db1dc | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4db1dc | if ((unique, 0x31600, 1)) goto (ram, 0x4db1f0, 1) |  | (ram, 0x4db1f0, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x4db1e8 | (ram, 0x32f890, 8)((unique, 0x1000012a, 8), (unique, 0x10000132, 8), (const, 0xa, 8)) |  | (ram, 0x32f890, 8), (unique, 0x1000012a, 8), (unique, 0x10000132, 8... | inferred |
| 19 | 0x4db1e8 | (unique, 0x1000012a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012a, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x4db1e8 | (unique, 0x10000132, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000132, 8) | (register, 0x4018, 8) | inferred |
| 21 | 0x4db1ec | branch((ram, 0x4db1f4, 1)) |  | (ram, 0x4db1f4, 1) | inferred |
| 22 | 0x4db1f0 | *((unique, 0x23700, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | exact |
| 23 | 0x4db200 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 24 | 0x4db200 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 25 | 0x4db200 | (unique, 0x100000da, 8) = ptradd((unique, 0x10000082, 8), (register, 0x4020, 8), (const, 0x44, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000082, 8), (register, 0x4020, 8), (const, 0x44, 8) | inferred |
| 26 | 0x4db200 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4db204 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 28 | 0x4db204 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 29 | 0x4db204 | (unique, 0x100000ea, 8) = ptradd((unique, 0x1000009a, 8), (register, 0x4020, 8), (const, 0x44, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000009a, 8), (register, 0x4020, 8), (const, 0x44, 8) | inferred |
| 30 | 0x4db204 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ea, 8), (const, 0x12, 8) | inferred |
| 31 | 0x4db208 | *((unique, 0x1000011a, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x1, 1) | exact |
| 32 | 0x4db208 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 33 | 0x4db208 | (unique, 0x100000fa, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x4020, 8), (const, 0x44, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000b2, 8), (register, 0x4020, 8), (const, 0x44, 8) | inferred |
| 34 | 0x4db208 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x3f, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000fa, 8), (const, 0x3f, 8) | inferred |
| 35 | 0x4db208 | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x40, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000fa, 8), (const, 0x40, 8) | inferred |
| 36 | 0x4db208 | *((unique, 0x10000122, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x3, 1) | exact |
| 37 | 0x4db218 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4db1a0\n0x4db1c8"]
    BB1["Block 1\n0x4db1cc\n0x4db1dc"]
    BB2["Block 2\n0x4db1f0\n0x4db1f0"]
    BB3["Block 3\n0x4db1e0\n0x4db1ec"]
    BB4["Block 4\n0x4db1f4\n0x4db208"]
    BB5["Block 5\n0x4db20c\n0x4db218"]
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
| 0 | 0x4db1a0 | 0x4db1c8 | 0 | 2 |
| 1 | 0x4db1cc | 0x4db1dc | 1 | 2 |
| 2 | 0x4db1f0 | 0x4db1f0 | 1 | 1 |
| 3 | 0x4db1e0 | 0x4db1ec | 1 | 1 |
| 4 | 0x4db1f4 | 0x4db208 | 2 | 1 |
| 5 | 0x4db20c | 0x4db218 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4db1a0\n0x4db1cb"]
    BB1["Block 1\n0x4db1cc\n0x4db1df"]
    BB2["Block 2\n0x4db1e0\n0x4db1ef"]
    BB3["Block 3\n0x4db1f0\n0x4db1f3"]
    BB4["Block 4\n0x4db1f4\n0x4db20b"]
    BB5["Block 5\n0x4db20c\n0x4db21b"]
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
| 0 | 0x4db1a0 | 0x4db1cb | 11 |
| 1 | 0x4db1cc | 0x4db1df | 5 |
| 2 | 0x4db1e0 | 0x4db1ef | 4 |
| 3 | 0x4db1f0 | 0x4db1f3 | 1 |
| 4 | 0x4db1f4 | 0x4db20b | 6 |
| 5 | 0x4db20c | 0x4db21b | 4 |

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
| parameter | DisplayMethod | typedef UInt16 word |
| parameter | NewCounterIndex | typedef UInt32 dword |
| parameter | CounterSlot | typedef UInt16 word |
| parameter | pTextKey | Char * |
| parameter | this | COnscreenTimer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000112, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddCounter["AddCounter"]
    AddCounter_caller["AddCounter"]
    AddCounter_caller --> AddCounter
    strncpy_callee["strncpy"]
    AddCounter -->|"call"| strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddCounter` | `COnscreenTimer` | `0x31f640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x4db1e8` | No | Yes | strncpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940bd0` | — | — | DATA | No | Yes |
| `0x31f64c` | COnscreenTimer::AddCounter | COnscreenTimer | COMPUTED_CALL | Yes | Yes |
| `0x872160` | — | — | INDIRECTION | No | Yes |
| `0x8b65b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | COnscreenTimer::AddCounter | COnscreenTimer | WRITE | Yes | Yes |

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

