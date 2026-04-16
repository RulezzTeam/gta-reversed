# Function: `Load`

> **Qualified Name:** `CPlayerPed::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6774b8` |
| **Signature** | `bool Load(CPlayerPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x6774b8` .. `0x677573` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1002
DWARF DIE: cdf088
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Load(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6774b8
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: bool Load(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPedClothesDesc @ 0x31b230 | CPedClothesDesc
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: Extract @ 0x676960 | CPedSaveStructure
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: byte | byte
 * TYPE: CPlayerPedData * | CPlayerPedData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:1002
   DWARF DIE: cdf088
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Load(CPlayerPed * this) */

bool __thiscall CPlayerPed::Load(CPlayerPed *this)

{
  CPlayerPedData *pCVar1;
  int32 local_260;
  byte local_25c;
  CPedClothesDesc CStack_258;
  int8 local_1e0;
  float local_1dc;
  CPedSaveStructure CStack_1d8;
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: CPlayerPedDataSaveStructure
                       PlayerPedDataSaveStructure@[???]
                       Unresolved local var: int32 SizeOfSaveStructure@[???] */
                    /* Begin: inline void CPlayerPedDataSaveStructure(CPlayerPedDataSaveStructure *
                       this) */
  CPedClothesDesc::CPedClothesDesc(&CStack_258);
                    /* Begin: inline bool Load(CPed * this)
                       Unresolved local var: int32 SizeOfSaveStructure@[???]
                       Unresolved local var: CPedSaveStructure PedSaveStructure@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,4);
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<CPedSaveStructure>(CPedSaveStructure * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_1d8,0x1a4);
  CPedSaveStructure::Extract(&CStack_1d8,&this->super_CPed);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_1d8,4);
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<CPlayerPedDataSaveStructure>(CPlayerPedDataSaveStructure
                       * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_260,0x88);
  pCVar1 = (this->super_CPed).m_pPlayerData;
                    /* Begin: inline void Extract(CPlayerPedDataSaveStructure * this, CPlayerPedData
                       * pPlayerPedData) */
  pCVar1->m_Wanted->m_nWantedLevel = local_260;
  pCVar1->m_Wanted->m_WantedLevel = (uint)local_25c;
  memcpy(pCVar1->m_pClothes,&CStack_258,0x78);
  pCVar1->m_nChosenWeapon = local_1e0;
  pCVar1->m_Wanted->m_fMultiplier = local_1dc;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6774c8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6774d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6774dc` | **CALL** | `` | `(ram, 0x31b230, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x6774dc` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6774dc` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6774dc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6774dc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6774e0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6774e8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 9 | `0x6774e8` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6774e8` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6774e8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6774e8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6774ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6774f4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1a4, 4)` | Direct function call |
| 15 | `0x6774f4` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6774f4` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6774f4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6774f4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6774f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x677500` | **CALL** | `` | `(ram, 0x676960, 8), (unique, 0x23700, 8), (unique, 0x100000ef, 8)` | Direct function call |
| 21 | `0x677500` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x677500` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x677500` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x677500` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x677500` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x677504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x67750c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 28 | `0x67750c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67750c` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67750c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x67750c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x677518` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x88, 4)` | Direct function call |
| 33 | `0x677518` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x677518` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x677518` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x677518` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67751c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x67751c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x67751c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x67752c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 41 | `0x67752c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x677530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (stack, 0xfffffffffffffda...` | Store value to memory address |
| 43 | `0x677530` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x677538` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 45 | `0x677538` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x67753c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 47 | `0x67753c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffda4, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x67753c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x677540` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x677540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x677544` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 52 | `0x677544` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x677544` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67754c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 55 | `0x67754c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x677554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe20, 1)` | Store value to memory address |
| 57 | `0x677554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x67755c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe24, 4)` | Store value to memory address |
| 59 | `0x67755c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x677570` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 61 | `0x677570` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 323 | 334 | 11 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 268 | 268 | 0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 268 | 269 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 269 | 270 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 270 | 271 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 271 | 272 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 272 | 273 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 273 | 274 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 105 | 274 | 169 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 275 | 275 | 0 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 275 | 276 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 276 | 277 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 277 | 278 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 278 | 279 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 279 | 280 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 280 | 281 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 110 | 281 | 171 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 254 | 254 | 0 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 254 | 255 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 255 | 256 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 256 | 257 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 257 | 258 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 258 | 259 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 85 | 259 | 174 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 261 | 261 | 0 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 261 | 262 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 262 | 263 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 263 | 264 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 264 | 265 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 265 | 266 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 227 | 266 | 39 |
| pCVar1 | (register, 0x4098, 8) | ? | — | 74 | 329 | 255 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 64

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6774b8 | — |
| stmt_0 | StmtNode | assignment | 0x6774c8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6774d0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6774dc | 2 |
| expr_5 | ExprNode | None (ram, 0x31b230, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6774dc | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6774dc | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6774dc | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6774dc | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6774e0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6774e8 | 8 |
| expr_17 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6774e8 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6774e8 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6774e8 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6774e8 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x26, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6774ec | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6774f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1a4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6774f4 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6774f4 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6774f4 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6774f4 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6774f8 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | — | — |
| stmt_40 | StmtNode | call | 0x677500 | 20 |
| expr_41 | ExprNode | None (ram, 0x676960, 8), (unique, 0x23700, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x677500 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x677500 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x677500 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x677500 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x677500 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x677504 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | — | — |
| stmt_54 | StmtNode | call | 0x67750c | 27 |
| expr_55 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67750c | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67750c | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67750c | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67750c | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | call | 0x677518 | 32 |
| expr_65 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x88, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x677518 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x48, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x677518 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x48, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x677518 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x48, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x677518 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x48, 4) | — | — |
| stmt_74 | StmtNode | load | 0x67751c | 37 |
| expr_75 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x67751c | 38 |
| expr_77 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x67751c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8), (const, 0x540, 8) | — | — |
| stmt_80 | StmtNode | load | 0x67752c | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x67752c | 41 |
| expr_83 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x677530 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (stack, 0xfffffffffffffda0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x677530 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x677538 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x677538 | 45 |
| expr_91 | ExprNode | (unique, 0x100000af, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x67753c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67753c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (stack, 0xfffffffffffffda4, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x67753c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_98 | StmtNode | load | 0x677540 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x677540 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x677544 | 51 |
| expr_103 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x677544 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x60, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x677544 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x60, 4) | — | — |
| stmt_108 | StmtNode | load | 0x67754c | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x67754c | 55 |
| expr_111 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x677554 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe20, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x677554 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x2c, 8) | — | — |
| stmt_116 | StmtNode | store | 0x67755c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe24, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67755c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_120 | StmtNode | return | 0x677570 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x677570 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6774c8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 1 | 0x6774d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 2 | 0x6774dc | (ram, 0x31b230, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b230, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x6774dc | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x22, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x22, 4) | inferred |
| 4 | 0x6774dc | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x22, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x22, 4) | inferred |
| 5 | 0x6774dc | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x22, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x22, 4) | inferred |
| 6 | 0x6774dc | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x22, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x22, 4) | inferred |
| 7 | 0x6774e0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 8 | 0x6774e8 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 9 | 0x6774e8 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x26, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x26, 4) | inferred |
| 10 | 0x6774e8 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x26, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x26, 4) | inferred |
| 11 | 0x6774e8 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x26, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x26, 4) | inferred |
| 12 | 0x6774e8 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x26, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x26, 4) | inferred |
| 13 | 0x6774ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 14 | 0x6774f4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1a4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1a4, 4) | inferred |
| 15 | 0x6774f4 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x30, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x30, 4) | inferred |
| 16 | 0x6774f4 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x30, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x30, 4) | inferred |
| 17 | 0x6774f4 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x30, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x30, 4) | inferred |
| 18 | 0x6774f4 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x30, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x30, 4) | inferred |
| 19 | 0x6774f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 20 | 0x677500 | (ram, 0x676960, 8)((unique, 0x23700, 8), (unique, 0x100000ef, 8)) |  | (ram, 0x676960, 8), (unique, 0x23700, 8), (unique, 0x100000ef, 8) | inferred |
| 21 | 0x677500 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x3a, 4) | inferred |
| 22 | 0x677500 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x3a, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x3a, 4) | inferred |
| 23 | 0x677500 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x3a, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x3a, 4) | inferred |
| 24 | 0x677500 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x3a, 4) | inferred |
| 25 | 0x677500 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x677504 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 27 | 0x67750c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 28 | 0x67750c | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x44, 4) | inferred |
| 29 | 0x67750c | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x44, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x44, 4) | inferred |
| 30 | 0x67750c | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x44, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x44, 4) | inferred |
| 31 | 0x67750c | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x44, 4) | inferred |
| 32 | 0x677518 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x88, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x88, 4) | inferred |
| 33 | 0x677518 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x48, 4) | inferred |
| 34 | 0x677518 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x48, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x48, 4) | inferred |
| 35 | 0x677518 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x48, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x48, 4) | inferred |
| 36 | 0x677518 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x48, 4) | inferred |
| 37 | 0x67751c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x67751c | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x67751c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8), (const, 0x540, 8) | inferred |
| 40 | 0x67752c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 41 | 0x67752c | (unique, 0x100000a7, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 42 | 0x677530 | *((unique, 0x100000d7, 8)) = (stack, 0xfffffffffffffda0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (stack, 0xfffffffffffff... | exact |
| 43 | 0x677530 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x677538 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 45 | 0x677538 | (unique, 0x100000af, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 46 | 0x67753c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 47 | 0x67753c | (register, 0x4040, 4) = int_zext((stack, 0xfffffffffffffda4, 1)) | (register, 0x4040, 4) | (stack, 0xfffffffffffffda4, 1) | inferred |
| 48 | 0x67753c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 49 | 0x677540 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x677540 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 51 | 0x677544 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x78, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 52 | 0x677544 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x60, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x60, 4) | inferred |
| 53 | 0x677544 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x60, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x60, 4) | inferred |
| 54 | 0x67754c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 55 | 0x67754c | (unique, 0x100000bf, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 56 | 0x677554 | *((unique, 0xbc00, 8)) = (stack, 0xfffffffffffffe20, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe20, 1) | exact |
| 57 | 0x677554 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x2c, 8) | inferred |
| 58 | 0x67755c | *((unique, 0xc000, 8)) = (stack, 0xfffffffffffffe24, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe24, 4) | exact |
| 59 | 0x67755c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 60 | 0x677570 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 61 | 0x677570 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -608 | local_260 | undefined4 | local | 0 | 0 | 0 |
| -604 | local_25c | undefined1 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined1 | local | 0 | 0 | 0 |
| -476 | local_1dc | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6774b8\n0x677570"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6774b8 | 0x677570 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6774b8\n0x677573"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6774b8 | 0x677573 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b230, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x676960, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| global_write | addr: (unique, 0x100000d7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    CPedClothesDesc_callee["CPedClothesDesc"]
    Load -->|"call"| CPedClothesDesc_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    Extract_callee["Extract"]
    Load -->|"call"| Extract_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    memcpy_callee["memcpy"]
    Load -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPedClothesDesc` | `CPedClothesDesc` | `0x31b230` | `0x6774dc` | No | Yes | CPedClothesDesc |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6774e8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6774f4` | No | Yes | _LoadDataFromWorkBuffer |
| `Extract` | `CPedSaveStructure` | `0x676960` | `0x677500` | No | No |  |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67750c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x677518` | No | Yes | _LoadDataFromWorkBuffer |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x677544` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c000` | — | — | INDIRECTION | No | Yes |
| `0x8df1f0` | — | — | DATA | No | Yes |
| `0x9331c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlayerPed::Load | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
