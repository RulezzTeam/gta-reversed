# Function: `Construct`

> **Qualified Name:** `CPlayerPedDataSaveStructure::Construct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x676c80` |
| **Signature** | `void Construct(CPlayerPedDataSaveStructure * this, CPlayerPedData * pPlayerPedData)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPedDataSaveStructure` |
| **Class** | `CPlayerPedDataSaveStructure` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x676c80` .. `0x676cdb` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:756
DWARF DIE: cdea1b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Construct(CPlayerPedDataSaveStructure * this, CPlayerPedData * pPlayerPedData)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x676c80
 * Qualified namespace: CPlayerPedDataSaveStructure
 * Class / struct (namespace): CPlayerPedDataSaveStructure
 * Signature: void Construct(CPlayerPedDataSaveStructure * this, CPlayerPedData * pPlayerPedData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CPlayerPedDataSaveStructure * | CPlayerPedDataSaveStructure
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:756
   DWARF DIE: cdea1b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Construct(CPlayerPedDataSaveStructure * this, CPlayerPedData *
   pPlayerPedData) */

void __thiscall
CPlayerPedDataSaveStructure::Construct
          (CPlayerPedDataSaveStructure *this,CPlayerPedData *pPlayerPedData)

{
  this->m_nWantedLevel = pPlayerPedData->m_Wanted->m_nWantedLevel;
  this->m_WantedLevel = (uint8)pPlayerPedData->m_Wanted->m_WantedLevel;
  memcpy(&this->m_Clothes,pPlayerPedData->m_pClothes,0x78);
  this->m_nChosenWeapon = pPlayerPedData->m_nChosenWeapon;
  this->m_fMultiplier = pPlayerPedData->m_Wanted->m_fMultiplier;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x676c90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x676c90` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x676c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x676ca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 4 | `0x676ca0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x676ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 6 | `0x676ca4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x676ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 8 | `0x676ca8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x676cac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x676cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x676cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 12 | `0x676cb0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x676cb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x676cb4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x676cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x676cb8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 17 | `0x676cbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x676cbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x676cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 20 | `0x676cc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x676cc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 22 | `0x676cc4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x676cc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x676cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x676ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x676ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x676cd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPlayerPedData | (register, 0x4008, 8) | ? | — | 104 | 112 | 8 |
| this | (register, 0x4000, 8) | ? | — | 105 | 113 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayerPedData | CPlayerPedData * | 1 |
| this | CPlayerPedDataSaveStructure * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x676c80 | — |
| stmt_0 | StmtNode | load | 0x676c90 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x676c90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x676c98 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x676ca0 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x676ca0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x676ca4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x676ca4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x676ca8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x676ca8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x676cac | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x676cac | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x676cb0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x676cb0 | 12 |
| expr_25 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x676cb0 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x676cb4 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x676cb4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x676cb8 | 16 |
| expr_33 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_34 | StmtNode | load | 0x676cbc | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x676cbc | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | store | 0x676cc0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x676cc0 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_42 | StmtNode | load | 0x676cc4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x676cc4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x676cc8 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x676cc8 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | store | 0x676ccc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x676ccc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_54 | StmtNode | return | 0x676cd8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x676c90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x676c90 | (unique, 0x10000009, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x676c98 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x676ca0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 4 | 0x676ca0 | (unique, 0x10000059, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x676ca4 | *((unique, 0x10000019, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x48f00, 4) | exact |
| 6 | 0x676ca4 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x676ca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 8 | 0x676ca8 | (unique, 0x10000021, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x676cac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x676cac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 11 | 0x676cb0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 12 | 0x676cb0 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x676cb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x676cb4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x676cb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 16 | 0x676cb8 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x78, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 17 | 0x676cbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x676cbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x676cc0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 20 | 0x676cc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 21 | 0x676cc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 22 | 0x676cc4 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x676cc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x676cc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 25 | 0x676ccc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x676ccc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 27 | 0x676cd8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x676c80\n0x676cd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x676c80 | 0x676cd8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x676c80\n0x676cdb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x676c80 | 0x676cdb | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayerPedData | CPlayerPedData * |
| parameter | this | CPlayerPedDataSaveStructure * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Construct["Construct"]
    memcpy_callee["memcpy"]
    Construct -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x676cb8` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bfa8` | — | — | INDIRECTION | No | Yes |
| `0x8df0a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPedDataSaveStructure::Construct | CPlayerPedDataSaveStructure | WRITE | Yes | Yes |

## Class Context: `CPlayerPedDataSaveStructure`

```mermaid
classDiagram
    class CPlayerPedDataSaveStructure {
        int32 m_nWantedLevel
        uint8 m_WantedLevel
        CPedClothesDesc m_Clothes
        int8 m_nChosenWeapon
        float m_fMultiplier
        Construct()
        Extract()
    }
    note "No inheritance relations found"
```

