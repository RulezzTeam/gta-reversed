# Function: `AddAdvertIndexToHistory`

> **Qualified Name:** `CAERadioTrackManager::AddAdvertIndexToHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57d0ec` |
| **Signature** | `void AddAdvertIndexToHistory(CAERadioTrackManager * this, Int8 Station, Int32 AdvertIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x57d0ec` .. `0x57d143` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:3322
DWARF DIE: 8e0baa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddAdvertIndexToHistory(CAERadioTrackManager * this, Int8 Station, Int32 AdvertIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57d0ec
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void AddAdvertIndexToHistory(CAERadioTrackManager * this, Int8 Station, Int32 AdvertIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: long | long
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* AERadioTrackManager.cpp:3322
   DWARF DIE: 8e0baa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddAdvertIndexToHistory(CAERadioTrackManager * this, Int8 Station,
   Int32 AdvertIndex) */

void __thiscall
CAERadioTrackManager::AddAdvertIndexToHistory
          (CAERadioTrackManager *this,Int8 Station,Int32 AdvertIndex)

{
  long lVar1;
  long lVar2;
  
  if (m_nAdvertIndexHistory[Station][0] != AdvertIndex) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
    lVar2 = 0;
    do {
      lVar1 = lVar2 + 0x27;
      m_nAdvertIndexHistory[Station][lVar2 + 0x27] = m_nAdvertIndexHistory[Station][lVar2 + 0x26];
      lVar2 = lVar2 + -1;
    } while (1 < lVar1);
    m_nAdvertIndexHistory[Station][0] = AdvertIndex;
    this->m_nTracksSinceLastAdvertOrDJList[Station] = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57d0f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 1 | `0x57d0f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x57d0f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x57d0f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x57d0fc` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xcabcf4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x57d0fc` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x57d100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 7 | `0x57d100` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x57d104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 9 | `0x57d108` | **CBRANCH** | `` | `(ram, 0x57d140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x57d110` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x57d114` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xcabcf4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x57d114` | **COPY** | `(unique, 0x100000d5, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 13 | `0x57d118` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100000d5, 8), (unique, 0x100000dd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x57d11c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x57d11c` | **PTRADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x57d11c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x57d11c` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(register, 0x4050, 8), (const, 0x26, 8)` | Integer addition |
| 18 | `0x57d11c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000055, 8), (unique, 0x100000ad, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x57d120` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x27, 8)` | Integer addition |
| 20 | `0x57d124` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 21 | `0x57d12c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x57d12c` | **PTRADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x57d12c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x57d12c` | **INT_ADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4050, 8), (const, 0x27, 8)` | Integer addition |
| 25 | `0x57d12c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (unique, 0x100000bd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x57d130` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 27 | `0x57d130` | **CBRANCH** | `` | `(ram, 0x57d118, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 28 | `0x57d130` | **COPY** | `(unique, 0x100000dd, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 29 | `0x57d138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x4010, 4)` | Store value to memory address |
| 30 | `0x57d138` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x57d13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x57d13c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x57d13c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000095, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x57d140` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Station | (register, 0x4008, 1) | ? | — | 179 | 182 | 3 |
| lVar2 | (unique, 0x100000d5, 8) | ? | — | 135 | 183 | 48 |
| lVar2 | (unique, 0x100000dd, 8) | ? | — | 135 | 184 | 49 |
| lVar2 | (register, 0x4050, 8) | ? | — | 39 | 176 | 137 |
| this | (register, 0x4000, 8) | ? | — | 171 | 171 | 0 |
| AdvertIndex | (register, 0x4010, 4) | ? | — | 15 | 68 | 53 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 39 | 58 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Station | typedef Int8 char | 1 |
| this | CAERadioTrackManager * | 1 |
| AdvertIndex | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | 0x57d118 | INT_ADD@0x57d11c, INT_ADD@0x57d120, INT_ADD@0x57d124, INT_ADD@0x57d12c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57d0ec | — |
| block_1 | BlockNode | B1 | 0x57d10c | — |
| block_2 | BlockNode | B2 | 0x57d118 | — |
| block_3 | BlockNode | B3 | 0x57d134 | — |
| block_4 | BlockNode | B4 | 0x57d140 | — |
| stmt_0 | StmtNode | assignment | 0x57d0f4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x57d0f4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x57d0f4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57d0f4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57d0fc | 4 |
| expr_9 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xcabcf4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x57d0fc | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x10000015, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_12 | StmtNode | load | 0x57d100 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x57d100 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x57d104 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x57d108 | 9 |
| expr_19 | ExprNode | None (ram, 0x57d140, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x57d110 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x57d114 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xcabcf4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x57d114 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4050, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57d118 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x100000d5, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_28 | StmtNode | load | 0x57d11c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57d11c | 15 |
| expr_31 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000001d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x57d11c | 16 |
| expr_33 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x57d11c | 17 |
| expr_35 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4050, 8), (const, 0x26, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57d11c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000055, 8), (unique, 0x100000ad, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x57d120 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x27, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57d124 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_42 | StmtNode | store | 0x57d12c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x57d12c | 22 |
| expr_45 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000001d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x57d12c | 23 |
| expr_47 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x57d12c | 24 |
| expr_49 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4050, 8), (const, 0x27, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x57d12c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (unique, 0x100000bd, 8), (const,... | — | — |
| stmt_52 | StmtNode | assignment | 0x57d130 | 26 |
| expr_53 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x57d130 | 27 |
| expr_55 | ExprNode | None (ram, 0x57d118, 1), (unique, 0x2800, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x57d130 | 28 |
| expr_57 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4050, 8) | — | — |
| stmt_58 | StmtNode | store | 0x57d138 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x57d138 | 30 |
| expr_61 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x57d13c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x57d13c | 32 |
| expr_65 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x57d13c | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000095, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | return | 0x57d140 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57d0f4 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x57d0f4 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x57d0f4 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 3 | 0x57d0f4 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 4 | 0x57d0fc | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xcabcf4, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xcabcf4, 8) | inferred |
| 5 | 0x57d0fc | (register, 0x4048, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0xa0, 8)) | (register, 0x4048, 8) | (unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x57d100 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 7 | 0x57d100 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x57d104 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 9 | 0x57d108 | if ((register, 0x108, 1)) goto (ram, 0x57d140, 1) |  | (ram, 0x57d140, 1), (register, 0x108, 1) | inferred |
| 10 | 0x57d110 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x57d114 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xcabcf4, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xcabcf4, 8) | inferred |
| 12 | 0x57d114 | (unique, 0x100000d5, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000d5, 8) | (register, 0x4050, 8) | inferred |
| 13 | 0x57d118 | (register, 0x4050, 8) = phi((unique, 0x100000d5, 8), (unique, 0x100000dd, 8)) | (register, 0x4050, 8) | (unique, 0x100000d5, 8), (unique, 0x100000dd, 8) | inferred |
| 14 | 0x57d11c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x57d11c | (unique, 0x1000004d, 8) = ptradd((unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 16 | 0x57d11c | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 17 | 0x57d11c | (unique, 0x100000ad, 8) = (register, 0x4050, 8) + (const, 0x26, 8) | (unique, 0x100000ad, 8) | (register, 0x4050, 8), (const, 0x26, 8) | exact |
| 18 | 0x57d11c | (unique, 0xc000, 8) = ptradd((unique, 0x10000055, 8), (unique, 0x100000ad, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000055, 8), (unique, 0x100000ad, 8), (const, 0x4, 8) | inferred |
| 19 | 0x57d120 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x27, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x27, 8) | exact |
| 20 | 0x57d124 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 21 | 0x57d12c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x57d12c | (unique, 0x1000006d, 8) = ptradd((unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 23 | 0x57d12c | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 24 | 0x57d12c | (unique, 0x100000bd, 8) = (register, 0x4050, 8) + (const, 0x27, 8) | (unique, 0x100000bd, 8) | (register, 0x4050, 8), (const, 0x27, 8) | exact |
| 25 | 0x57d12c | (unique, 0xc000, 8) = ptradd((unique, 0x10000075, 8), (unique, 0x100000bd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (unique, 0x100000bd, 8), (const, 0x4, 8) | inferred |
| 26 | 0x57d130 | (unique, 0x2800, 1) = int_sless((const, 0x1, 8), (unique, 0x23700, 8)) | (unique, 0x2800, 1) | (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x57d130 | if ((unique, 0x2800, 1)) goto (ram, 0x57d118, 1) |  | (ram, 0x57d118, 1), (unique, 0x2800, 1) | inferred |
| 28 | 0x57d130 | (unique, 0x100000dd, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000dd, 8) | (register, 0x4050, 8) | inferred |
| 29 | 0x57d138 | *((unique, 0x100000cd, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x4010, 4) | exact |
| 30 | 0x57d138 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x57d13c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x57d13c | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x57d13c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000095, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000095, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 34 | 0x57d140 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x57d0ec\n0x57d108"]
    BB1["Block 1\n0x57d10c\n0x57d114"]
    BB2["Block 2\n0x57d118\n0x57d130"]
    BB3["Block 3\n0x57d134\n0x57d13c"]
    BB4["Block 4\n0x57d140\n0x57d140"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57d0ec | 0x57d108 | 0 | 2 |
| 1 | 0x57d10c | 0x57d114 | 1 | 1 |
| 2 | 0x57d118 | 0x57d130 | 2 | 2 |
| 3 | 0x57d134 | 0x57d13c | 1 | 1 |
| 4 | 0x57d140 | 0x57d140 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x57d0ec\n0x57d10b"]
    BB1["Block 1\n0x57d10c\n0x57d117"]
    BB2["Block 2\n0x57d118\n0x57d133"]
    BB3["Block 3\n0x57d134\n0x57d13f"]
    BB4["Block 4\n0x57d140\n0x57d143"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57d0ec | 0x57d10b | 8 |
| 1 | 0x57d10c | 0x57d117 | 3 |
| 2 | 0x57d118 | 0x57d133 | 7 |
| 3 | 0x57d134 | 0x57d13f | 3 |
| 4 | 0x57d140 | 0x57d143 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Station | typedef Int8 char |
| parameter | this | CAERadioTrackManager * |
| parameter | AdvertIndex | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a80` | — | — | INDIRECTION | No | Yes |
| `0x8c8688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CAERadioTrackManager::AddAdvertIndexToHistory | CAERadioTrackManager | DATA | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

