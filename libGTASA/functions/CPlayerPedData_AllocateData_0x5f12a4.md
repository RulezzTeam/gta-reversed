# Function: `AllocateData`

> **Qualified Name:** `CPlayerPedData::AllocateData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f12a4` |
| **Signature** | `void AllocateData(CPlayerPedData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPedData` |
| **Class** | `CPlayerPedData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x5f12a4` .. `0x5f131b` |

## Function Metadata

**Comment:**

player.cpp:2445
DWARF DIE: a4eefd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateData(CPlayerPedData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f12a4
 * Qualified namespace: CPlayerPedData
 * Class / struct (namespace): CPlayerPedData
 * Signature: void AllocateData(CPlayerPedData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: Initialise @ 0x322f80 | CWanted
 * CALLEE: CPedClothesDesc @ 0x31b230 | CPedClothesDesc
 * CALLEE: Initialise @ 0x32b890 | CPedClothesDesc
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:2445
   DWARF DIE: a4eefd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateData(CPlayerPedData * this) */

void __thiscall CPlayerPedData::AllocateData(CPlayerPedData *this)

{
  CWanted *this_00;
  CPedClothesDesc *this_01;
  
  this_00 = this->m_Wanted;
  if (this_00 == (CWanted *)0x0) {
    this_00 = operator_new(0x3a0);
                    /* Begin: inline void CWanted(CWanted * this)
                       Begin: inline void CAEPoliceScannerAudioEntity(CAEPoliceScannerAudioEntity *
                       this)
                       Begin: inline void CAEAudioEntity(CAEAudioEntity * this)
                       Begin: inline void CAESound(CAESound * this) */
    memset(this_00,0,0x3a0);
    (this_00->m_PoliceScannerAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
         (_func_int **)&PTR_UpdateParameters_0092f6f0;
    this->m_Wanted = this_00;
  }
  CWanted::Initialise(this_00);
  this_01 = this->m_pClothes;
  if (this_01 == (CPedClothesDesc *)0x0) {
    this_01 = operator_new(0x78);
    CPedClothesDesc::CPedClothesDesc(this_01);
    this->m_pClothes = this_01;
  }
  CPedClothesDesc::Initialise(this_01);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f12b4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 1 | `0x5f12b4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f12b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5f12b8` | **CBRANCH** | `` | `(ram, 0x5f12e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f12c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x3a0, 8)` | Direct function call |
| 5 | `0x5f12d0` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 6 | `0x5f12e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000078, 8)` | Store value to memory address |
| 7 | `0x5f12e0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x92f6f0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f12e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f12e0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f12e0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f12e0` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 12 | `0x5f12e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x5f12e4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f12e8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5f12ec` | **CALL** | `` | `(ram, 0x322f80, 8), (register, 0x40a0, 8)` | Direct function call |
| 16 | `0x5f12f0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x5f12f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f12f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x5f12f4` | **CBRANCH** | `` | `(ram, 0x5f130c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5f12fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x78, 8)` | Direct function call |
| 21 | `0x5f1304` | **CALL** | `` | `(ram, 0x31b230, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x5f1308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 23 | `0x5f1308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f130c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5f1318` | **CALL** | `` | `(ram, 0x32b890, 8), (register, 0x40a0, 8)` | Direct function call |
| 26 | `0x5f1318` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 202 | 207 | 5 |
| this_01 | (register, 0x4000, 8) | ? | — | 58 | 162 | 104 |
| this_01 | (register, 0x40a0, 8) | ? | — | 78 | 162 | 84 |
| this_01 | (register, 0x40a0, 8) | ? | — | 51 | 162 | 111 |
| this_00 | (register, 0x4000, 8) | ? | — | 26 | 203 | 177 |
| this_00 | (register, 0x40a0, 8) | ? | — | 49 | 163 | 114 |
| this_00 | (register, 0x40a0, 8) | ? | — | 21 | 163 | 142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPedData * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | 0x5f130c | CALL@0x5f1318 |
| this_00 | (register, 0x40a0, 8) | 0x5f12e8 | CALL@0x5f12ec |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f12a4 | — |
| block_1 | BlockNode | B1 | 0x5f12bc | — |
| block_2 | BlockNode | B2 | 0x5f12e8 | — |
| block_3 | BlockNode | B3 | 0x5f12f8 | — |
| block_4 | BlockNode | B4 | 0x5f130c | — |
| stmt_0 | StmtNode | load | 0x5f12b4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f12b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f12b8 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5f12b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f12e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5f12c0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x3a0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5f12d0 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x3a... | — | — |
| stmt_12 | StmtNode | store | 0x5f12e0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000078, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f12e0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x92f6f0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f12e0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x308, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f12e0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f12e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f12e0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000038, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5f12e4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f12e4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f12e8 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5f12ec | 15 |
| expr_31 | ExprNode | None (ram, 0x322f80, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5f12f0 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f12f0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f12f4 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5f12f4 | 19 |
| expr_39 | ExprNode | None (ram, 0x5f130c, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | call | 0x5f12fc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x78, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5f1304 | 21 |
| expr_43 | ExprNode | None (ram, 0x31b230, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5f1308 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f1308 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f130c | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | call | 0x5f1318 | 25 |
| expr_51 | ExprNode | None (ram, 0x32b890, 8), (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x5f1318 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f12b4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 1 | 0x5f12b4 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f12b8 | (unique, 0x31400, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f12b8 | if ((unique, 0x31400, 1)) goto (ram, 0x5f12e8, 1) |  | (ram, 0x5f12e8, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x5f12c0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x3a0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x3a0, 8) | inferred |
| 5 | 0x5f12d0 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x3a0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 6 | 0x5f12e0 | *((unique, 0x10000070, 8)) = (unique, 0x10000078, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000078, 8) | exact |
| 7 | 0x5f12e0 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x92f6f0, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x92f6f0, 8) | inferred |
| 8 | 0x5f12e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 9 | 0x5f12e0 | (unique, 0x10000050, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5f12e0 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f12e0 | (unique, 0x10000078, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000038, 8) | inferred |
| 12 | 0x5f12e4 | *((unique, 0x10000058, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x4000, 8) | exact |
| 13 | 0x5f12e4 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f12e8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x5f12ec | (ram, 0x322f80, 8)((register, 0x40a0, 8)) |  | (ram, 0x322f80, 8), (register, 0x40a0, 8) | inferred |
| 16 | 0x5f12f0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x5f12f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5f12f4 | (unique, 0x31400, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5f12f4 | if ((unique, 0x31400, 1)) goto (ram, 0x5f130c, 1) |  | (ram, 0x5f130c, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x5f12fc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x78, 8) | inferred |
| 21 | 0x5f1304 | (ram, 0x31b230, 8)((register, 0x4000, 8)) |  | (ram, 0x31b230, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x5f1308 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 23 | 0x5f1308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5f130c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x5f1318 | (ram, 0x32b890, 8)((register, 0x40a0, 8)) |  | (ram, 0x32b890, 8), (register, 0x40a0, 8) | inferred |
| 26 | 0x5f1318 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f12a4\n0x5f12b8"]
    BB1["Block 1\n0x5f12bc\n0x5f12e4"]
    BB2["Block 2\n0x5f12e8\n0x5f12f4"]
    BB3["Block 3\n0x5f12f8\n0x5f1308"]
    BB4["Block 4\n0x5f130c\n0x5f1318"]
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
| 0 | 0x5f12a4 | 0x5f12b8 | 0 | 2 |
| 1 | 0x5f12bc | 0x5f12e4 | 1 | 1 |
| 2 | 0x5f12e8 | 0x5f12f4 | 2 | 2 |
| 3 | 0x5f12f8 | 0x5f1308 | 1 | 1 |
| 4 | 0x5f130c | 0x5f1318 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f12a4\n0x5f12bb"]
    BB1["Block 1\n0x5f12bc\n0x5f12e7"]
    BB2["Block 2\n0x5f12e8\n0x5f12f7"]
    BB3["Block 3\n0x5f12f8\n0x5f130b"]
    BB4["Block 4\n0x5f130c\n0x5f131b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f12a4 | 0x5f12bb | 6 |
| 1 | 0x5f12bc | 0x5f12e7 | 11 |
| 2 | 0x5f12e8 | 0x5f12f7 | 4 |
| 3 | 0x5f12f8 | 0x5f130b | 5 |
| 4 | 0x5f130c | 0x5f131b | 4 |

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
| parameter | this | CPlayerPedData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| call_arg | callee: (ram, 0x322f80, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31b230, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b890, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateData["AllocateData"]
    AllocateData_caller["AllocateData"]
    AllocateData_caller --> AllocateData
    operator_new_callee["operator.new"]
    AllocateData -->|"call"| operator_new_callee
    memset_callee["memset"]
    AllocateData -->|"call"| memset_callee
    Initialise_callee["Initialise"]
    AllocateData -->|"call"| Initialise_callee
    operator_new_callee["operator.new"]
    AllocateData -->|"call"| operator_new_callee
    CPedClothesDesc_callee["CPedClothesDesc"]
    AllocateData -->|"call"| CPedClothesDesc_callee
    Initialise_callee["Initialise"]
    AllocateData -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateData` | `CPlayerPedData` | `0x3225a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x5f12c0` | No | Yes | operator.new |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5f12d0` | No | Yes | memset |
| `Initialise` | `CWanted` | `0x322f80` | `0x5f12ec` | No | Yes | Initialise |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x5f12fc` | No | Yes | operator.new |
| `CPedClothesDesc` | `CPedClothesDesc` | `0x31b230` | `0x5f1304` | No | Yes | CPedClothesDesc |
| `Initialise` | `CPedClothesDesc` | `0x32b890` | `0x5f1318` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942380` | — | — | DATA | No | Yes |
| `0x3225ac` | CPlayerPedData::AllocateData | CPlayerPedData | COMPUTED_CALL | Yes | Yes |
| `0x8791c0` | — | — | INDIRECTION | No | Yes |
| `0x8d2a18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPedData::AllocateData | CPlayerPedData | WRITE | Yes | Yes |

## Class Context: `CPlayerPedData`

```mermaid
classDiagram
    class CPlayerPedData {
        CWanted * m_Wanted
        CPedClothesDesc * m_pClothes
        CCopPed * m_ArrestingOfficer
        CVector2D m_vecFightMovement
        float m_moveBlendRatio
        AllocateData()
        SetInitialState()
        DeAllocateData()
        ~CPlayerPedData()
        CPlayerPedData()
    }
    note "No inheritance relations found"
```

