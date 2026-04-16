# Function: `Extract`

> **Qualified Name:** `CPlayerPedDataSaveStructure::Extract`

| Property | Value |
| -------- | ----- |
| **Address** | `0x676cdc` |
| **Signature** | `void Extract(CPlayerPedDataSaveStructure * this, CPlayerPedData * pPlayerPedData)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPedDataSaveStructure` |
| **Class** | `CPlayerPedDataSaveStructure` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x676cdc` .. `0x676d37` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:765
DWARF DIE: cdea46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Extract(CPlayerPedDataSaveStructure * this, CPlayerPedData * pPlayerPedData)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x676cdc
 * Qualified namespace: CPlayerPedDataSaveStructure
 * Class / struct (namespace): CPlayerPedDataSaveStructure
 * Signature: void Extract(CPlayerPedDataSaveStructure * this, CPlayerPedData * pPlayerPedData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: CPlayerPedDataSaveStructure * | CPlayerPedDataSaveStructure
 * TYPE: CPlayerPedData * | CPlayerPedData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:765
   DWARF DIE: cdea46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Extract(CPlayerPedDataSaveStructure * this, CPlayerPedData *
   pPlayerPedData) */

void __thiscall
CPlayerPedDataSaveStructure::Extract
          (CPlayerPedDataSaveStructure *this,CPlayerPedData *pPlayerPedData)

{
  pPlayerPedData->m_Wanted->m_nWantedLevel = this->m_nWantedLevel;
  pPlayerPedData->m_Wanted->m_WantedLevel = (uint)this->m_WantedLevel;
  memcpy(pPlayerPedData->m_pClothes,&this->m_Clothes,0x78);
  pPlayerPedData->m_nChosenWeapon = this->m_nChosenWeapon;
  pPlayerPedData->m_Wanted->m_fMultiplier = this->m_fMultiplier;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x676cf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x676cf0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x676cf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 3 | `0x676cf4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x676cf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x676d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 6 | `0x676d00` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x676d04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x676d04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x676d08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 10 | `0x676d08` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x676d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 12 | `0x676d0c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x676d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x676d10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x676d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x676d14` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 17 | `0x676d18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x676d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x676d1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 20 | `0x676d1c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x676d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 22 | `0x676d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x676d24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x676d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x676d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x676d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x676d34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 102 | 111 | 9 |
| pPlayerPedData | (register, 0x4008, 8) | ? | — | 103 | 110 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPedDataSaveStructure * | 1 |
| pPlayerPedData | CPlayerPedData * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x676cdc | — |
| stmt_0 | StmtNode | load | 0x676cf0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x676cf0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x676cf4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x676cf4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x676cf8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x676d00 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x676d00 | 6 |
| expr_13 | ExprNode | (unique, 0x10000059, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x676d04 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x676d04 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x676d08 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x676d08 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x676d0c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x676d0c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x676d0c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | load | 0x676d10 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x676d10 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x676d14 | 16 |
| expr_33 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_34 | StmtNode | load | 0x676d18 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x676d18 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_38 | StmtNode | load | 0x676d1c | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x676d1c | 20 |
| expr_41 | ExprNode | (unique, 0x10000041, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x676d20 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x676d20 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | load | 0x676d24 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x676d24 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_50 | StmtNode | store | 0x676d28 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x676d28 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | return | 0x676d34 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x676cf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x676cf0 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x676cf4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 3 | 0x676cf4 | (unique, 0x10000011, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x676cf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x676d00 | *((unique, 0x10000059, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x48f00, 4) | exact |
| 6 | 0x676d00 | (unique, 0x10000059, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x676d04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x676d04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 9 | 0x676d08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 10 | 0x676d08 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x676d0c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 12 | 0x676d0c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x676d0c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x676d10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x676d10 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 16 | 0x676d14 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x78, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 17 | 0x676d18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x676d18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 19 | 0x676d1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 20 | 0x676d1c | (unique, 0x10000041, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x676d20 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 22 | 0x676d20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x676d24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x676d24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 25 | 0x676d28 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x676d28 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 27 | 0x676d34 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x676cdc\n0x676d34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x676cdc | 0x676d34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x676cdc\n0x676d37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x676cdc | 0x676d37 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPedDataSaveStructure * |
| parameter | pPlayerPedData | CPlayerPedData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Extract["Extract"]
    memcpy_callee["memcpy"]
    Extract -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x676d14` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bfb0` | — | — | INDIRECTION | No | Yes |
| `0x8df0c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPedDataSaveStructure::Extract | CPlayerPedDataSaveStructure | WRITE | Yes | Yes |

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

