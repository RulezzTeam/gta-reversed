# Function: `SetEntryExitFlagWithIndex`

> **Qualified Name:** `CEntryExitManager::SetEntryExitFlagWithIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cb600` |
| **Signature** | `void SetEntryExitFlagWithIndex(int32 index, uint32 flag, bool bSet)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4cb600` .. `0x4cb64f` |

## Function Metadata

**Comment:**

entryexits.cpp:469
DWARF DIE: 548102
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cb600
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void SetEntryExitFlagWithIndex(int32 index, uint32 flag, bool bSet)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: StorageType * | StorageType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* entryexits.cpp:469
   DWARF DIE: 548102
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CEntryExitManager::SetEntryExitFlagWithIndex(int32 index,uint32 flag,bool bSet)

{
  StorageType *pauVar1;
  
                    /* Unresolved local var: CEntryExit * p_newEntryExit@[???] */
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
  if ((char)mp_poolEntryExits->m_aFlags[index] < '\0') {
    pauVar1 = (StorageType *)0x0;
  }
  else {
    pauVar1 = mp_poolEntryExits->m_aStorage + index;
  }
  if (bSet) {
    *(ushort *)(*pauVar1 + 0x30) = *(ushort *)(*pauVar1 + 0x30) | (ushort)flag;
    return;
  }
  *(ushort *)(*pauVar1 + 0x30) = *(ushort *)(*pauVar1 + 0x30) & ((ushort)flag ^ 0xffff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cb608` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4cb608` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4cb610` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4cb610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4cb614` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4cb614` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x4cb618` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000065, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 7 | `0x4cb618` | **CBRANCH** | `` | `(ram, 0x4cb638, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4cb618` | **SUBPIECE** | `(unique, 0x10000018, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x4cb618` | **CAST** | `(unique, 0x10000065, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 10 | `0x4cb61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 11 | `0x4cb61c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4cb620` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4cb628` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 14 | `0x4cb628` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4cb628` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000045, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4cb628` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 17 | `0x4cb62c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a700, 2), (unique, 0x10000018, 2)` | Bitwise OR |
| 18 | `0x4cb630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 19 | `0x4cb630` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4cb630` | **CAST** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 21 | `0x4cb634` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x4cb634` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 23 | `0x4cb638` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x4cb63c` | **CBRANCH** | `` | `(ram, 0x4cb628, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4cb63c` | **MULTIEQUAL** | `(unique, 0x10000023, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4cb640` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 27 | `0x4cb640` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4cb640` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000055, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4cb640` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 30 | `0x4cb644` | **INT_XOR** | `(unique, 0x1000001c, 2)` | `(unique, 0x10000018, 2), (const, 0xffff, 2)` | Bitwise exclusive OR |
| 31 | `0x4cb644` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a700, 2), (unique, 0x1000001c, 2)` | Bitwise AND |
| 32 | `0x4cb648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 33 | `0x4cb648` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4cb648` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 35 | `0x4cb64c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x4cb64c` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar1 | (unique, 0x24100, 8) | ? | — | 126 | 135 | 9 |
| pauVar1 | (unique, 0x10000023, 8) | ? | — | 126 | 138 | 12 |
| pauVar1 | (register, 0x4040, 8) | ? | — | 56 | 126 | 70 |
| index | (register, 0x4000, 4) | ? | — | 140 | 141 | 1 |
| bSet | (register, 0x4010, 1) | ? | — | 61 | 61 | 0 |
| flag | (register, 0x4008, 4) | ? | — | 124 | 124 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| bSet | bool | 1 |
| flag | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar1 | (unique, 0x10000023, 8) | 0x4cb63c | PTRSUB@0x4cb640, PTRSUB@0x4cb628 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cb600 | — |
| block_1 | BlockNode | B1 | 0x4cb638 | — |
| block_2 | BlockNode | B2 | 0x4cb61c | — |
| block_3 | BlockNode | B3 | 0x4cb63c | — |
| block_4 | BlockNode | B4 | 0x4cb640 | — |
| block_5 | BlockNode | B5 | 0x4cb628 | — |
| stmt_0 | StmtNode | assignment | 0x4cb608 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cb608 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4cb610 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cb610 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cb614 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x4cb614 | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cb618 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000065, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4cb618 | 7 |
| expr_15 | ExprNode | None (ram, 0x4cb638, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cb618 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cb618 | 9 |
| expr_19 | ExprNode | (unique, 0x10000065, 1) (unique, 0x4b700, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4cb61c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cb61c | 11 |
| expr_23 | ExprNode | (unique, 0x10000035, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cb620 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | load | 0x4cb628 | 13 |
| expr_27 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cb628 | 14 |
| expr_29 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cb628 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x10000045, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cb628 | 16 |
| expr_33 | ExprNode | (unique, 0x10000076, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cb62c | 17 |
| expr_35 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a700, 2), (unique, 0x10000018, 2) | — | — |
| stmt_36 | StmtNode | store | 0x4cb630 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x74a00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cb630 | 19 |
| expr_39 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x29, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cb630 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | return | 0x4cb634 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cb634 | 22 |
| expr_45 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cb638 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4cb63c | 24 |
| expr_49 | ExprNode | None (ram, 0x4cb628, 1), (register, 0x4010, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cb63c | 25 |
| expr_51 | ExprNode | (unique, 0x10000023, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4cb640 | 26 |
| expr_53 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cb640 | 27 |
| expr_55 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cb640 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x10000055, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cb640 | 29 |
| expr_59 | ExprNode | (unique, 0x10000066, 8) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cb644 | 30 |
| expr_61 | ExprNode | (unique, 0x1000001c, 2) (unique, 0x10000018, 2), (const, 0xffff, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cb644 | 31 |
| expr_63 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a700, 2), (unique, 0x1000001c, 2) | — | — |
| stmt_64 | StmtNode | store | 0x4cb648 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x74a00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cb648 | 33 |
| expr_67 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x35, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cb648 | 34 |
| expr_69 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | return | 0x4cb64c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cb64c | 36 |
| expr_73 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cb608 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4cb608 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4cb610 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4cb610 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4cb614 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 5 | 0x4cb614 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x4cb618 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000065, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000065, 1), (const, 0x0, 1) | inferred |
| 7 | 0x4cb618 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cb638, 1) |  | (ram, 0x4cb638, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x4cb618 | (unique, 0x10000018, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x10000018, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 9 | 0x4cb618 | (unique, 0x10000065, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000065, 1) | (unique, 0x4b700, 1) | inferred |
| 10 | 0x4cb61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 11 | 0x4cb61c | (unique, 0x10000035, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4cb620 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 13 | 0x4cb628 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 14 | 0x4cb628 | (unique, 0x10000045, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4cb628 | (register, 0x4040, 8) = ptradd((unique, 0x10000045, 8), (const, 0x30, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000045, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4cb628 | (unique, 0x10000076, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000076, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x4cb62c | (unique, 0x74a00, 2) = int_or((unique, 0x4a700, 2), (unique, 0x10000018, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a700, 2), (unique, 0x10000018, 2) | inferred |
| 18 | 0x4cb630 | *((unique, 0x1000007e, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x74a00, 2) | exact |
| 19 | 0x4cb630 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x29, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x29, 4) | inferred |
| 20 | 0x4cb630 | (unique, 0x1000007e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000007e, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x4cb634 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x4cb634 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 23 | 0x4cb638 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x4cb63c | if ((register, 0x4010, 1)) goto (ram, 0x4cb628, 1) |  | (ram, 0x4cb628, 1), (register, 0x4010, 1) | inferred |
| 25 | 0x4cb63c | (unique, 0x10000023, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (unique, 0x10000023, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 26 | 0x4cb640 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 27 | 0x4cb640 | (unique, 0x10000055, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4cb640 | (register, 0x4040, 8) = ptradd((unique, 0x10000055, 8), (const, 0x30, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000055, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 29 | 0x4cb640 | (unique, 0x10000066, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000066, 8) | (register, 0x4040, 8) | inferred |
| 30 | 0x4cb644 | (unique, 0x1000001c, 2) = int_xor((unique, 0x10000018, 2), (const, 0xffff, 2)) | (unique, 0x1000001c, 2) | (unique, 0x10000018, 2), (const, 0xffff, 2) | inferred |
| 31 | 0x4cb644 | (unique, 0x74a00, 2) = int_and((unique, 0x4a700, 2), (unique, 0x1000001c, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a700, 2), (unique, 0x1000001c, 2) | inferred |
| 32 | 0x4cb648 | *((unique, 0x1000006e, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x74a00, 2) | exact |
| 33 | 0x4cb648 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x35, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x35, 4) | inferred |
| 34 | 0x4cb648 | (unique, 0x1000006e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000006e, 8) | (register, 0x4040, 8) | inferred |
| 35 | 0x4cb64c | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x4cb64c | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb600\n0x4cb618"]
    BB1["Block 1\n0x4cb638\n0x4cb63c"]
    BB2["Block 2\n0x4cb61c\n0x4cb624"]
    BB3["Block 3\n0x4cb63c\n0x4cb63c"]
    BB4["Block 4\n0x4cb640\n0x4cb64c"]
    BB5["Block 5\n0x4cb628\n0x4cb634"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cb600 | 0x4cb618 | 0 | 2 |
| 1 | 0x4cb638 | 0x4cb63c | 1 | 1 |
| 2 | 0x4cb61c | 0x4cb624 | 1 | 1 |
| 3 | 0x4cb63c | 0x4cb63c | 2 | 2 |
| 4 | 0x4cb640 | 0x4cb64c | 1 | 0 |
| 5 | 0x4cb628 | 0x4cb634 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb600\n0x4cb61b"]
    BB1["Block 1\n0x4cb61c\n0x4cb627"]
    BB2["Block 2\n0x4cb628\n0x4cb637"]
    BB3["Block 3\n0x4cb638\n0x4cb63f"]
    BB4["Block 4\n0x4cb640\n0x4cb64f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cb600 | 0x4cb61b | 7 |
| 1 | 0x4cb61c | 0x4cb627 | 3 |
| 2 | 0x4cb628 | 0x4cb637 | 4 |
| 3 | 0x4cb638 | 0x4cb63f | 2 |
| 4 | 0x4cb640 | 0x4cb64f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | bSet | bool |
| parameter | flag | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007e, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000006e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEntryExitFlagWithIndex["SetEntryExitFlagWithIndex"]
    SetEntryExitFlagWithIndex_caller["SetEntryExitFlagWithIndex"]
    SetEntryExitFlagWithIndex_caller --> SetEntryExitFlagWithIndex
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEntryExitFlagWithIndex` | `CEntryExitManager` | `0x32eb90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948678` | — | — | DATA | No | Yes |
| `0x32eb9c` | CEntryExitManager::SetEntryExitFlagWithIndex | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871bf8` | — | — | INDIRECTION | No | Yes |
| `0x8b4e78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CEntryExitManager::SetEntryExitFlagWithIndex | CEntryExitManager | DATA | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

