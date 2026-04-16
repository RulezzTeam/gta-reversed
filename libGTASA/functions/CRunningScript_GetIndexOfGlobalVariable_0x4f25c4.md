# Function: `GetIndexOfGlobalVariable`

> **Qualified Name:** `CRunningScript::GetIndexOfGlobalVariable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f25c4` |
| **Signature** | `UInt16 GetIndexOfGlobalVariable(CRunningScript * this)` |
| **Return Type** | `typedef UInt16 word` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x4f25c4` .. `0x4f2653` |

## Function Metadata

**Comment:**

script.cpp:2780
DWARF DIE: 604bef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: UInt16 GetIndexOfGlobalVariable(CRunningScript * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f25c4
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: UInt16 GetIndexOfGlobalVariable(CRunningScript * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: short | short
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: ushort | ushort
 * TYPE: Int32 * | Int32
 * TYPE: UInt8 * | UInt8
 */

/* script.cpp:2780
   DWARF DIE: 604bef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: UInt16 GetIndexOfGlobalVariable(CRunningScript * this) */

UInt16 __thiscall CRunningScript::GetIndexOfGlobalVariable(CRunningScript *this)

{
  Int32 IVar1;
  UInt8 UVar2;
  short sVar3;
  ushort uVar4;
  UInt16 UVar5;
  UInt8 *pUVar6;
  Int32 *pIVar7;
  
                    /* Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: Int8 ArgType@[???]
                       Unresolved local var: UInt16 VarIndex@[???]
                       Unresolved local var: UInt16 ArrayBaseAddress@[???]
                       Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
  pUVar6 = this->PCPointer;
  UVar2 = *pUVar6;
  UVar5 = (UInt16)(char)UVar2;
  this->PCPointer = pUVar6 + 1;
  if (UVar2 == '\a') {
                    /* Begin: inline void ReadArrayInformation(CRunningScript * this, Int32
                       bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)
                       Unresolved local var: Int32 * pLocalVariable@[???] */
    sVar3 = *(short *)(pUVar6 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
    uVar4 = *(ushort *)(pUVar6 + 3);
    if (*(short *)(pUVar6 + 5) < 0) {
      pIVar7 = (Int32 *)(CTheScripts::ScriptSpace + uVar4);
    }
    else {
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
      pIVar7 = this->Locals + uVar4;
      if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
        pIVar7 = CTheScripts::LocalVariablesForCurrentMission + uVar4;
      }
    }
    IVar1 = *pIVar7;
    this->PCPointer = pUVar6 + 7;
    UVar5 = sVar3 + (short)IVar1 * 4;
  }
  else if (UVar2 == '\x02') {
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
    UVar5 = *(UInt16 *)(pUVar6 + 1);
    this->PCPointer = pUVar6 + 3;
    return UVar5;
  }
  return UVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f25c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4f25c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f25cc` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4f25cc` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 4 | `0x4f25cc` | **INT_SEXT** | `(register, 0x4040, 2)` | `(unique, 0x1000009a, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4f25cc` | **CAST** | `(unique, 0x1000009a, 1)` | `(unique, 0x4af00, 1)` | Type cast without changing bit representation |
| 6 | `0x4f25d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4af00, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 7 | `0x4f25d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 8 | `0x4f25d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f25d8` | **CBRANCH** | `` | `(ram, 0x4f25f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4f25dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4af00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 11 | `0x4f25e0` | **CBRANCH** | `` | `(ram, 0x4f264c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4f25e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4f25e4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 14 | `0x4f25e4` | **CAST** | `(unique, 0x100000bb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 15 | `0x4f25e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4f25ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 17 | `0x4f25ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f25f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 19 | `0x4f25f4` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x4d600, 2)` | Direct copy/assignment of a value |
| 20 | `0x4f25f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4f25f8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 22 | `0x4f25f8` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 23 | `0x4f25fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4f25fc` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 25 | `0x4f25fc` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 26 | `0x4f2600` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4f2600` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 28 | `0x4f2600` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x4f2600` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4f2600` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x4f2600` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 32 | `0x4f2604` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4f2608` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bd00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 34 | `0x4f2608` | **CBRANCH** | `` | `(ram, 0x4f2634, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4f2610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x4f2610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f261c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x4f2620` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4f2620` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000022, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4f2628` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f2628` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000062, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4f262c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4f262c` | **COPY** | `(unique, 0x1000008a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 44 | `0x4f262c` | **COPY** | `(unique, 0x10000092, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 45 | `0x4f263c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000001a, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4f263c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4f263c` | **COPY** | `(unique, 0x10000082, 8)` | `(unique, 0x100000b3, 8)` | Direct copy/assignment of a value |
| 48 | `0x4f263c` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 49 | `0x4f2640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 50 | `0x4f2640` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000082, 8), (unique, 0x1000008a, 8), (unique, 0x10000092...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4f2644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 52 | `0x4f2644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4f2648` | **INT_MULT** | `(unique, 0x10000014, 2)` | `(unique, 0x10000016, 2), (const, 0x4, 2)` | Integer multiplication |
| 54 | `0x4f2648` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4d600, 2), (unique, 0x10000014, 2)` | Integer addition |
| 55 | `0x4f2648` | **SUBPIECE** | `(unique, 0x10000016, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x4f264c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x23d00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4f2650` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 58 | `0x4f2650` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (unique, 0x48f00, 4) | ? | — | 115 | 234 | 119 |
| this | (register, 0x4000, 8) | ? | — | 238 | 247 | 9 |
| sVar3 | (unique, 0x4d600, 2) | ? | — | 51 | 123 | 72 |
| UVar2 | (unique, 0x4af00, 1) | ? | — | 5 | 255 | 250 |
| UVar5 | (unique, 0x23d00, 2) | ? | — | 123 | 231 | 108 |
| UVar5 | (unique, 0x4d600, 2) | ? | — | 33 | 187 | 154 |
| UVar5 | (register, 0x4040, 2) | ? | — | 188 | 231 | 43 |
| UVar5 | (register, 0x4040, 2) | ? | — | 229 | 231 | 2 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 57 | 251 | 194 |
| pIVar7 | (unique, 0x10000082, 8) | ? | — | 203 | 252 | 49 |
| pIVar7 | (unique, 0x1000008a, 8) | ? | — | 203 | 253 | 50 |
| pIVar7 | (unique, 0x10000092, 8) | ? | — | 203 | 254 | 51 |
| pIVar7 | (register, 0x4050, 8) | ? | — | 115 | 203 | 88 |
| pUVar6 | (register, 0x4048, 8) | ? | — | 1 | 62 | 61 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar5 | (register, 0x4040, 2) | 0x4f264c | COPY@0x4f2650 |
| pIVar7 | (register, 0x4050, 8) | 0x4f2640 | LOAD@0x4f2640 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 43

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f25c4 | — |
| block_1 | BlockNode | B1 | 0x4f25f8 | — |
| block_2 | BlockNode | B2 | 0x4f2634 | — |
| block_3 | BlockNode | B3 | 0x4f260c | — |
| block_4 | BlockNode | B4 | 0x4f262c | — |
| block_5 | BlockNode | B5 | 0x4f2640 | — |
| block_6 | BlockNode | B6 | 0x4f25dc | — |
| block_7 | BlockNode | B7 | 0x4f25e4 | — |
| block_8 | BlockNode | B8 | 0x4f264c | — |
| stmt_0 | StmtNode | load | 0x4f25c4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f25c4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f25cc | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4f25cc | 3 |
| expr_7 | ExprNode | (unique, 0x4af00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f25cc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 2) (unique, 0x1000009a, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f25cc | 5 |
| expr_11 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x4af00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f25d0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4af00, 1), (const, 0x7, 1) | — | — |
| stmt_14 | StmtNode | store | 0x4f25d4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f25d4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4f25d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4f25f8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f25dc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4af00, 1), (const, 0x2, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x4f25e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x4f264c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f25e4 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4f25e4 | 13 |
| expr_27 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f25e4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000bb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f25e8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | store | 0x4f25ec | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f25ec | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | return | 0x4f25f4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f25f4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 2) (unique, 0x4d600, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f25f8 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4f25f8 | 21 |
| expr_43 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f25f8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f25fc | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4f25fc | 24 |
| expr_49 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f25fc | 25 |
| expr_51 | ExprNode | (unique, 0x100000a3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f2600 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4f2600 | 27 |
| expr_55 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f2600 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (unique, 0x4d600, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f2600 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (unique, 0x4d600, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f2600 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (unique, 0x4d600, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f2600 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xcb00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f2604 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f2608 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bd00, 2), (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x4f2608 | 34 |
| expr_69 | ExprNode | None (ram, 0x4f2634, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | load | 0x4f2610 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f2610 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f261c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f2620 | 38 |
| expr_77 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f2620 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000022, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_80 | StmtNode | assignment | 0x4f2628 | 40 |
| expr_81 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f2628 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000062, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_84 | StmtNode | branch | 0x4f262c | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f262c | 43 |
| expr_87 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f262c | 44 |
| expr_89 | ExprNode | (unique, 0x10000092, 8) (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f263c | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000001a, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_92 | StmtNode | assignment | 0x4f263c | 46 |
| expr_93 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f263c | 47 |
| expr_95 | ExprNode | (unique, 0x10000082, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f263c | 48 |
| expr_97 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4f2640 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f2640 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (unique, 0x10000082, 8), (unique, 0x1000008a, 8), (uniq... | — | — |
| stmt_102 | StmtNode | store | 0x4f2644 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f2644 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f2648 | 53 |
| expr_107 | ExprNode | (unique, 0x10000014, 2) (unique, 0x10000016, 2), (const, 0x4, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f2648 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 2) (unique, 0x4d600, 2), (unique, 0x10000014, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f2648 | 55 |
| expr_111 | ExprNode | (unique, 0x10000016, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f264c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x23d00, 2) | — | — |
| stmt_114 | StmtNode | return | 0x4f2650 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f2650 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 2) (register, 0x4040, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f25c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4f25c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x4f25cc | (register, 0x4050, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 3 | 0x4f25cc | (unique, 0x4af00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4af00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 4 | 0x4f25cc | (register, 0x4040, 2) = int_sext((unique, 0x1000009a, 1)) | (register, 0x4040, 2) | (unique, 0x1000009a, 1) | inferred |
| 5 | 0x4f25cc | (unique, 0x1000009a, 1) = cast((unique, 0x4af00, 1)) | (unique, 0x1000009a, 1) | (unique, 0x4af00, 1) | inferred |
| 6 | 0x4f25d0 | (register, 0x108, 1) = int_equal((unique, 0x4af00, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4af00, 1), (const, 0x7, 1) | inferred |
| 7 | 0x4f25d4 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 8 | 0x4f25d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x4f25d8 | if ((register, 0x108, 1)) goto (ram, 0x4f25f8, 1) |  | (ram, 0x4f25f8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4f25dc | (register, 0x108, 1) = int_equal((unique, 0x4af00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4af00, 1), (const, 0x2, 1) | inferred |
| 11 | 0x4f25e0 | if ((register, 0x108, 1)) goto (ram, 0x4f264c, 1) |  | (ram, 0x4f264c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4f25e4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 13 | 0x4f25e4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 14 | 0x4f25e4 | (unique, 0x100000bb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000bb, 8) | (unique, 0xcb00, 8) | inferred |
| 15 | 0x4f25e8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4f25ec | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 17 | 0x4f25ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x4f25f4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 19 | 0x4f25f4 | (register, 0x4000, 2) = copy((unique, 0x4d600, 2)) | (register, 0x4000, 2) | (unique, 0x4d600, 2) | inferred |
| 20 | 0x4f25f8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 21 | 0x4f25f8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 22 | 0x4f25f8 | (unique, 0x1000009b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000009b, 8) | (unique, 0xcb00, 8) | inferred |
| 23 | 0x4f25fc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 24 | 0x4f25fc | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 25 | 0x4f25fc | (unique, 0x100000a3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000a3, 8) | (unique, 0xcb00, 8) | inferred |
| 26 | 0x4f2600 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4f2600 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 28 | 0x4f2600 | (register, 0x4050, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4050, 8) | (unique, 0x4d600, 2) | inferred |
| 29 | 0x4f2600 | (register, 0x4050, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4050, 8) | (unique, 0x4d600, 2) | inferred |
| 30 | 0x4f2600 | (register, 0x4050, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4050, 8) | (unique, 0x4d600, 2) | inferred |
| 31 | 0x4f2600 | (unique, 0x100000ab, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000ab, 8) | (unique, 0xcb00, 8) | inferred |
| 32 | 0x4f2604 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 33 | 0x4f2608 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bd00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bd00, 2), (const, 0x0, 2) | inferred |
| 34 | 0x4f2608 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f2634, 1) |  | (ram, 0x4f2634, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x4f2610 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x4f2610 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 37 | 0x4f261c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 38 | 0x4f2620 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 39 | 0x4f2620 | (unique, 0x24100, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000022, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 40 | 0x4f2628 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 41 | 0x4f2628 | (unique, 0x23700, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000062, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4f262c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x4f262c | (unique, 0x1000008a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000008a, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x4f262c | (unique, 0x10000092, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000092, 8) | (unique, 0x24100, 8) | inferred |
| 45 | 0x4f263c | (unique, 0x24100, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000001a, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 46 | 0x4f263c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 47 | 0x4f263c | (unique, 0x10000082, 8) = copy((unique, 0x100000b3, 8)) | (unique, 0x10000082, 8) | (unique, 0x100000b3, 8) | inferred |
| 48 | 0x4f263c | (unique, 0x100000b3, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000b3, 8) | (unique, 0x24100, 8) | inferred |
| 49 | 0x4f2640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 50 | 0x4f2640 | (register, 0x4050, 8) = phi((unique, 0x10000082, 8), (unique, 0x1000008a, 8), (unique, 0x10000092, 8)) | (register, 0x4050, 8) | (unique, 0x10000082, 8), (unique, 0x1000008a, 8), (unique, 0x100000... | inferred |
| 51 | 0x4f2644 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 52 | 0x4f2644 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x4f2648 | (unique, 0x10000014, 2) = int_mult((unique, 0x10000016, 2), (const, 0x4, 2)) | (unique, 0x10000014, 2) | (unique, 0x10000016, 2), (const, 0x4, 2) | inferred |
| 54 | 0x4f2648 | (unique, 0x23d00, 2) = (unique, 0x4d600, 2) + (unique, 0x10000014, 2) | (unique, 0x23d00, 2) | (unique, 0x4d600, 2), (unique, 0x10000014, 2) | exact |
| 55 | 0x4f2648 | (unique, 0x10000016, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000016, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x4f264c | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x23d00, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x23d00, 2) | inferred |
| 57 | 0x4f2650 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 58 | 0x4f2650 | (register, 0x4000, 2) = copy((register, 0x4040, 2)) | (register, 0x4000, 2) | (register, 0x4040, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4f25c4\n0x4f25d8"]
    BB1["Block 1\n0x4f25f8\n0x4f2608"]
    BB2["Block 2\n0x4f2634\n0x4f263c"]
    BB3["Block 3\n0x4f260c\n0x4f262c"]
    BB4["Block 4\n0x4f262c\n0x4f262c"]
    BB5["Block 5\n0x4f2640\n0x4f2648"]
    BB6["Block 6\n0x4f25dc\n0x4f25e0"]
    BB7["Block 7\n0x4f25e4\n0x4f25f4"]
    BB8["Block 8\n0x4f264c\n0x4f2650"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f25c4 | 0x4f25d8 | 0 | 2 |
| 1 | 0x4f25f8 | 0x4f2608 | 1 | 2 |
| 2 | 0x4f2634 | 0x4f263c | 1 | 1 |
| 3 | 0x4f260c | 0x4f262c | 1 | 2 |
| 4 | 0x4f262c | 0x4f262c | 1 | 1 |
| 5 | 0x4f2640 | 0x4f2648 | 3 | 1 |
| 6 | 0x4f25dc | 0x4f25e0 | 1 | 2 |
| 7 | 0x4f25e4 | 0x4f25f4 | 1 | 0 |
| 8 | 0x4f264c | 0x4f2650 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4f25c4\n0x4f25db"]
    BB1["Block 1\n0x4f25dc\n0x4f25e3"]
    BB2["Block 2\n0x4f25e4\n0x4f25f7"]
    BB3["Block 3\n0x4f25f8\n0x4f260b"]
    BB4["Block 4\n0x4f260c\n0x4f2633"]
    BB5["Block 5\n0x4f2634\n0x4f263f"]
    BB6["Block 6\n0x4f2640\n0x4f264b"]
    BB7["Block 7\n0x4f264c\n0x4f2653"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f25c4 | 0x4f25db | 6 |
| 1 | 0x4f25dc | 0x4f25e3 | 2 |
| 2 | 0x4f25e4 | 0x4f25f7 | 5 |
| 3 | 0x4f25f8 | 0x4f260b | 5 |
| 4 | 0x4f260c | 0x4f2633 | 10 |
| 5 | 0x4f2634 | 0x4f263f | 3 |
| 6 | 0x4f2640 | 0x4f264b | 3 |
| 7 | 0x4f264c | 0x4f2653 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIndexOfGlobalVariable["GetIndexOfGlobalVariable"]
    GetIndexOfGlobalVariable_caller["GetIndexOfGlobalVariable"]
    GetIndexOfGlobalVariable_caller --> GetIndexOfGlobalVariable
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIndexOfGlobalVariable` | `CRunningScript` | `0x32d8a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d00` | — | — | DATA | No | Yes |
| `0x32d8ac` | CRunningScript::GetIndexOfGlobalVariable | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872988` | — | — | INDIRECTION | No | Yes |
| `0x8b8818` | — | — | DATA | No | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

