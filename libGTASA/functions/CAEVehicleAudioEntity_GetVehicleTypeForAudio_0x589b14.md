# Function: `GetVehicleTypeForAudio`

> **Qualified Name:** `CAEVehicleAudioEntity::GetVehicleTypeForAudio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x589b14` |
| **Signature** | `Int16 GetVehicleTypeForAudio(CAEVehicleAudioEntity * this)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x589b14` .. `0x589b77` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:1914
DWARF DIE: 913aab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int16 GetVehicleTypeForAudio(CAEVehicleAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x589b14
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: Int16 GetVehicleTypeForAudio(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* AEVehicleAudioEntity.cpp:1914
   DWARF DIE: 913aab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int16 GetVehicleTypeForAudio(CAEVehicleAudioEntity * this) */

Int16 __thiscall CAEVehicleAudioEntity::GetVehicleTypeForAudio(CAEVehicleAudioEntity *this)

{
  byte bVar1;
  
  if (((this->m_bInitialised != '\0') &&
      ((this->super_CAEAudioEntity).m_pGameEntity != (CEntity *)0x0)) &&
     (bVar1 = (this->m_VehicleAudioSetting).VehicleAudioTypeForName, bVar1 < 0x27)) {
    if ((1L << ((long)(char)bVar1 & 0x3fU) & 0x4080c04637U) != 0) {
      return 0;
    }
    if ((1L << ((long)(char)bVar1 & 0x3fU) & 0x62000000U) != 0) {
      return 1;
    }
  }
  return 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x589b14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x589b14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x589b18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x589b18` | **CBRANCH** | `` | `(ram, 0x589b70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x589b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x589b1c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x589b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x589b20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x589b20` | **CBRANCH** | `` | `(ram, 0x589b70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x589b24` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x589b24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000041, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x589b24` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x589b24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000021, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x589b24` | **CAST** | `(unique, 0x10000041, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 14 | `0x589b2c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ab00, 1), (const, 0x27, 1)` | Unsigned integer less-than (<) |
| 15 | `0x589b2c` | **CBRANCH** | `` | `(ram, 0x589b70, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x589b3c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 17 | `0x589b3c` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 18 | `0x589b44` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4080c04637, 8)` | Bitwise AND |
| 19 | `0x589b48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x589b48` | **CBRANCH** | `` | `(ram, 0x589b54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x589b50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 22 | `0x589b50` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 23 | `0x589b58` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 24 | `0x589b58` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 25 | `0x589b60` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x62000000, 8)` | Bitwise AND |
| 26 | `0x589b64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x589b64` | **CBRANCH** | `` | `(ram, 0x589b70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x589b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 29 | `0x589b6c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 30 | `0x589b74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 31 | `0x589b74` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4ab00, 1) | ? | — | 10 | 95 | 85 |
| this | (register, 0x4000, 8) | ? | — | 88 | 91 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x589b14 | — |
| block_1 | BlockNode | B1 | 0x589b1c | — |
| block_2 | BlockNode | B2 | 0x589b24 | — |
| block_3 | BlockNode | B3 | 0x589b30 | — |
| block_4 | BlockNode | B4 | 0x589b54 | — |
| block_5 | BlockNode | B5 | 0x589b70 | — |
| block_6 | BlockNode | B6 | 0x589b68 | — |
| block_7 | BlockNode | B7 | 0x589b4c | — |
| stmt_0 | StmtNode | load | 0x589b14 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x589b14 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x589b18 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x589b18 | 3 |
| expr_7 | ExprNode | None (ram, 0x589b70, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x589b1c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x589b1c | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x589b1c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x589b20 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x589b20 | 8 |
| expr_17 | ExprNode | None (ram, 0x589b70, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x589b24 | 9 |
| expr_19 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x589b24 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000041, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x589b24 | 11 |
| expr_23 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x589b24 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000021, 8), (const, 0x1c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x589b24 | 13 |
| expr_27 | ExprNode | (unique, 0x10000041, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x589b2c | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4ab00, 1), (const, 0x27, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x589b2c | 15 |
| expr_31 | ExprNode | None (ram, 0x589b70, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x589b3c | 16 |
| expr_33 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x589b3c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x589b44 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4080c04637, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x589b48 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x589b48 | 20 |
| expr_41 | ExprNode | None (ram, 0x589b54, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | return | 0x589b50 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x589b50 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x589b58 | 23 |
| expr_47 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x589b58 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x589b60 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x62000000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x589b64 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x589b64 | 27 |
| expr_55 | ExprNode | None (ram, 0x589b70, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | return | 0x589b6c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x589b6c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 2) (const, 0x1, 2) | — | — |
| stmt_60 | StmtNode | return | 0x589b74 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x589b74 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 2) (const, 0x2, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x589b14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x589b14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x589b18 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x589b18 | if ((unique, 0x31500, 1)) goto (ram, 0x589b70, 1) |  | (ram, 0x589b70, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x589b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x589b1c | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x589b1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8), (const, 0x8, 8) | inferred |
| 7 | 0x589b20 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x589b20 | if ((unique, 0x31600, 1)) goto (ram, 0x589b70, 1) |  | (ram, 0x589b70, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x589b24 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x589b24 | (register, 0x4040, 8) = int_sext((unique, 0x10000041, 1)) | (register, 0x4040, 8) | (unique, 0x10000041, 1) | inferred |
| 11 | 0x589b24 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 12 | 0x589b24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000021, 8), (const, 0x1c, 8) | inferred |
| 13 | 0x589b24 | (unique, 0x10000041, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000041, 1) | (unique, 0x4ab00, 1) | inferred |
| 14 | 0x589b2c | (unique, 0x1d00, 1) = int_less((unique, 0x4ab00, 1), (const, 0x27, 1)) | (unique, 0x1d00, 1) | (unique, 0x4ab00, 1), (const, 0x27, 1) | inferred |
| 15 | 0x589b2c | if ((unique, 0x1d00, 1)) goto (ram, 0x589b70, 1) |  | (ram, 0x589b70, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x589b3c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 17 | 0x589b3c | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 18 | 0x589b44 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x4080c04637, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4080c04637, 8) | inferred |
| 19 | 0x589b48 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x589b48 | if ((unique, 0x31600, 1)) goto (ram, 0x589b54, 1) |  | (ram, 0x589b54, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x589b50 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 22 | 0x589b50 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 23 | 0x589b58 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 24 | 0x589b58 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 25 | 0x589b60 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x62000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x62000000, 8) | inferred |
| 26 | 0x589b64 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x589b64 | if ((unique, 0x31600, 1)) goto (ram, 0x589b70, 1) |  | (ram, 0x589b70, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x589b6c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 29 | 0x589b6c | (register, 0x4000, 2) = copy((const, 0x1, 2)) | (register, 0x4000, 2) | (const, 0x1, 2) | inferred |
| 30 | 0x589b74 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 31 | 0x589b74 | (register, 0x4000, 2) = copy((const, 0x2, 2)) | (register, 0x4000, 2) | (const, 0x2, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x589b14\n0x589b18"]
    BB1["Block 1\n0x589b1c\n0x589b20"]
    BB2["Block 2\n0x589b24\n0x589b2c"]
    BB3["Block 3\n0x589b30\n0x589b48"]
    BB4["Block 4\n0x589b54\n0x589b64"]
    BB5["Block 5\n0x589b70\n0x589b74"]
    BB6["Block 6\n0x589b68\n0x589b6c"]
    BB7["Block 7\n0x589b4c\n0x589b50"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x589b14 | 0x589b18 | 0 | 2 |
| 1 | 0x589b1c | 0x589b20 | 1 | 2 |
| 2 | 0x589b24 | 0x589b2c | 1 | 2 |
| 3 | 0x589b30 | 0x589b48 | 1 | 2 |
| 4 | 0x589b54 | 0x589b64 | 1 | 2 |
| 5 | 0x589b70 | 0x589b74 | 4 | 0 |
| 6 | 0x589b68 | 0x589b6c | 1 | 0 |
| 7 | 0x589b4c | 0x589b50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x589b14\n0x589b1b"]
    BB1["Block 1\n0x589b1c\n0x589b23"]
    BB2["Block 2\n0x589b24\n0x589b2f"]
    BB3["Block 3\n0x589b30\n0x589b4b"]
    BB4["Block 4\n0x589b4c\n0x589b53"]
    BB5["Block 5\n0x589b54\n0x589b67"]
    BB6["Block 6\n0x589b68\n0x589b6f"]
    BB7["Block 7\n0x589b70\n0x589b77"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x589b14 | 0x589b1b | 2 |
| 1 | 0x589b1c | 0x589b23 | 2 |
| 2 | 0x589b24 | 0x589b2f | 3 |
| 3 | 0x589b30 | 0x589b4b | 7 |
| 4 | 0x589b4c | 0x589b53 | 2 |
| 5 | 0x589b54 | 0x589b67 | 5 |
| 6 | 0x589b68 | 0x589b6f | 2 |
| 7 | 0x589b70 | 0x589b77 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVehicleTypeForAudio["GetVehicleTypeForAudio"]
    GetVehicleTypeForAudio_caller["GetVehicleTypeForAudio"]
    GetVehicleTypeForAudio_caller --> GetVehicleTypeForAudio
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9427c8` | — | — | DATA | No | Yes |
| `0x322e3c` | CAEVehicleAudioEntity::GetVehicleTypeForAudio | CAEVehicleAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8770b8` | — | — | INDIRECTION | No | Yes |
| `0x8c9f08` | — | — | DATA | No | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
