# Function: `ReadArrayInformation`

> **Qualified Name:** `CRunningScript::ReadArrayInformation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1a28` |
| **Signature** | `void ReadArrayInformation(CRunningScript * this, Int32 bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x4f1a28` .. `0x4f1a8b` |

## Function Metadata

**Comment:**

script.cpp:2103
DWARF DIE: 603b08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReadArrayInformation(CRunningScript * this, Int32 bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f1a28
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void ReadArrayInformation(CRunningScript * this, Int32 bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: UInt16 * | UInt16
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: Int32 * | Int32
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: ushort | ushort
 */

/* script.cpp:2103
   DWARF DIE: 603b08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReadArrayInformation(CRunningScript * this, Int32 bUpdatePC,
   UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex) */

void __thiscall
CRunningScript::ReadArrayInformation
          (CRunningScript *this,Int32 bUpdatePC,UInt16 *pReturnArrayBaseAddress,
          Int32 *pReturnArrayIndex)

{
  ushort uVar1;
  UInt16 *pUVar2;
  Int32 *pIVar3;
  
                    /* Unresolved local var: Int32 * pLocalVariable@[???]
                       Unresolved local var: UInt8 * TempPCPointer@[???]
                       Unresolved local var: UInt16 VarIndex@[???]
                       Unresolved local var: UInt16 ArrayInfo@[???]
                       Unresolved local var: UInt16 TypeOfArrayElements@[???]
                       Unresolved local var: UInt16 SizeOfThisArray@[???] */
  pUVar2 = (UInt16 *)this->PCPointer;
  *pReturnArrayBaseAddress = *pUVar2;
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
  uVar1 = pUVar2[1];
  if ((short)pUVar2[2] < 0) {
    pIVar3 = (Int32 *)(CTheScripts::ScriptSpace + uVar1);
  }
  else {
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
    pIVar3 = this->Locals + uVar1;
    if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
      pIVar3 = CTheScripts::LocalVariablesForCurrentMission + uVar1;
    }
  }
  *pReturnArrayIndex = *pIVar3;
  if (bUpdatePC != 0) {
    this->PCPointer = (UInt8 *)(pUVar2 + 3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f1a28` | **LOAD** | `(unique, 0x10000092, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4f1a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f1a28` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 3 | `0x4f1a2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 4 | `0x4f1a30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 5 | `0x4f1a34` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x4f1a34` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4f1a38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x4f1a38` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4f1a38` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4f1a38` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4f1a38` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4f1a3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009a, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 13 | `0x4f1a3c` | **CBRANCH** | `` | `(ram, 0x4f1a68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4f1a3c` | **CAST** | `(unique, 0x1000009a, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 15 | `0x4f1a44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x4f1a44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4f1a50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x4f1a54` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f1a54` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4f1a5c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f1a5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4f1a60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4f1a60` | **COPY** | `(unique, 0x10000082, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x4f1a60` | **COPY** | `(unique, 0x1000008a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 25 | `0x4f1a70` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000000a, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4f1a70` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4f1a70` | **COPY** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000009c, 8)` | Direct copy/assignment of a value |
| 28 | `0x4f1a70` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 29 | `0x4f1a74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 30 | `0x4f1a74` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000007a, 8), (unique, 0x10000082, 8), (unique, 0x1000008a...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4f1a78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x4f1a7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x4f1a7c` | **CBRANCH** | `` | `(ram, 0x4f1a88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4f1a80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4f1a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a4, 8)` | Store value to memory address |
| 36 | `0x4f1a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f1a84` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x4f1a88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pReturnArrayBaseAddress | (register, 0x4010, 8) | ? | — | 7 | 7 | 0 |
| bUpdatePC | (register, 0x4008, 4) | ? | — | 67 | 67 | 0 |
| pUVar2 | (register, 0x4040, 8) | ? | — | 3 | 161 | 158 |
| pIVar3 | (unique, 0x1000007a, 8) | ? | — | 123 | 158 | 35 |
| pIVar3 | (unique, 0x10000082, 8) | ? | — | 123 | 159 | 36 |
| pIVar3 | (unique, 0x1000008a, 8) | ? | — | 123 | 160 | 37 |
| pIVar3 | (register, 0x4048, 8) | ? | — | 63 | 123 | 60 |
| pReturnArrayIndex | (register, 0x4018, 8) | ? | — | 66 | 66 | 0 |
| this | (register, 0x4000, 8) | ? | — | 143 | 153 | 10 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 12 | 157 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pReturnArrayBaseAddress | UInt16 * | 1 |
| bUpdatePC | typedef Int32 sdword | 1 |
| pReturnArrayIndex | Int32 * | 1 |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar3 | (register, 0x4048, 8) | 0x4f1a74 | LOAD@0x4f1a74 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f1a28 | — |
| block_1 | BlockNode | B1 | 0x4f1a68 | — |
| block_2 | BlockNode | B2 | 0x4f1a40 | — |
| block_3 | BlockNode | B3 | 0x4f1a60 | — |
| block_4 | BlockNode | B4 | 0x4f1a74 | — |
| block_5 | BlockNode | B5 | 0x4f1a80 | — |
| block_6 | BlockNode | B6 | 0x4f1a88 | — |
| stmt_0 | StmtNode | load | 0x4f1a28 | 0 |
| expr_1 | ExprNode | (unique, 0x10000092, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f1a28 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f1a28 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000092, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4f1a2c | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4f1a30 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | load | 0x4f1a34 | 5 |
| expr_11 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f1a34 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4f1a38 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f1a38 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f1a38 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f1a38 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f1a38 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f1a3c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009a, 2), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x4f1a3c | 13 |
| expr_27 | ExprNode | None (ram, 0x4f1a68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f1a3c | 14 |
| expr_29 | ExprNode | (unique, 0x1000009a, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_30 | StmtNode | load | 0x4f1a44 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f1a44 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f1a50 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f1a54 | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f1a54 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000012, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x4f1a5c | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f1a5c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000052, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_44 | StmtNode | branch | 0x4f1a60 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f1a60 | 23 |
| expr_47 | ExprNode | (unique, 0x10000082, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f1a60 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x24100, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f1a70 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000000a, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x4f1a70 | 26 |
| expr_53 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f1a70 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f1a70 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4f1a74 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f1a74 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (unique, 0x1000007a, 8), (unique, 0x10000082, 8), (uniq... | — | — |
| stmt_62 | StmtNode | store | 0x4f1a78 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f1a7c | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4f1a7c | 33 |
| expr_67 | ExprNode | None (ram, 0x4f1a88, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f1a80 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | store | 0x4f1a84 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f1a84 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f1a84 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | return | 0x4f1a88 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f1a28 | (unique, 0x10000092, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000092, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4f1a28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x4f1a28 | (register, 0x4040, 8) = cast((unique, 0x10000092, 8)) | (register, 0x4040, 8) | (unique, 0x10000092, 8) | inferred |
| 3 | 0x4f1a2c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 4 | 0x4f1a30 | *((register, 0x4010, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a500, 2) | exact |
| 5 | 0x4f1a34 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x4f1a34 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 7 | 0x4f1a38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x4f1a38 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 9 | 0x4f1a38 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 10 | 0x4f1a38 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 11 | 0x4f1a38 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 12 | 0x4f1a3c | (unique, 0x30c00, 1) = int_sless((unique, 0x1000009a, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000009a, 2), (const, 0x0, 2) | inferred |
| 13 | 0x4f1a3c | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1a68, 1) |  | (ram, 0x4f1a68, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x4f1a3c | (unique, 0x1000009a, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x1000009a, 2) | (unique, 0x4bb00, 2) | inferred |
| 15 | 0x4f1a44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x4f1a44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 17 | 0x4f1a50 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x4f1a54 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 19 | 0x4f1a54 | (unique, 0x24100, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4f1a5c | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 21 | 0x4f1a5c | (unique, 0x23700, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4f1a60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4f1a60 | (unique, 0x10000082, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000082, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x4f1a60 | (unique, 0x1000008a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000008a, 8) | (unique, 0x24100, 8) | inferred |
| 25 | 0x4f1a70 | (unique, 0x24100, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000000a, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 26 | 0x4f1a70 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 27 | 0x4f1a70 | (unique, 0x1000007a, 8) = copy((unique, 0x1000009c, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000009c, 8) | inferred |
| 28 | 0x4f1a70 | (unique, 0x1000009c, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000009c, 8) | (unique, 0x24100, 8) | inferred |
| 29 | 0x4f1a74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 30 | 0x4f1a74 | (register, 0x4048, 8) = phi((unique, 0x1000007a, 8), (unique, 0x10000082, 8), (unique, 0x1000008a, 8)) | (register, 0x4048, 8) | (unique, 0x1000007a, 8), (unique, 0x10000082, 8), (unique, 0x100000... | inferred |
| 31 | 0x4f1a78 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x4f1a7c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4f1a7c | if ((unique, 0x31500, 1)) goto (ram, 0x4f1a88, 1) |  | (ram, 0x4f1a88, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x4f1a80 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 35 | 0x4f1a84 | *((unique, 0xc200, 8)) = (unique, 0x100000a4, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a4, 8) | exact |
| 36 | 0x4f1a84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x4f1a84 | (unique, 0x100000a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000a4, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x4f1a88 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1a28\n0x4f1a3c"]
    BB1["Block 1\n0x4f1a68\n0x4f1a70"]
    BB2["Block 2\n0x4f1a40\n0x4f1a60"]
    BB3["Block 3\n0x4f1a60\n0x4f1a60"]
    BB4["Block 4\n0x4f1a74\n0x4f1a7c"]
    BB5["Block 5\n0x4f1a80\n0x4f1a84"]
    BB6["Block 6\n0x4f1a88\n0x4f1a88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1a28 | 0x4f1a3c | 0 | 2 |
| 1 | 0x4f1a68 | 0x4f1a70 | 1 | 1 |
| 2 | 0x4f1a40 | 0x4f1a60 | 1 | 2 |
| 3 | 0x4f1a60 | 0x4f1a60 | 1 | 1 |
| 4 | 0x4f1a74 | 0x4f1a7c | 3 | 2 |
| 5 | 0x4f1a80 | 0x4f1a84 | 1 | 1 |
| 6 | 0x4f1a88 | 0x4f1a88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1a28\n0x4f1a3f"]
    BB1["Block 1\n0x4f1a40\n0x4f1a67"]
    BB2["Block 2\n0x4f1a68\n0x4f1a73"]
    BB3["Block 3\n0x4f1a74\n0x4f1a7f"]
    BB4["Block 4\n0x4f1a80\n0x4f1a87"]
    BB5["Block 5\n0x4f1a88\n0x4f1a8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f1a28 | 0x4f1a3f | 6 |
| 1 | 0x4f1a40 | 0x4f1a67 | 10 |
| 2 | 0x4f1a68 | 0x4f1a73 | 3 |
| 3 | 0x4f1a74 | 0x4f1a7f | 3 |
| 4 | 0x4f1a80 | 0x4f1a87 | 2 |
| 5 | 0x4f1a88 | 0x4f1a8b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pReturnArrayBaseAddress | UInt16 * |
| parameter | bUpdatePC | typedef Int32 sdword |
| parameter | pReturnArrayIndex | Int32 * |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872948` | — | — | INDIRECTION | No | Yes |
| `0x8b8748` | — | — | DATA | No | Yes |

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

