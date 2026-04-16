# Function: `Construct`

> **Qualified Name:** `CPlayerInfoSaveStructure::Construct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x676d38` |
| **Signature** | `void Construct(CPlayerInfoSaveStructure * this, CPlayerInfo * pPlayerInfo)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfoSaveStructure` |
| **Class** | `CPlayerInfoSaveStructure` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x676d38` .. `0x676dcb` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:776
DWARF DIE: cdea71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Construct(CPlayerInfoSaveStructure * this, CPlayerInfo * pPlayerInfo)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x676d38
 * Qualified namespace: CPlayerInfoSaveStructure
 * Class / struct (namespace): CPlayerInfoSaveStructure
 * Signature: void Construct(CPlayerInfoSaveStructure * this, CPlayerInfo * pPlayerInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlayerInfoSaveStructure * | CPlayerInfoSaveStructure
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:776
   DWARF DIE: cdea71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Construct(CPlayerInfoSaveStructure * this, CPlayerInfo *
   pPlayerInfo) */

void __thiscall
CPlayerInfoSaveStructure::Construct(CPlayerInfoSaveStructure *this,CPlayerInfo *pPlayerInfo)

{
  this->m_Score = pPlayerInfo->Score;
  this->m_CarDensityForCurrentZone = pPlayerInfo->CarDensityForCurrentZone;
  this->m_PlayerState = pPlayerInfo->PlayerState;
  this->m_RoadDensityAroundPlayer = pPlayerInfo->RoadDensityAroundPlayer;
  this->m_DisplayScore = pPlayerInfo->DisplayScore;
  this->m_TimeLastEaten = (UInt8)pPlayerInfo->TimeLastEaten;
  this->m_CollectablesPickedUp = pPlayerInfo->CollectablesPickedUp;
  this->m_TotalNumCollectables = pPlayerInfo->TotalNumCollectables;
  this->m_DoesNotGetTired = pPlayerInfo->DoesNotGetTired;
  this->m_FastReload = pPlayerInfo->FastReload;
  this->m_FireProof = pPlayerInfo->FireProof;
  this->m_MaxHealth = pPlayerInfo->MaxHealth;
  this->m_MaxArmour = pPlayerInfo->MaxArmour;
  this->m_bGetOutOfJailFree = pPlayerInfo->bGetOutOfJailFree;
  this->m_bFreeHealthCare = pPlayerInfo->bFreeHealthCare;
  this->m_bCanDoDriveBy = pPlayerInfo->bCanDoDriveBy;
  this->m_nBustedAudioStatus = pPlayerInfo->m_nBustedAudioStatus;
  this->m_nLastBustMessageNumber = pPlayerInfo->m_nLastBustMessageNumber;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x676d38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x676d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x676d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3 | `0x676d3c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x676d40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x676d40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x676d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 7 | `0x676d44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x676d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x676d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x676d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 11 | `0x676d4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x676d50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x676d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x676d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x676d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x676d58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x676d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x676d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x676d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x676d60` | **LOAD** | `(unique, 0x10000120, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x676d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x676d60` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000120, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x676d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 24 | `0x676d64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x676d68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x676d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x676d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x676d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x676d70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x676d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x676d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x676d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x676d78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x676d78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x676d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 36 | `0x676d7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x676d80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x676d80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x189, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x676d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 40 | `0x676d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x676d88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x676d88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x18a, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x676d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 44 | `0x676d8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x676d90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x676d90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x676d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 48 | `0x676d94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x676d98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x676d98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x676d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 52 | `0x676d9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x676da0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x676da0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x18d, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x676da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 56 | `0x676da4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x676da8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x676da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x18e, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x676dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 60 | `0x676dac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x676db0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x676db0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x18f, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x676db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 64 | `0x676db4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x676db8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x676db8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x676dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 68 | `0x676dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x676dc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 70 | `0x676dc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x192, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x676dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 72 | `0x676dc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x676dc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 181 | 215 | 34 |
| pPlayerInfo | (register, 0x4008, 8) | ? | — | 180 | 214 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfoSaveStructure * | 1 |
| pPlayerInfo | CPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 36

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x676d38 | — |
| stmt_0 | StmtNode | load | 0x676d38 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x676d38 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xf0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x676d3c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x676d3c | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x676d40 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x676d40 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x16c, 8) | — | — |
| stmt_12 | StmtNode | store | 0x676d44 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x676d44 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x676d48 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x676d48 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x118, 8) | — | — |
| stmt_20 | StmtNode | store | 0x676d4c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x676d4c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_24 | StmtNode | load | 0x676d50 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x676d50 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x170, 8) | — | — |
| stmt_28 | StmtNode | store | 0x676d54 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x676d54 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x676d58 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x676d58 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xf4, 8) | — | — |
| stmt_36 | StmtNode | store | 0x676d5c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x676d5c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | load | 0x676d60 | 20 |
| expr_41 | ExprNode | (unique, 0x10000120, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x676d60 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x180, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x676d60 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000120, 2), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x676d64 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x676d64 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | load | 0x676d68 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x676d68 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xf8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x676d6c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x676d6c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | load | 0x676d70 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x676d70 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xfc, 8) | — | — |
| stmt_62 | StmtNode | store | 0x676d74 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x676d74 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | load | 0x676d78 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x676d78 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x188, 8) | — | — |
| stmt_70 | StmtNode | store | 0x676d7c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x676d7c | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_74 | StmtNode | load | 0x676d80 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x676d80 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x189, 8) | — | — |
| stmt_78 | StmtNode | store | 0x676d84 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x676d84 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1d, 8) | — | — |
| stmt_82 | StmtNode | load | 0x676d88 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x676d88 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x18a, 8) | — | — |
| stmt_86 | StmtNode | store | 0x676d8c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x676d8c | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_90 | StmtNode | load | 0x676d90 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x676d90 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x18b, 8) | — | — |
| stmt_94 | StmtNode | store | 0x676d94 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x676d94 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1f, 8) | — | — |
| stmt_98 | StmtNode | load | 0x676d98 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x676d98 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x18c, 8) | — | — |
| stmt_102 | StmtNode | store | 0x676d9c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x676d9c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | load | 0x676da0 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x676da0 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x18d, 8) | — | — |
| stmt_110 | StmtNode | store | 0x676da4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x676da4 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_114 | StmtNode | load | 0x676da8 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x676da8 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x18e, 8) | — | — |
| stmt_118 | StmtNode | store | 0x676dac | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x676dac | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_122 | StmtNode | load | 0x676db0 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x676db0 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x18f, 8) | — | — |
| stmt_126 | StmtNode | store | 0x676db4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x676db4 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x23, 8) | — | — |
| stmt_130 | StmtNode | load | 0x676db8 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x676db8 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x190, 8) | — | — |
| stmt_134 | StmtNode | store | 0x676dbc | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x676dbc | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_138 | StmtNode | load | 0x676dc0 | 69 |
| expr_139 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x676dc0 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x192, 8) | — | — |
| stmt_142 | StmtNode | store | 0x676dc4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x676dc4 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x26, 8) | — | — |
| stmt_146 | StmtNode | return | 0x676dc8 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x676d38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x676d38 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xf0, 8) | inferred |
| 2 | 0x676d3c | *((unique, 0x10000008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4) | exact |
| 3 | 0x676d3c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x676d40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x676d40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x16c, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x16c, 8) | inferred |
| 6 | 0x676d44 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 7 | 0x676d44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 8 | 0x676d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x676d48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x118, 8) | inferred |
| 10 | 0x676d4c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 11 | 0x676d4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 12 | 0x676d50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x676d50 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x170, 8) | inferred |
| 14 | 0x676d54 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x676d54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x676d58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x676d58 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xf4, 8) | inferred |
| 18 | 0x676d5c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x676d5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 20 | 0x676d60 | (unique, 0x10000120, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000120, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x676d60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x180, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x180, 8) | inferred |
| 22 | 0x676d60 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000120, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000120, 2), (const, 0x0, 4) | inferred |
| 23 | 0x676d64 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 24 | 0x676d64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x676d68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x676d68 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xf8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xf8, 8) | inferred |
| 27 | 0x676d6c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x676d6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 29 | 0x676d70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x676d70 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xfc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xfc, 8) | inferred |
| 31 | 0x676d74 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x676d74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x676d78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x676d78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x188, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x188, 8) | inferred |
| 35 | 0x676d7c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 36 | 0x676d7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 37 | 0x676d80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x676d80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x189, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x189, 8) | inferred |
| 39 | 0x676d84 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 40 | 0x676d84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 41 | 0x676d88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x676d88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x18a, 8) | inferred |
| 43 | 0x676d8c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 44 | 0x676d8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 45 | 0x676d90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x676d90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18b, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x18b, 8) | inferred |
| 47 | 0x676d94 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 48 | 0x676d94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1f, 8) | inferred |
| 49 | 0x676d98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x676d98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18c, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x18c, 8) | inferred |
| 51 | 0x676d9c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 52 | 0x676d9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x676da0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x676da0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18d, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x18d, 8) | inferred |
| 55 | 0x676da4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 56 | 0x676da4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 57 | 0x676da8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x676da8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18e, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x18e, 8) | inferred |
| 59 | 0x676dac | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 60 | 0x676dac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 61 | 0x676db0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x676db0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18f, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x18f, 8) | inferred |
| 63 | 0x676db4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 64 | 0x676db4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 65 | 0x676db8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x676db8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x190, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x190, 8) | inferred |
| 67 | 0x676dbc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 68 | 0x676dbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 69 | 0x676dc0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 70 | 0x676dc0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x192, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x192, 8) | inferred |
| 71 | 0x676dc4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 72 | 0x676dc4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x26, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x26, 8) | inferred |
| 73 | 0x676dc8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x676d38\n0x676dc8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x676d38 | 0x676dc8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x676d38\n0x676dcb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x676d38 | 0x676dcb | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerInfoSaveStructure * |
| parameter | pPlayerInfo | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bfb8` | — | — | INDIRECTION | No | Yes |
| `0x8df0e8` | — | — | DATA | No | Yes |

## Class Context: `CPlayerInfoSaveStructure`

```mermaid
classDiagram
    class CPlayerInfoSaveStructure {
        Int32 m_Score
        UInt16 m_CarDensityForCurrentZone
        UInt8 m_PlayerState
        float m_RoadDensityAroundPlayer
        Int32 m_DisplayScore
        Construct()
        Extract()
    }
    note "No inheritance relations found"
```

