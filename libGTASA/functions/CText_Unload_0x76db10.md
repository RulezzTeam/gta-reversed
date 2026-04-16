# Function: `Unload`

> **Qualified Name:** `CText::Unload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76db10` |
| **Signature** | `void Unload(CText * this, bool8 bKeepMissionText)` |
| **Return Type** | `void` |
| **Namespace** | `CText` |
| **Class** | `CText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x76db10` .. `0x76db9b` |

## Function Metadata

**Comment:**

text.cpp:1673
DWARF DIE: 10b3496
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Unload(CText * this, bool8 bKeepMissionText)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76db10
 * Qualified namespace: CText
 * Class / struct (namespace): CText
 * Signature: void Unload(CText * this, bool8 bKeepMissionText)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearAllMessagesDisplayedByGame @ 0x331170 | CMessages
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CText * | CText
 * TYPE: GxtChar * | GxtChar
 * TYPE: CKeyEntry * | CKeyEntry
 */

/* text.cpp:1673
   DWARF DIE: 10b3496
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Unload(CText * this, bool8 bKeepMissionText) */

void __thiscall CText::Unload(CText *this,bool8 bKeepMissionText)

{
  CKeyEntry *pCVar1;
  GxtChar *pGVar2;
  
                    /* Unresolved local var: UInt16 loop@[???] */
  CMessages::ClearAllMessagesDisplayedByGame('\0');
                    /* Begin: inline void Unload(CKeyArray * this) */
  pCVar1 = (this->KeyArray).pBuffer;
  if (pCVar1 != (CKeyEntry *)0x0) {
    operator_delete__(pCVar1);
    (this->KeyArray).pBuffer = (CKeyEntry *)0x0;
  }
                    /* Begin: inline void Unload(CData * this) */
  pGVar2 = (this->Data).pBuffer;
  (this->KeyArray).Count = 0;
  if (pGVar2 != (GxtChar *)0x0) {
    operator_delete__(pGVar2);
    (this->Data).pBuffer = (GxtChar *)0x0;
  }
  (this->Data).Count = 0;
  this->bTextIsLoaded = '\0';
  if (bKeepMissionText == '\0') {
                    /* Begin: inline void Unload(CKeyArray * this) */
    pCVar1 = (this->MissionTextKeyArray).pBuffer;
    if (pCVar1 != (CKeyEntry *)0x0) {
      operator_delete__(pCVar1);
      (this->MissionTextKeyArray).pBuffer = (CKeyEntry *)0x0;
    }
                    /* Begin: inline void Unload(CData * this) */
    pGVar2 = (this->MissionTextData).pBuffer;
    (this->MissionTextKeyArray).Count = 0;
    if (pGVar2 != (GxtChar *)0x0) {
      operator_delete__(pGVar2);
      (this->MissionTextData).pBuffer = (GxtChar *)0x0;
    }
    (this->MissionTextData).Count = 0;
    this->bMissionTextIsLoaded = '\0';
    this->LoadedMissionTextName[0] = '\0';
    this->LoadedMissionTextName[1] = '\0';
    this->LoadedMissionTextName[2] = '\0';
    this->LoadedMissionTextName[3] = '\0';
    this->LoadedMissionTextName[4] = '\0';
    this->LoadedMissionTextName[5] = '\0';
    this->LoadedMissionTextName[6] = '\0';
    this->LoadedMissionTextName[7] = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76db28` | **CALL** | `` | `(ram, 0x331170, 8), (const, 0x0, 1)` | Direct function call |
| 1 | `0x76db2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 2 | `0x76db2c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76db2c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76db30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x76db30` | **CBRANCH** | `` | `(ram, 0x76db3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x76db34` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x76db38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x76db38` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76db38` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76db3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 11 | `0x76db3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x76db3c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x76db40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x76db40` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76db40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76db44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x76db44` | **CBRANCH** | `` | `(ram, 0x76db50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x76db48` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x76db4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x76db4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76db4c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x76db54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x76db54` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x76db54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x76db58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x76db58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x76db5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x76db5c` | **CBRANCH** | `` | `(ram, 0x76db90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x76db60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 30 | `0x76db60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76db60` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x76db64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x76db64` | **CBRANCH** | `` | `(ram, 0x76db70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x76db68` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x76db6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x76db6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x76db6c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x76db70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 39 | `0x76db70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x76db70` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x76db74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x76db74` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x76db74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x76db78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x76db78` | **CBRANCH** | `` | `(ram, 0x76db84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x76db7c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x76db80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x76db80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x76db80` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x76db84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x76db84` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x76db84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x76db88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x76db88` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x76db88` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x76db88` | **PTRADD** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x76db88` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x76db88` | **PTRADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x76db88` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x76db88` | **PTRADD** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x76db88` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x76db88` | **PTRADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x76db88` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x76db88` | **PTRADD** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x76db88` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x76db88` | **PTRADD** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x76db88` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x76db88` | **PTRADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x76db88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x76db88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x76db88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x76db88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x76db88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x76db88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x76db88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x76db8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x76db8c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x76db8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x76db98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bKeepMissionText | (register, 0x4008, 1) | ? | — | 55 | 55 | 0 |
| this | (register, 0x4000, 8) | ? | — | 270 | 315 | 45 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 35 | 42 | 7 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 67 | 74 | 7 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 26 | 30 | 4 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 58 | 62 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bKeepMissionText | typedef bool8 uchar | 1 |
| this | CText * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 35

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76db10 | — |
| block_1 | BlockNode | B1 | 0x76db34 | — |
| block_2 | BlockNode | B2 | 0x76db3c | — |
| block_3 | BlockNode | B3 | 0x76db48 | — |
| block_4 | BlockNode | B4 | 0x76db50 | — |
| block_5 | BlockNode | B5 | 0x76db60 | — |
| block_6 | BlockNode | B6 | 0x76db68 | — |
| block_7 | BlockNode | B7 | 0x76db70 | — |
| block_8 | BlockNode | B8 | 0x76db7c | — |
| block_9 | BlockNode | B9 | 0x76db84 | — |
| block_10 | BlockNode | B10 | 0x76db90 | — |
| stmt_0 | StmtNode | call | 0x76db28 | 0 |
| expr_1 | ExprNode | None (ram, 0x331170, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | load | 0x76db2c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76db2c | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76db2c | 3 |
| expr_7 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76db30 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x76db30 | 5 |
| expr_11 | ExprNode | None (ram, 0x76db3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x76db34 | 6 |
| expr_13 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x76db38 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76db38 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76db38 | 9 |
| expr_19 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x76db3c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76db3c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76db3c | 12 |
| expr_25 | ExprNode | (unique, 0x1000004a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x76db40 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76db40 | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76db40 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76db44 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x76db44 | 17 |
| expr_35 | ExprNode | None (ram, 0x76db50, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x76db48 | 18 |
| expr_37 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x76db4c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76db4c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76db4c | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x76db54 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76db54 | 23 |
| expr_47 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76db54 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x76db58 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x76db58 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76db5c | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x76db5c | 28 |
| expr_57 | ExprNode | None (ram, 0x76db90, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | load | 0x76db60 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76db60 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76db60 | 31 |
| expr_63 | ExprNode | (unique, 0x10000092, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76db64 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x76db64 | 33 |
| expr_67 | ExprNode | None (ram, 0x76db70, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x76db68 | 34 |
| expr_69 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x76db6c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76db6c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76db6c | 37 |
| expr_75 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x76db70 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76db70 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76db70 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x76db74 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76db74 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76db74 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76db78 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x76db78 | 45 |
| expr_91 | ExprNode | None (ram, 0x76db84, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x76db7c | 46 |
| expr_93 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | store | 0x76db80 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76db80 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76db80 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | store | 0x76db84 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x76db84 | 51 |
| expr_103 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76db84 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x76db88 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x76db88 | 54 |
| expr_109 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x76db88 | 55 |
| expr_111 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76db88 | 56 |
| expr_113 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x76db88 | 57 |
| expr_115 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76db88 | 58 |
| expr_117 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | assignment | 0x76db88 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76db88 | 60 |
| expr_121 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x76db88 | 61 |
| expr_123 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x76db88 | 62 |
| expr_125 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | assignment | 0x76db88 | 63 |
| expr_127 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76db88 | 64 |
| expr_129 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x76db88 | 65 |
| expr_131 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76db88 | 66 |
| expr_133 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | assignment | 0x76db88 | 67 |
| expr_135 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76db88 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | store | 0x76db88 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | store | 0x76db88 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | store | 0x76db88 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | store | 0x76db88 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x76db88 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | store | 0x76db88 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x76db88 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x76db8c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x76db8c | 77 |
| expr_155 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x76db8c | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f2, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | return | 0x76db98 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76db28 | (ram, 0x331170, 8)((const, 0x0, 1)) |  | (ram, 0x331170, 8), (const, 0x0, 1) | inferred |
| 1 | 0x76db2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 2 | 0x76db2c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x76db2c | (unique, 0x10000102, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 4 | 0x76db30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x76db30 | if ((unique, 0x31600, 1)) goto (ram, 0x76db3c, 1) |  | (ram, 0x76db3c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x76db34 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x76db38 | *((unique, 0x1000010a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 8) | exact |
| 8 | 0x76db38 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x76db38 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x76db3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 11 | 0x76db3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x76db3c | (unique, 0x1000004a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 13 | 0x76db40 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 14 | 0x76db40 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x76db40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 16 | 0x76db44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x76db44 | if ((unique, 0x31600, 1)) goto (ram, 0x76db50, 1) |  | (ram, 0x76db50, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x76db48 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x76db4c | *((unique, 0x1000006a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8) | exact |
| 20 | 0x76db4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x76db4c | (unique, 0x1000006a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 22 | 0x76db54 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 23 | 0x76db54 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x76db54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 25 | 0x76db58 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 26 | 0x76db58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 27 | 0x76db5c | (unique, 0x31300, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 28 | 0x76db5c | if ((unique, 0x31300, 1)) goto (ram, 0x76db90, 1) |  | (ram, 0x76db90, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x76db60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 30 | 0x76db60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x76db60 | (unique, 0x10000092, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x76db64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x76db64 | if ((unique, 0x31600, 1)) goto (ram, 0x76db70, 1) |  | (ram, 0x76db70, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x76db68 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x76db6c | *((unique, 0x100000a2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 8) | exact |
| 36 | 0x76db6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x76db6c | (unique, 0x100000a2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x76db70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 39 | 0x76db70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 40 | 0x76db70 | (unique, 0x100000b2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 41 | 0x76db74 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 42 | 0x76db74 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x76db74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 44 | 0x76db78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x76db78 | if ((unique, 0x31600, 1)) goto (ram, 0x76db84, 1) |  | (ram, 0x76db84, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x76db7c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x76db80 | *((unique, 0x100000d2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 8) | exact |
| 48 | 0x76db80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 49 | 0x76db80 | (unique, 0x100000d2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 50 | 0x76db84 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 51 | 0x76db84 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 52 | 0x76db84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 53 | 0x76db88 | *((unique, 0x10000132, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 1) | exact |
| 54 | 0x76db88 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 55 | 0x76db88 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 56 | 0x76db88 | (unique, 0x10000142, 8) = ptradd((unique, 0x1000013a, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 57 | 0x76db88 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 58 | 0x76db88 | (unique, 0x10000152, 8) = ptradd((unique, 0x1000014a, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x76db88 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 60 | 0x76db88 | (unique, 0x10000162, 8) = ptradd((unique, 0x1000015a, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 61 | 0x76db88 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 62 | 0x76db88 | (unique, 0x10000172, 8) = ptradd((unique, 0x1000016a, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 63 | 0x76db88 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 64 | 0x76db88 | (unique, 0x10000182, 8) = ptradd((unique, 0x1000017a, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 65 | 0x76db88 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 66 | 0x76db88 | (unique, 0x10000192, 8) = ptradd((unique, 0x1000018a, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 67 | 0x76db88 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 68 | 0x76db88 | (unique, 0x100001a2, 8) = ptradd((unique, 0x1000019a, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 69 | 0x76db88 | *((unique, 0x10000142, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 1) | exact |
| 70 | 0x76db88 | *((unique, 0x10000152, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 1) | exact |
| 71 | 0x76db88 | *((unique, 0x10000162, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 1) | exact |
| 72 | 0x76db88 | *((unique, 0x10000172, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 1) | exact |
| 73 | 0x76db88 | *((unique, 0x10000182, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 1) | exact |
| 74 | 0x76db88 | *((unique, 0x10000192, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 1) | exact |
| 75 | 0x76db88 | *((unique, 0x100001a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 1) | exact |
| 76 | 0x76db8c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 77 | 0x76db8c | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 78 | 0x76db8c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f2, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f2, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 79 | 0x76db98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x76db10\n0x76db30"]
    BB1["Block 1\n0x76db34\n0x76db38"]
    BB2["Block 2\n0x76db3c\n0x76db44"]
    BB3["Block 3\n0x76db48\n0x76db4c"]
    BB4["Block 4\n0x76db50\n0x76db5c"]
    BB5["Block 5\n0x76db60\n0x76db64"]
    BB6["Block 6\n0x76db68\n0x76db6c"]
    BB7["Block 7\n0x76db70\n0x76db78"]
    BB8["Block 8\n0x76db7c\n0x76db80"]
    BB9["Block 9\n0x76db84\n0x76db8c"]
    BB10["Block 10\n0x76db90\n0x76db98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76db10 | 0x76db30 | 0 | 2 |
| 1 | 0x76db34 | 0x76db38 | 1 | 1 |
| 2 | 0x76db3c | 0x76db44 | 2 | 2 |
| 3 | 0x76db48 | 0x76db4c | 1 | 1 |
| 4 | 0x76db50 | 0x76db5c | 2 | 2 |
| 5 | 0x76db60 | 0x76db64 | 1 | 2 |
| 6 | 0x76db68 | 0x76db6c | 1 | 1 |
| 7 | 0x76db70 | 0x76db78 | 2 | 2 |
| 8 | 0x76db7c | 0x76db80 | 1 | 1 |
| 9 | 0x76db84 | 0x76db8c | 2 | 1 |
| 10 | 0x76db90 | 0x76db98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x76db10\n0x76db33"]
    BB1["Block 1\n0x76db34\n0x76db3b"]
    BB2["Block 2\n0x76db3c\n0x76db47"]
    BB3["Block 3\n0x76db48\n0x76db4f"]
    BB4["Block 4\n0x76db50\n0x76db5f"]
    BB5["Block 5\n0x76db60\n0x76db67"]
    BB6["Block 6\n0x76db68\n0x76db6f"]
    BB7["Block 7\n0x76db70\n0x76db7b"]
    BB8["Block 8\n0x76db7c\n0x76db83"]
    BB9["Block 9\n0x76db84\n0x76db8f"]
    BB10["Block 10\n0x76db90\n0x76db9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76db10 | 0x76db33 | 9 |
| 1 | 0x76db34 | 0x76db3b | 2 |
| 2 | 0x76db3c | 0x76db47 | 3 |
| 3 | 0x76db48 | 0x76db4f | 2 |
| 4 | 0x76db50 | 0x76db5f | 4 |
| 5 | 0x76db60 | 0x76db67 | 2 |
| 6 | 0x76db68 | 0x76db6f | 2 |
| 7 | 0x76db70 | 0x76db7b | 3 |
| 8 | 0x76db7c | 0x76db83 | 2 |
| 9 | 0x76db84 | 0x76db8f | 3 |
| 10 | 0x76db90 | 0x76db9b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 4 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bKeepMissionText | typedef bool8 uchar |
| parameter | this | CText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331170, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Unload["Unload"]
    Load_caller["Load"]
    Load_caller --> Unload
    Unload_caller["Unload"]
    Unload_caller --> Unload
    ClearAllMessagesDisplayedByGame_callee["ClearAllMessagesDisplayedByGame"]
    Unload -->|"call"| ClearAllMessagesDisplayedByGame_callee
    operator_delete___callee["operator.delete[]"]
    Unload -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Unload -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Unload -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Unload -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CText` | `0x76d5f4` |
| `Unload` | `CText` | `0x329ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearAllMessagesDisplayedByGame` | `CMessages` | `0x331170` | `0x76db28` | No | Yes | ClearAllMessagesDisplayedByGame |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x76db34` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x76db48` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x76db68` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x76db7c` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e20` | — | — | DATA | No | Yes |
| `0x329aec` | CText::Unload | CText | COMPUTED_CALL | Yes | Yes |
| `0x884828` | — | — | INDIRECTION | No | Yes |
| `0x902488` | — | — | DATA | No | Yes |
| `0x76d630` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CText::Unload | CText | WRITE | Yes | Yes |

## Class Context: `CText`

```mermaid
classDiagram
    class CText {
        CKeyArray KeyArray
        CData Data
        CKeyArray MissionTextKeyArray
        CData MissionTextData
        Char LanguageCode
        Get()
        GetNameOfLoadedMissionText()
        Unload()
        LoadMissionText()
        Load()
    }
    note "No inheritance relations found"
```

