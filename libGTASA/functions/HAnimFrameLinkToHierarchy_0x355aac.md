# Function: `HAnimFrameLinkToHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x355aac` |
| **Signature** | `RwFrame * HAnimFrameLinkToHierarchy(RwFrame * rootFrame, void * pData)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x355aac` .. `0x355b53` |

## Function Metadata

**Comment:**

rphanim.cpp:283
DWARF DIE: 6ee65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x355aac
 * Signature: RwFrame * HAnimFrameLinkToHierarchy(RwFrame * rootFrame, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: int | int
 */

/* rphanim.cpp:283
   DWARF DIE: 6ee65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * HAnimFrameLinkToHierarchy(RwFrame *rootFrame,void *pData)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  
                    /* Unresolved local var: FrameLinkToHierarchyData * fdata@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
                    /* Begin: inline RwInt32 RpHAnimFrameGetID(RwFrame * frame)
                       Unresolved local var: RwInt32 result@[???] */
  iVar4 = *(int *)(&(rootFrame->object).type + RpHAnimAtomicGlobals.engineOffset);
  if (iVar4 == *(int *)((long)pData + 8)) {
    lVar1 = *(long *)pData;
    iVar2 = *(int *)(lVar1 + 4);
    if (0 < iVar2) {
      lVar3 = 0;
      lVar5 = 1;
      while( true ) {
        if (*(int *)(*(long *)(lVar1 + 0x18) + lVar3) == iVar4) {
          *(RwFrame **)(*(long *)(lVar1 + 0x18) + lVar3 + 0x10) = rootFrame;
          iVar2 = *(int *)(lVar1 + 4);
        }
        if (iVar2 <= lVar5) break;
        iVar4 = *(int *)((long)pData + 8);
        lVar3 = lVar3 + 0x18;
        lVar5 = lVar5 + 1;
      }
    }
  }
  RwFrameUpdateObjects(rootFrame);
  RwFrameForAllChildren(rootFrame,HAnimFrameLinkToHierarchy,pData);
  return rootFrame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x355ac8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x355acc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 2 | `0x355acc` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x355acc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x355acc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x355acc` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x355ad0` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Integer addition |
| 7 | `0x355ad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x355ad0` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x355ad0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 10 | `0x355ad4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 11 | `0x355ad8` | **CBRANCH** | `` | `(ram, 0x355b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x355adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 13 | `0x355adc` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x355ae0` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x355ae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x355ae0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 17 | `0x355ae8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 18 | `0x355ae8` | **CBRANCH** | `` | `(ram, 0x355b28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x355aec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x355af0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 21 | `0x355af4` | **BRANCH** | `` | `(ram, 0x355b04, 1)` | Unconditional jump to target address |
| 22 | `0x355af8` | **INT_ADD** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Integer addition |
| 23 | `0x355af8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x355af8` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x355af8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 26 | `0x355afc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Integer addition |
| 27 | `0x355b00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x355b04` | **INT_ADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 29 | `0x355b04` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x355b04` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x355b04` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x355b04` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x355b04` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x355b04` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x355b04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 36 | `0x355b08` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(register, 0x4068, 8), (register, 0x4050, 8)` | Integer addition |
| 37 | `0x355b08` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x355b08` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 39 | `0x355b0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 40 | `0x355b10` | **CBRANCH** | `` | `(ram, 0x355b20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x355b14` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4050, 8)` | Integer addition |
| 42 | `0x355b18` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 43 | `0x355b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 44 | `0x355b18` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x355b18` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 46 | `0x355b1c` | **INT_ADD** | `(unique, 0x10000092, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x355b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x355b1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 49 | `0x355b20` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x355b20` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x355b20` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x355b24` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0xb700, 8), (register, 0x4060, 8)` | Signed integer less-than-or-equal (<=) |
| 53 | `0x355b24` | **CBRANCH** | `` | `(ram, 0x355af8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x355b28` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x355b2c` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x355b2c` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x355b40` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000002a, 8), (...` | Direct function call |
| 58 | `0x355b40` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x355b40` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x355aac, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x355b48` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x355b50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 62 | `0x355b50` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rootFrame | (register, 0x4000, 8) | ? | — | 94 | 325 | 231 |
| pData | (register, 0x4008, 8) | ? | — | 126 | 338 | 212 |
| lVar1 | (register, 0x4040, 8) | ? | — | 48 | 95 | 47 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 50 | 298 | 248 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 96 | 299 | 203 |
| iVar2 | (register, 0x4048, 4) | ? | — | 298 | 299 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 98 | 299 | 201 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 149 | 265 | 116 |
| lVar3 | (register, 0x4050, 8) | ? | — | 72 | 265 | 193 |
| lVar3 | (register, 0x4050, 8) | ? | — | 64 | 265 | 201 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 144 | 293 | 149 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 31 | 293 | 262 |
| iVar4 | (register, 0x4058, 4) | ? | — | 79 | 293 | 214 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 156 | 279 | 123 |
| lVar5 | (register, 0x4060, 8) | ? | — | 110 | 279 | 169 |
| lVar5 | (register, 0x4060, 8) | ? | — | 65 | 279 | 214 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rootFrame | RwFrame * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| rootFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4048, 4) | 0x355b04 | MULTIEQUAL@0x355b20 |
| iVar2 | (register, 0x4048, 4) | 0x355b20 | MULTIEQUAL@0x355b04, INT_SEXT@0x355b20 |
| lVar3 | (register, 0x4050, 8) | 0x355b04 | INT_ADD@0x355b08, INT_ADD@0x355b14, INT_ADD@0x355afc |
| iVar4 | (register, 0x4058, 4) | 0x355b04 | INT_EQUAL@0x355b0c |
| lVar5 | (register, 0x4060, 8) | 0x355b04 | INT_SLESSEQUAL@0x355b24, INT_ADD@0x355b00 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 45

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x355aac | — |
| block_1 | BlockNode | B1 | 0x355adc | — |
| block_2 | BlockNode | B2 | 0x355aec | — |
| block_3 | BlockNode | B3 | 0x355b04 | — |
| block_4 | BlockNode | B4 | 0x355b14 | — |
| block_5 | BlockNode | B5 | 0x355b20 | — |
| block_6 | BlockNode | B6 | 0x355af8 | — |
| block_7 | BlockNode | B7 | 0x355b28 | — |
| stmt_0 | StmtNode | assignment | 0x355ac8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x355acc | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x355acc | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x355acc | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x355acc | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x355acc | 5 |
| expr_11 | ExprNode | (unique, 0x10000052, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x355ad0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x355ad0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x355ad0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x355ad0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x355ad4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x355ad8 | 11 |
| expr_23 | ExprNode | None (ram, 0x355b28, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x355adc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x355adc | 13 |
| expr_27 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x355ae0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x355ae0 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x355ae0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x355ae8 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x355ae8 | 18 |
| expr_37 | ExprNode | None (ram, 0x355b28, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x355aec | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x355af0 | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x355af4 | 21 |
| expr_43 | ExprNode | None (ram, 0x355b04, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x355af8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x355af8 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x355af8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x355af8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x355afc | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x355b00 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x355b04 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | load | 0x355b04 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x355b04 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x355b04 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x355b04 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 4) (unique, 0x49a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x355b04 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x355b04 | 34 |
| expr_69 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x355b04 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x355b08 | 36 |
| expr_73 | ExprNode | (unique, 0x10000082, 8) (register, 0x4068, 8), (register, 0x4050, 8) | — | — |
| stmt_74 | StmtNode | load | 0x355b08 | 37 |
| expr_75 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x355b08 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000082, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x355b0c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4058, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x355b10 | 40 |
| expr_81 | ExprNode | None (ram, 0x355b20, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x355b14 | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (register, 0x4050, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x355b18 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | store | 0x355b18 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x355b18 | 44 |
| expr_89 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x5e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x355b18 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x355b1c | 46 |
| expr_93 | ExprNode | (unique, 0x10000092, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x355b1c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x355b1c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x355b20 | 49 |
| expr_99 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x355b20 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x355b20 | 51 |
| expr_103 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x355b24 | 52 |
| expr_105 | ExprNode | (unique, 0x2400, 1) (unique, 0xb700, 8), (register, 0x4060, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x355b24 | 53 |
| expr_107 | ExprNode | None (ram, 0x355af8, 1), (unique, 0x2400, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x355b28 | 54 |
| expr_109 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_110 | StmtNode | call | 0x355b2c | 55 |
| expr_111 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x355b2c | 56 |
| expr_113 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x72, 4) | — | — |
| stmt_114 | StmtNode | call | 0x355b40 | 57 |
| expr_115 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000002a, 8), (reg... | — | — |
| stmt_116 | StmtNode | assignment | 0x355b40 | 58 |
| expr_117 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x7e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x355b40 | 59 |
| expr_119 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x355aac, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x355b48 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | return | 0x355b50 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x355b50 | 62 |
| expr_125 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x355ac8 | (register, 0x4040, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x4040, 8) | (ram, 0x9944b0, 4) | inferred |
| 1 | 0x355acc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 2 | 0x355acc | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x355acc | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 4 | 0x355acc | (unique, 0xe300, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x355acc | (unique, 0x10000052, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000052, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x355ad0 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (const, 0x8, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | exact |
| 7 | 0x355ad0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x355ad0 | (unique, 0x1000005a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005a, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x355ad0 | (unique, 0xc000, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8) | inferred |
| 10 | 0x355ad4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x355ad8 | if ((register, 0x108, 1)) goto (ram, 0x355b28, 1) |  | (ram, 0x355b28, 1), (register, 0x108, 1) | inferred |
| 12 | 0x355adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 13 | 0x355adc | (unique, 0x1000006a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x355ae0 | (unique, 0x10000072, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x10000072, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 15 | 0x355ae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x355ae0 | (unique, 0xc000, 8) = cast((unique, 0x10000072, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8) | inferred |
| 17 | 0x355ae8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x355ae8 | if ((unique, 0x2400, 1)) goto (ram, 0x355b28, 1) |  | (ram, 0x355b28, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x355aec | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x355af0 | (register, 0x4060, 8) = copy((const, 0x1, 8)) | (register, 0x4060, 8) | (const, 0x1, 8) | inferred |
| 21 | 0x355af4 | branch((ram, 0x355b04, 1)) |  | (ram, 0x355b04, 1) | inferred |
| 22 | 0x355af8 | (unique, 0x100000a2, 8) = (unique, 0x1000009a, 8) + (const, 0x8, 8) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | exact |
| 23 | 0x355af8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x355af8 | (unique, 0x1000009a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x355af8 | (unique, 0xc000, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8) | inferred |
| 26 | 0x355afc | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x18, 8) | exact |
| 27 | 0x355b00 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 28 | 0x355b04 | (unique, 0x1000007a, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x1000007a, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 29 | 0x355b04 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x355b04 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x355b04 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x355b04 | (register, 0x4058, 4) = phi((unique, 0x49a00, 4), (unique, 0x48f00, 4)) | (register, 0x4058, 4) | (unique, 0x49a00, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x355b04 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 34 | 0x355b04 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 35 | 0x355b04 | (unique, 0xc200, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007a, 8) | inferred |
| 36 | 0x355b08 | (unique, 0x10000082, 8) = (register, 0x4068, 8) + (register, 0x4050, 8) | (unique, 0x10000082, 8) | (register, 0x4068, 8), (register, 0x4050, 8) | exact |
| 37 | 0x355b08 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x355b08 | (unique, 0xe300, 8) = cast((unique, 0x10000082, 8)) | (unique, 0xe300, 8) | (unique, 0x10000082, 8) | inferred |
| 39 | 0x355b0c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4058, 4) | inferred |
| 40 | 0x355b10 | if ((register, 0x108, 1)) goto (ram, 0x355b20, 1) |  | (ram, 0x355b20, 1), (register, 0x108, 1) | inferred |
| 41 | 0x355b14 | (unique, 0x24100, 8) = (register, 0x4068, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4050, 8) | exact |
| 42 | 0x355b18 | (unique, 0x1000008a, 8) = (unique, 0x24100, 8) + (const, 0x10, 8) | (unique, 0x1000008a, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | exact |
| 43 | 0x355b18 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 44 | 0x355b18 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x5e, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x5e, 4) | inferred |
| 45 | 0x355b18 | (unique, 0xc200, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8) | inferred |
| 46 | 0x355b1c | (unique, 0x10000092, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x10000092, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 47 | 0x355b1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x355b1c | (unique, 0xc000, 8) = cast((unique, 0x10000092, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8) | inferred |
| 49 | 0x355b20 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 50 | 0x355b20 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 51 | 0x355b20 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 52 | 0x355b24 | (unique, 0x2400, 1) = int_slessequal((unique, 0xb700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0xb700, 8), (register, 0x4060, 8) | inferred |
| 53 | 0x355b24 | if ((unique, 0x2400, 1)) goto (ram, 0x355af8, 1) |  | (ram, 0x355af8, 1), (unique, 0x2400, 1) | inferred |
| 54 | 0x355b28 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 55 | 0x355b2c | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x355b2c | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x72, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x72, 4) | inferred |
| 57 | 0x355b40 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x1000002a, 8), (register, 0x4008, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000002a, 8),... | inferred |
| 58 | 0x355b40 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x7e, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x7e, 4) | inferred |
| 59 | 0x355b40 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x355aac, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x355aac, 8) | inferred |
| 60 | 0x355b48 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x355b50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x355b50 | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x355aac\n0x355ad8"]
    BB1["Block 1\n0x355adc\n0x355ae8"]
    BB2["Block 2\n0x355aec\n0x355af4"]
    BB3["Block 3\n0x355b04\n0x355b10"]
    BB4["Block 4\n0x355b14\n0x355b1c"]
    BB5["Block 5\n0x355b20\n0x355b24"]
    BB6["Block 6\n0x355af8\n0x355b00"]
    BB7["Block 7\n0x355b28\n0x355b50"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x355aac | 0x355ad8 | 0 | 2 |
| 1 | 0x355adc | 0x355ae8 | 1 | 2 |
| 2 | 0x355aec | 0x355af4 | 1 | 1 |
| 3 | 0x355b04 | 0x355b10 | 2 | 2 |
| 4 | 0x355b14 | 0x355b1c | 1 | 1 |
| 5 | 0x355b20 | 0x355b24 | 2 | 2 |
| 6 | 0x355af8 | 0x355b00 | 1 | 1 |
| 7 | 0x355b28 | 0x355b50 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x355aac\n0x355adb"]
    BB1["Block 1\n0x355adc\n0x355aeb"]
    BB2["Block 2\n0x355aec\n0x355af7"]
    BB3["Block 3\n0x355af8\n0x355b03"]
    BB4["Block 4\n0x355b04\n0x355b13"]
    BB5["Block 5\n0x355b14\n0x355b1f"]
    BB6["Block 6\n0x355b20\n0x355b27"]
    BB7["Block 7\n0x355b28\n0x355b53"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x355aac | 0x355adb | 12 |
| 1 | 0x355adc | 0x355aeb | 4 |
| 2 | 0x355aec | 0x355af7 | 3 |
| 3 | 0x355af8 | 0x355b03 | 3 |
| 4 | 0x355b04 | 0x355b13 | 4 |
| 5 | 0x355b14 | 0x355b1f | 3 |
| 6 | 0x355b20 | 0x355b27 | 2 |
| 7 | 0x355b28 | 0x355b53 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rootFrame | RwFrame * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HAnimFrameLinkToHierarchy["HAnimFrameLinkToHierarchy"]
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    HAnimFrameLinkToHierarchy -->|"call"| RwFrameUpdateObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    HAnimFrameLinkToHierarchy -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x355b2c` | No | Yes | RwFrameUpdateObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x355b40` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867a88` | — | — | INDIRECTION | No | Yes |
| `0x88b5e0` | — | — | DATA | No | Yes |
| `0x355a88` | RpHAnimHierarchyAttachFrameIndex | — | PARAM | No | Yes |
| `0x355b34` | HAnimFrameLinkToHierarchy | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | HAnimFrameLinkToHierarchy | — | WRITE | Yes | Yes |
