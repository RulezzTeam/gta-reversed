# Function: `ClearAimFlag`

> **Qualified Name:** `CPed::ClearAimFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69714c` |
| **Signature** | `void ClearAimFlag(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x69714c` .. `0x69718b` |

## Function Metadata

**Comment:**

Ped.cpp:2112
DWARF DIE: d5110b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearAimFlag(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69714c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ClearAimFlag(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:2112
   DWARF DIE: d5110b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearAimFlag(CPed * this) */

void __thiscall CPed::ClearAimFlag(CPed *this)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  uVar2 = *(ulong *)&this->m_nPedFlags;
  if (((uint)uVar2 >> 4 & 1) != 0) {
    uVar3 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
    *(ulong *)&this->m_nPedFlags = uVar2 & 0xffffffffffffffcf | 0x20;
    *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar3;
                    /* Begin: inline void ClearFlag(CPedIK * this, uint32 flag) */
    uVar1 = (this->m_ik).m_flags;
    this->m_nLookTimer = 0;
    (this->m_ik).m_flags = uVar1 & 0xfffffffb;
  }
  if (this->m_pPlayerData != (CPlayerPedData *)0x0) {
    this->m_pPlayerData->m_fLookPitch = 0.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69714c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x697150` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 2 | `0x697150` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3 | `0x697154` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x697154` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 5 | `0x697154` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x697154` | **CBRANCH** | `` | `(ram, 0x69717c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x697154` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x697158` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x697158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000000a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69715c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 11 | `0x69715c` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x697160` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffcf, 8)` | Bitwise AND |
| 13 | `0x697164` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Bitwise OR |
| 14 | `0x697168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x4048, 8)` | Store value to memory address |
| 15 | `0x697168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x4050, 8)` | Store value to memory address |
| 16 | `0x697168` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x697168` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000001a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x697168` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x697168` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 20 | `0x69716c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x69716c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x69716c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x697170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x697170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x697174` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 26 | `0x697178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 27 | `0x697178` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x697178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x69717c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x69717c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x697180` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x697180` | **CBRANCH** | `` | `(ram, 0x697188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x697184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x697184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x697188` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 32 | 37 | 5 |
| this | (register, 0x4000, 8) | ? | — | 77 | 87 | 10 |
| uVar3 | (register, 0x4050, 8) | ? | — | 22 | 30 | 8 |
| uVar2 | (register, 0x4048, 8) | ? | — | 8 | 70 | 62 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69714c | — |
| block_1 | BlockNode | B1 | 0x697158 | — |
| block_2 | BlockNode | B2 | 0x69717c | — |
| block_3 | BlockNode | B3 | 0x697184 | — |
| block_4 | BlockNode | B4 | 0x697188 | — |
| stmt_0 | StmtNode | assignment | 0x69714c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | load | 0x697150 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x697150 | 2 |
| expr_5 | ExprNode | (unique, 0x10000082, 8) (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x697154 | 3 |
| expr_7 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x697154 | 4 |
| expr_9 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x697154 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x697154 | 6 |
| expr_13 | ExprNode | None (ram, 0x69717c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x697154 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x697158 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x697158 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000000a, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x69715c | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69715c | 11 |
| expr_23 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x697160 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffcf, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x697164 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | store | 0x697168 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | store | 0x697168 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x697168 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x697168 | 17 |
| expr_35 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000001a, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x697168 | 18 |
| expr_37 | ExprNode | (unique, 0x10000092, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x697168 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x74100, 8) | — | — |
| stmt_40 | StmtNode | load | 0x69716c | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69716c | 21 |
| expr_43 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69716c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002a, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | store | 0x697170 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x697170 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x697174 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_52 | StmtNode | store | 0x697178 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x697178 | 27 |
| expr_55 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x697178 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | load | 0x69717c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69717c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x697180 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x697180 | 32 |
| expr_65 | ExprNode | None (ram, 0x697188, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | store | 0x697184 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x697184 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_70 | StmtNode | return | 0x697188 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69714c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 1 | 0x697150 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 2 | 0x697150 | (unique, 0x10000082, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000082, 8) | (unique, 0x23700, 8) | inferred |
| 3 | 0x697154 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 4 | 0x697154 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 5 | 0x697154 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x697154 | if ((unique, 0x30c00, 1)) goto (ram, 0x69717c, 1) |  | (ram, 0x69717c, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x697154 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 8 | 0x697158 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 9 | 0x697158 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000000a, 8), (const, 0x8, 8) | inferred |
| 10 | 0x69715c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 11 | 0x69715c | (unique, 0x1000008a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000008a, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x697160 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffffffcf, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffcf, 8) | inferred |
| 13 | 0x697164 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 14 | 0x697168 | *((unique, 0x10000092, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x4048, 8) | exact |
| 15 | 0x697168 | *((unique, 0x1000009a, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x4050, 8) | exact |
| 16 | 0x697168 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 17 | 0x697168 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000001a, 8), (const, 0x8, 8) | inferred |
| 18 | 0x697168 | (unique, 0x10000092, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000092, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x697168 | (unique, 0x1000009a, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000009a, 8) | (unique, 0x74100, 8) | inferred |
| 20 | 0x69716c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x69716c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 22 | 0x69716c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002a, 8), (const, 0x20, 8) | inferred |
| 23 | 0x697170 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 24 | 0x697170 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 25 | 0x697174 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | inferred |
| 26 | 0x697178 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 27 | 0x697178 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 28 | 0x697178 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x20, 8) | inferred |
| 29 | 0x69717c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x69717c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 31 | 0x697180 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x697180 | if ((unique, 0x31600, 1)) goto (ram, 0x697188, 1) |  | (ram, 0x697188, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x697184 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 34 | 0x697184 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 35 | 0x697188 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x69714c\n0x697154"]
    BB1["Block 1\n0x697158\n0x697178"]
    BB2["Block 2\n0x69717c\n0x697180"]
    BB3["Block 3\n0x697184\n0x697184"]
    BB4["Block 4\n0x697188\n0x697188"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69714c | 0x697154 | 0 | 2 |
| 1 | 0x697158 | 0x697178 | 1 | 1 |
| 2 | 0x69717c | 0x697180 | 2 | 2 |
| 3 | 0x697184 | 0x697184 | 1 | 1 |
| 4 | 0x697188 | 0x697188 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x69714c\n0x697157"]
    BB1["Block 1\n0x697158\n0x69717b"]
    BB2["Block 2\n0x69717c\n0x697183"]
    BB3["Block 3\n0x697184\n0x697187"]
    BB4["Block 4\n0x697188\n0x69718b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69714c | 0x697157 | 3 |
| 1 | 0x697158 | 0x69717b | 9 |
| 2 | 0x69717c | 0x697183 | 2 |
| 3 | 0x697184 | 0x697187 | 1 |
| 4 | 0x697188 | 0x69718b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAimFlag["ClearAimFlag"]
    ClearAimFlag_caller["ClearAimFlag"]
    ClearAimFlag_caller --> ClearAimFlag
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearAimFlag` | `CPed` | `0x32a330` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946248` | — | — | DATA | No | Yes |
| `0x32a33c` | CPed::ClearAimFlag | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cb60` | — | — | INDIRECTION | No | Yes |
| `0x8e2278` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
