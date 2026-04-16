# Function: `ReadMultiScriptFileOffsetsFromScript`

> **Qualified Name:** `CTheScripts::ReadMultiScriptFileOffsetsFromScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51a520` |
| **Signature** | `void ReadMultiScriptFileOffsetsFromScript(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x51a520` .. `0x51a5bb` |

## Function Metadata

**Comment:**

script5.cpp:7230
DWARF DIE: 6d6d8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x51a520
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void ReadMultiScriptFileOffsetsFromScript(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: Int32 * | Int32
 */

/* script5.cpp:7230
   DWARF DIE: 6d6d8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::ReadMultiScriptFileOffsetsFromScript(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  Int32 *pIVar5;
  
                    /* Unresolved local var: UInt8 * pCurrentProgramCounter@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: Int16 CurrentCommand@[???]
                       Unresolved local var: Int8 CurrentInt8@[???]
                       Unresolved local var: Int32 JumpTo@[???]
                       Begin: inline Int32 ReadInt32FromScript(UInt8 * * PC)
                       Begin: inline void CopyUnalignedInt32(void * pDest, void * pSrc) */
  lVar4 = (long)*(int *)(ScriptSpace + (long)(int)ScriptSpace._3_4_ + 3);
                    /* Unresolved local var: Int32 NewVar@[???] */
  MainScriptSize = *(UInt32 *)(ScriptSpace + lVar4 + 8);
  LargestMissionScriptSize = *(UInt32 *)(ScriptSpace + lVar4 + 0xc);
  NumberOfExclusiveMissionScripts = *(Int16 *)(ScriptSpace + lVar4 + 0x12);
  NumberOfMissionScripts = *(Int16 *)(ScriptSpace + lVar4 + 0x10);
                    /* Begin: inline Int32 ReadInt32FromScript(UInt8 * * PC)
                       Unresolved local var: Int32 NewVar@[???] */
  LargestNumberOfMissionScriptLocalVariables = *(UInt32 *)(ScriptSpace + lVar4 + 0x14);
  iVar2 = (int)NumberOfMissionScripts;
  if (0 < NumberOfMissionScripts) {
    uVar3 = 0;
    pIVar5 = (Int32 *)(ScriptSpace + lVar4 + 0x18);
    do {
                    /* Unresolved local var: Int32 NewVar@[???] */
      uVar1 = uVar3 & 0xffff;
      uVar3 = uVar3 + 1;
      MultiScriptArray[uVar1].StartOfScriptIndex = *pIVar5;
      pIVar5 = pIVar5 + 1;
    } while ((int)(uVar3 & 0xffff) < iVar2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51a528` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000e1, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x51a528` | **CAST** | `(unique, 0x100000e1, 4)` | `(ram, 0xaa203b, 4)` | Type cast without changing bit representation |
| 2 | `0x51a530` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000009, 8), (unique, 0x10000081, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x51a530` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 4 | `0x51a530` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d800, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x51a530` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x51a530` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 7 | `0x51a530` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 8 | `0x51a53c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000019, 8), (unique, 0x10000089, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x51a53c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 10 | `0x51a53c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000029, 8), (unique, 0x10000091, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x51a53c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 12 | `0x51a53c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x51a53c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x51a53c` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 15 | `0x51a53c` | **INT_ADD** | `(unique, 0x10000091, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer addition |
| 16 | `0x51a53c` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 17 | `0x51a53c` | **CAST** | `(unique, 0x100000f5, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 18 | `0x51a550` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000049, 8), (unique, 0x10000099, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x51a550` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 20 | `0x51a550` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x51a550` | **INT_ADD** | `(unique, 0x10000099, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer addition |
| 22 | `0x51a550` | **CAST** | `(unique, 0x100000fd, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 23 | `0x51a560` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000039, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x51a560` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 25 | `0x51a560` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x51a560` | **INT_ADD** | `(unique, 0x100000a1, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 27 | `0x51a560` | **CAST** | `(unique, 0x10000105, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 28 | `0x51a570` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000059, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x51a570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 30 | `0x51a570` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x51a570` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 32 | `0x51a570` | **CAST** | `(unique, 0x1000010d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 33 | `0x51a578` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x51a588` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 35 | `0x51a588` | **CBRANCH** | `` | `(ram, 0x51a5b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x51a594` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x51a598` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000069, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x51a598` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x51a598` | **INT_ADD** | `(unique, 0x100000b1, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 40 | `0x51a598` | **COPY** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000115, 8)` | Direct copy/assignment of a value |
| 41 | `0x51a598` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x51a59c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 43 | `0x51a59c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100000d1, 8), (unique, 0x100000d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x51a59c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x51a59c` | **MULTIEQUAL** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (ram, 0xaa203b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x51a59c` | **MULTIEQUAL** | `(ram, 0xaff388, 4)` | `(unique, 0x47c00, 4), (ram, 0xaff388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x51a59c` | **MULTIEQUAL** | `(ram, 0xaff38c, 4)` | `(unique, 0x48000, 4), (ram, 0xaff38c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x51a59c` | **MULTIEQUAL** | `(ram, 0xaff390, 2)` | `(unique, 0x4bb00, 2), (ram, 0xaff390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x51a59c` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(unique, 0x4a500, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x51a59c` | **MULTIEQUAL** | `(ram, 0xaff394, 4)` | `(unique, 0x48f00, 4), (ram, 0xaff394, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x51a59c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x51a5a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 53 | `0x51a5a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x51a5a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 55 | `0x51a5b0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x51a5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 57 | `0x51a5b0` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x51a5b0` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x51a5b0` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x51a5b0` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x51a5b0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x51a5b0` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x51a5b0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xaff068, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x51a5b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000079, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x51a5b0` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x51a5b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000011d, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 67 | `0x51a5b4` | **CBRANCH** | `` | `(ram, 0x51a59c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x51a5b4` | **COPY** | `(unique, 0x100000d9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 69 | `0x51a5b4` | **CAST** | `(unique, 0x1000011d, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 70 | `0x51a5b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x51a5b8` | **COPY** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4)` | Direct copy/assignment of a value |
| 72 | `0x51a5b8` | **MULTIEQUAL** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (ram, 0xaa203b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x51a5b8` | **COPY** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4)` | Direct copy/assignment of a value |
| 74 | `0x51a5b8` | **MULTIEQUAL** | `(ram, 0xaff388, 4)` | `(unique, 0x47c00, 4), (ram, 0xaff388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x51a5b8` | **COPY** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4)` | Direct copy/assignment of a value |
| 76 | `0x51a5b8` | **MULTIEQUAL** | `(ram, 0xaff38c, 4)` | `(unique, 0x48000, 4), (ram, 0xaff38c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x51a5b8` | **COPY** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2)` | Direct copy/assignment of a value |
| 78 | `0x51a5b8` | **MULTIEQUAL** | `(ram, 0xaff390, 2)` | `(unique, 0x4bb00, 2), (ram, 0xaff390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x51a5b8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 80 | `0x51a5b8` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(unique, 0x4a500, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x51a5b8` | **COPY** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4)` | Direct copy/assignment of a value |
| 82 | `0x51a5b8` | **MULTIEQUAL** | `(ram, 0xaff394, 4)` | `(unique, 0x48f00, 4), (ram, 0xaff394, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | ? | — | 15 | 264 | 249 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 100 | 211 | 111 |
| uVar3 | (register, 0x4048, 4) | ? | — | 95 | 211 | 116 |
| uVar3 | (register, 0x4048, 4) | ? | — | 210 | 211 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 121 | 173 | 52 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 95 | 116 | 21 |
| pIVar5 | (unique, 0x100000d1, 8) | ? | — | 186 | 268 | 82 |
| pIVar5 | (unique, 0x100000d9, 8) | ? | — | 186 | 269 | 83 |
| pIVar5 | (register, 0x4050, 8) | ? | — | 93 | 265 | 172 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 4) | 0x51a59c | INT_AND@0x51a5a0, INT_ADD@0x51a5a4 |
| pIVar5 | (register, 0x4050, 8) | 0x51a59c | PTRADD@0x51a59c, LOAD@0x51a59c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x51a520 | — |
| block_1 | BlockNode | B1 | 0x51a58c | — |
| block_2 | BlockNode | B2 | 0x51a59c | — |
| block_3 | BlockNode | B3 | 0x51a5b8 | — |
| stmt_0 | StmtNode | assignment | 0x51a528 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (unique, 0x100000e1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x51a528 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e1, 4) (ram, 0xaa203b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x51a530 | 2 |
| expr_5 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000009, 8), (unique, 0x10000081, 8), (const,... | — | — |
| stmt_6 | StmtNode | load | 0x51a530 | 3 |
| expr_7 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x51a530 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x4d800, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x51a530 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x51a530 | 6 |
| expr_13 | ExprNode | (unique, 0x10000081, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x51a530 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x51a53c | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000019, 8), (unique, 0x10000089, 8), (const,... | — | — |
| stmt_18 | StmtNode | load | 0x51a53c | 9 |
| expr_19 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x51a53c | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000029, 8), (unique, 0x10000091, 8), (const... | — | — |
| stmt_22 | StmtNode | load | 0x51a53c | 11 |
| expr_23 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x51a53c | 12 |
| expr_25 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x51a53c | 13 |
| expr_27 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x51a53c | 14 |
| expr_29 | ExprNode | (unique, 0x10000089, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x51a53c | 15 |
| expr_31 | ExprNode | (unique, 0x10000091, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x51a53c | 16 |
| expr_33 | ExprNode | (unique, 0x100000ed, 8) (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x51a53c | 17 |
| expr_35 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x47f00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x51a550 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000049, 8), (unique, 0x10000099, 8), (const,... | — | — |
| stmt_38 | StmtNode | load | 0x51a550 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x51a550 | 20 |
| expr_41 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x51a550 | 21 |
| expr_43 | ExprNode | (unique, 0x10000099, 8) (register, 0x4048, 8), (const, 0x12, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x51a550 | 22 |
| expr_45 | ExprNode | (unique, 0x100000fd, 8) (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x51a560 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000039, 8), (unique, 0x100000a1, 8), (const,... | — | — |
| stmt_48 | StmtNode | load | 0x51a560 | 24 |
| expr_49 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x51a560 | 25 |
| expr_51 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x51a560 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x51a560 | 27 |
| expr_55 | ExprNode | (unique, 0x10000105, 8) (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x51a570 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000059, 8), (unique, 0x100000a9, 8), (const,... | — | — |
| stmt_58 | StmtNode | load | 0x51a570 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x51a570 | 30 |
| expr_61 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x51a570 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x51a570 | 32 |
| expr_65 | ExprNode | (unique, 0x1000010d, 8) (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x51a578 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x51a588 | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x51a588 | 35 |
| expr_71 | ExprNode | None (ram, 0x51a5b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x51a594 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x51a598 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000069, 8), (unique, 0x100000b1, 8), (const... | — | — |
| stmt_76 | StmtNode | assignment | 0x51a598 | 38 |
| expr_77 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x51a598 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x51a598 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000115, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x51a598 | 41 |
| expr_83 | ExprNode | (unique, 0x10000115, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | load | 0x51a59c | 42 |
| expr_85 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x51a59c | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (unique, 0x100000d1, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x51a59c | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x51a59c | 45 |
| expr_91 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (ram, 0xaa203b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x51a59c | 46 |
| expr_93 | ExprNode | (ram, 0xaff388, 4) (unique, 0x47c00, 4), (ram, 0xaff388, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x51a59c | 47 |
| expr_95 | ExprNode | (ram, 0xaff38c, 4) (unique, 0x48000, 4), (ram, 0xaff38c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x51a59c | 48 |
| expr_97 | ExprNode | (ram, 0xaff390, 2) (unique, 0x4bb00, 2), (ram, 0xaff390, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x51a59c | 49 |
| expr_99 | ExprNode | (ram, 0xaff392, 2) (unique, 0x4a500, 2), (ram, 0xaff392, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x51a59c | 50 |
| expr_101 | ExprNode | (ram, 0xaff394, 4) (unique, 0x48f00, 4), (ram, 0xaff394, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x51a59c | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x51a5a0 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x51a5a4 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x51a5a8 | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x51a5b0 | 55 |
| expr_111 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_112 | StmtNode | store | 0x51a5b0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x49300, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x51a5b0 | 57 |
| expr_115 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x78, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x51a5b0 | 58 |
| expr_117 | ExprNode | (ram, 0xaff388, 4) (ram, 0xaff388, 4), (const, 0x78, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x51a5b0 | 59 |
| expr_119 | ExprNode | (ram, 0xaff38c, 4) (ram, 0xaff38c, 4), (const, 0x78, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x51a5b0 | 60 |
| expr_121 | ExprNode | (ram, 0xaff390, 2) (ram, 0xaff390, 2), (const, 0x78, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x51a5b0 | 61 |
| expr_123 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0x78, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x51a5b0 | 62 |
| expr_125 | ExprNode | (ram, 0xaff394, 4) (ram, 0xaff394, 4), (const, 0x78, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x51a5b0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xaff068, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x51a5b0 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000079, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_130 | StmtNode | assignment | 0x51a5b0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x51a5b4 | 66 |
| expr_133 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000011d, 4), (register, 0x4040, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x51a5b4 | 67 |
| expr_135 | ExprNode | None (ram, 0x51a59c, 1), (unique, 0x2400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x51a5b4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4050, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x51a5b4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000011d, 4) (unique, 0x24300, 4) | — | — |
| stmt_140 | StmtNode | return | 0x51a5b8 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x51a5b8 | 71 |
| expr_143 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x51a5b8 | 72 |
| expr_145 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (ram, 0xaa203b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x51a5b8 | 73 |
| expr_147 | ExprNode | (ram, 0xaff388, 4) (ram, 0xaff388, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x51a5b8 | 74 |
| expr_149 | ExprNode | (ram, 0xaff388, 4) (unique, 0x47c00, 4), (ram, 0xaff388, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x51a5b8 | 75 |
| expr_151 | ExprNode | (ram, 0xaff38c, 4) (ram, 0xaff38c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x51a5b8 | 76 |
| expr_153 | ExprNode | (ram, 0xaff38c, 4) (unique, 0x48000, 4), (ram, 0xaff38c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x51a5b8 | 77 |
| expr_155 | ExprNode | (ram, 0xaff390, 2) (ram, 0xaff390, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x51a5b8 | 78 |
| expr_157 | ExprNode | (ram, 0xaff390, 2) (unique, 0x4bb00, 2), (ram, 0xaff390, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x51a5b8 | 79 |
| expr_159 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x51a5b8 | 80 |
| expr_161 | ExprNode | (ram, 0xaff392, 2) (unique, 0x4a500, 2), (ram, 0xaff392, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x51a5b8 | 81 |
| expr_163 | ExprNode | (ram, 0xaff394, 4) (ram, 0xaff394, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x51a5b8 | 82 |
| expr_165 | ExprNode | (ram, 0xaff394, 4) (unique, 0x48f00, 4), (ram, 0xaff394, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x51a528 | (register, 0x4048, 8) = int_sext((unique, 0x100000e1, 4)) | (register, 0x4048, 8) | (unique, 0x100000e1, 4) | inferred |
| 1 | 0x51a528 | (unique, 0x100000e1, 4) = cast((ram, 0xaa203b, 4)) | (unique, 0x100000e1, 4) | (ram, 0xaa203b, 4) | inferred |
| 2 | 0x51a530 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000009, 8), (unique, 0x10000081, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000009, 8), (unique, 0x10000081, 8), (const, 0x1, 8) | inferred |
| 3 | 0x51a530 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 4 | 0x51a530 | (register, 0x4048, 8) = int_sext((unique, 0x4d800, 4)) | (register, 0x4048, 8) | (unique, 0x4d800, 4) | inferred |
| 5 | 0x51a530 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 6 | 0x51a530 | (unique, 0x10000081, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x10000081, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 7 | 0x51a530 | (unique, 0x100000e5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000e5, 8) | (unique, 0xcb00, 8) | inferred |
| 8 | 0x51a53c | (unique, 0xef00, 8) = ptradd((unique, 0x10000019, 8), (unique, 0x10000089, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x10000019, 8), (unique, 0x10000089, 8), (const, 0x1, 8) | inferred |
| 9 | 0x51a53c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 10 | 0x51a53c | (unique, 0x47f00, 8) = ptradd((unique, 0x10000029, 8), (unique, 0x10000091, 8), (const, 0x1, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000029, 8), (unique, 0x10000091, 8), (const, 0x1, 8) | inferred |
| 11 | 0x51a53c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 12 | 0x51a53c | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 13 | 0x51a53c | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 14 | 0x51a53c | (unique, 0x10000089, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000089, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 15 | 0x51a53c | (unique, 0x10000091, 8) = (register, 0x4048, 8) + (const, 0xc, 8) | (unique, 0x10000091, 8) | (register, 0x4048, 8), (const, 0xc, 8) | exact |
| 16 | 0x51a53c | (unique, 0x100000ed, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000ed, 8) | (unique, 0xef00, 8) | inferred |
| 17 | 0x51a53c | (unique, 0x100000f5, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x100000f5, 8) | (unique, 0x47f00, 8) | inferred |
| 18 | 0x51a550 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000049, 8), (unique, 0x10000099, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000049, 8), (unique, 0x10000099, 8), (const, 0x1, 8) | inferred |
| 19 | 0x51a550 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 20 | 0x51a550 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 21 | 0x51a550 | (unique, 0x10000099, 8) = (register, 0x4048, 8) + (const, 0x12, 8) | (unique, 0x10000099, 8) | (register, 0x4048, 8), (const, 0x12, 8) | exact |
| 22 | 0x51a550 | (unique, 0x100000fd, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000fd, 8) | (unique, 0xbe00, 8) | inferred |
| 23 | 0x51a560 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000039, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000039, 8), (unique, 0x100000a1, 8), (const, 0x1, 8) | inferred |
| 24 | 0x51a560 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 25 | 0x51a560 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 26 | 0x51a560 | (unique, 0x100000a1, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100000a1, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 27 | 0x51a560 | (unique, 0x10000105, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000105, 8) | (unique, 0xbe00, 8) | inferred |
| 28 | 0x51a570 | (unique, 0xc000, 8) = ptradd((unique, 0x10000059, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000059, 8), (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 29 | 0x51a570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 30 | 0x51a570 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 31 | 0x51a570 | (unique, 0x100000a9, 8) = (register, 0x4048, 8) + (const, 0x14, 8) | (unique, 0x100000a9, 8) | (register, 0x4048, 8), (const, 0x14, 8) | exact |
| 32 | 0x51a570 | (unique, 0x1000010d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000010d, 8) | (unique, 0xc000, 8) | inferred |
| 33 | 0x51a578 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 34 | 0x51a588 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 35 | 0x51a588 | if ((unique, 0x2400, 1)) goto (ram, 0x51a5b8, 1) |  | (ram, 0x51a5b8, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x51a594 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x51a598 | (unique, 0x23700, 8) = ptradd((unique, 0x10000069, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000069, 8), (unique, 0x100000b1, 8), (const, 0x1, 8) | inferred |
| 38 | 0x51a598 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 39 | 0x51a598 | (unique, 0x100000b1, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x100000b1, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 40 | 0x51a598 | (unique, 0x100000d1, 8) = copy((unique, 0x10000115, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000115, 8) | inferred |
| 41 | 0x51a598 | (unique, 0x10000115, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000115, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x51a59c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 43 | 0x51a59c | (register, 0x4050, 8) = phi((unique, 0x100000d1, 8), (unique, 0x100000d9, 8)) | (register, 0x4050, 8) | (unique, 0x100000d1, 8), (unique, 0x100000d9, 8) | inferred |
| 44 | 0x51a59c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 45 | 0x51a59c | (ram, 0xaa203b, 4) = phi((ram, 0xaa203b, 4), (ram, 0xaa203b, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (ram, 0xaa203b, 4) | inferred |
| 46 | 0x51a59c | (ram, 0xaff388, 4) = phi((unique, 0x47c00, 4), (ram, 0xaff388, 4)) | (ram, 0xaff388, 4) | (unique, 0x47c00, 4), (ram, 0xaff388, 4) | inferred |
| 47 | 0x51a59c | (ram, 0xaff38c, 4) = phi((unique, 0x48000, 4), (ram, 0xaff38c, 4)) | (ram, 0xaff38c, 4) | (unique, 0x48000, 4), (ram, 0xaff38c, 4) | inferred |
| 48 | 0x51a59c | (ram, 0xaff390, 2) = phi((unique, 0x4bb00, 2), (ram, 0xaff390, 2)) | (ram, 0xaff390, 2) | (unique, 0x4bb00, 2), (ram, 0xaff390, 2) | inferred |
| 49 | 0x51a59c | (ram, 0xaff392, 2) = phi((unique, 0x4a500, 2), (ram, 0xaff392, 2)) | (ram, 0xaff392, 2) | (unique, 0x4a500, 2), (ram, 0xaff392, 2) | inferred |
| 50 | 0x51a59c | (ram, 0xaff394, 4) = phi((unique, 0x48f00, 4), (ram, 0xaff394, 4)) | (ram, 0xaff394, 4) | (unique, 0x48f00, 4), (ram, 0xaff394, 4) | inferred |
| 51 | 0x51a59c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 52 | 0x51a5a0 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 53 | 0x51a5a4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 54 | 0x51a5a8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 55 | 0x51a5b0 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 56 | 0x51a5b0 | *((unique, 0x100000c9, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x49300, 4) | exact |
| 57 | 0x51a5b0 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x78, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x78, 4) | inferred |
| 58 | 0x51a5b0 | (ram, 0xaff388, 4) = indirect((ram, 0xaff388, 4), (const, 0x78, 4)) | (ram, 0xaff388, 4) | (ram, 0xaff388, 4), (const, 0x78, 4) | inferred |
| 59 | 0x51a5b0 | (ram, 0xaff38c, 4) = indirect((ram, 0xaff38c, 4), (const, 0x78, 4)) | (ram, 0xaff38c, 4) | (ram, 0xaff38c, 4), (const, 0x78, 4) | inferred |
| 60 | 0x51a5b0 | (ram, 0xaff390, 2) = indirect((ram, 0xaff390, 2), (const, 0x78, 4)) | (ram, 0xaff390, 2) | (ram, 0xaff390, 2), (const, 0x78, 4) | inferred |
| 61 | 0x51a5b0 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x78, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x78, 4) | inferred |
| 62 | 0x51a5b0 | (ram, 0xaff394, 4) = indirect((ram, 0xaff394, 4), (const, 0x78, 4)) | (ram, 0xaff394, 4) | (ram, 0xaff394, 4), (const, 0x78, 4) | inferred |
| 63 | 0x51a5b0 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xaff068, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xaff068, 8) | inferred |
| 64 | 0x51a5b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000079, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000079, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 65 | 0x51a5b0 | (unique, 0x100000c9, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 66 | 0x51a5b4 | (unique, 0x2400, 1) = int_sless((unique, 0x1000011d, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x1000011d, 4), (register, 0x4040, 4) | inferred |
| 67 | 0x51a5b4 | if ((unique, 0x2400, 1)) goto (ram, 0x51a59c, 1) |  | (ram, 0x51a59c, 1), (unique, 0x2400, 1) | inferred |
| 68 | 0x51a5b4 | (unique, 0x100000d9, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000d9, 8) | (register, 0x4050, 8) | inferred |
| 69 | 0x51a5b4 | (unique, 0x1000011d, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000011d, 4) | (unique, 0x24300, 4) | inferred |
| 70 | 0x51a5b8 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x51a5b8 | (ram, 0xaa203b, 4) = copy((ram, 0xaa203b, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4) | inferred |
| 72 | 0x51a5b8 | (ram, 0xaa203b, 4) = phi((ram, 0xaa203b, 4), (ram, 0xaa203b, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (ram, 0xaa203b, 4) | inferred |
| 73 | 0x51a5b8 | (ram, 0xaff388, 4) = copy((ram, 0xaff388, 4)) | (ram, 0xaff388, 4) | (ram, 0xaff388, 4) | inferred |
| 74 | 0x51a5b8 | (ram, 0xaff388, 4) = phi((unique, 0x47c00, 4), (ram, 0xaff388, 4)) | (ram, 0xaff388, 4) | (unique, 0x47c00, 4), (ram, 0xaff388, 4) | inferred |
| 75 | 0x51a5b8 | (ram, 0xaff38c, 4) = copy((ram, 0xaff38c, 4)) | (ram, 0xaff38c, 4) | (ram, 0xaff38c, 4) | inferred |
| 76 | 0x51a5b8 | (ram, 0xaff38c, 4) = phi((unique, 0x48000, 4), (ram, 0xaff38c, 4)) | (ram, 0xaff38c, 4) | (unique, 0x48000, 4), (ram, 0xaff38c, 4) | inferred |
| 77 | 0x51a5b8 | (ram, 0xaff390, 2) = copy((ram, 0xaff390, 2)) | (ram, 0xaff390, 2) | (ram, 0xaff390, 2) | inferred |
| 78 | 0x51a5b8 | (ram, 0xaff390, 2) = phi((unique, 0x4bb00, 2), (ram, 0xaff390, 2)) | (ram, 0xaff390, 2) | (unique, 0x4bb00, 2), (ram, 0xaff390, 2) | inferred |
| 79 | 0x51a5b8 | (ram, 0xaff392, 2) = copy((ram, 0xaff392, 2)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2) | inferred |
| 80 | 0x51a5b8 | (ram, 0xaff392, 2) = phi((unique, 0x4a500, 2), (ram, 0xaff392, 2)) | (ram, 0xaff392, 2) | (unique, 0x4a500, 2), (ram, 0xaff392, 2) | inferred |
| 81 | 0x51a5b8 | (ram, 0xaff394, 4) = copy((ram, 0xaff394, 4)) | (ram, 0xaff394, 4) | (ram, 0xaff394, 4) | inferred |
| 82 | 0x51a5b8 | (ram, 0xaff394, 4) = phi((unique, 0x48f00, 4), (ram, 0xaff394, 4)) | (ram, 0xaff394, 4) | (unique, 0x48f00, 4), (ram, 0xaff394, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x51a520\n0x51a588"]
    BB1["Block 1\n0x51a58c\n0x51a598"]
    BB2["Block 2\n0x51a59c\n0x51a5b4"]
    BB3["Block 3\n0x51a5b8\n0x51a5b8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51a520 | 0x51a588 | 0 | 2 |
| 1 | 0x51a58c | 0x51a598 | 1 | 1 |
| 2 | 0x51a59c | 0x51a5b4 | 2 | 2 |
| 3 | 0x51a5b8 | 0x51a5b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x51a520\n0x51a58b"]
    BB1["Block 1\n0x51a58c\n0x51a59b"]
    BB2["Block 2\n0x51a59c\n0x51a5b7"]
    BB3["Block 3\n0x51a5b8\n0x51a5bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x51a520 | 0x51a58b | 27 |
| 1 | 0x51a58c | 0x51a59b | 4 |
| 2 | 0x51a59c | 0x51a5b7 | 7 |
| 3 | 0x51a5b8 | 0x51a5bb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000c9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadMultiScriptFileOffsetsFromScript["ReadMultiScriptFileOffsetsFromScript"]
    ReadMultiScriptFileOffsetsFromScript_caller["ReadMultiScriptFileOffsetsFromScript"]
    ReadMultiScriptFileOffsetsFromScript_caller --> ReadMultiScriptFileOffsetsFromScript
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadMultiScriptFileOffsetsFromScript` | `CTheScripts` | `0x319710` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc38` | — | — | DATA | No | Yes |
| `0x31971c` | CTheScripts::ReadMultiScriptFileOffsetsFromScript | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872f00` | — | — | INDIRECTION | No | Yes |
| `0x8ba1b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CTheScripts::ReadMultiScriptFileOffsetsFromScript | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

