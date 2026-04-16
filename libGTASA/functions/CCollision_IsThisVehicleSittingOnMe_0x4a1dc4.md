# Function: `IsThisVehicleSittingOnMe`

> **Qualified Name:** `CCollision::IsThisVehicleSittingOnMe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a1dc4` |
| **Signature** | `bool IsThisVehicleSittingOnMe(CVehicle * pVehicleMe, CVehicle * pVehicleTest)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x4a1dc4` .. `0x4a1e63` |

## Function Metadata

**Comment:**

Collision.cpp:7009
DWARF DIE: 4a2bb3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a1dc4
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool IsThisVehicleSittingOnMe(CVehicle * pVehicleMe, CVehicle * pVehicleTest)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Collision.cpp:7009
   DWARF DIE: 4a2bb3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCollision::IsThisVehicleSittingOnMe(CVehicle *pVehicleMe,CVehicle *pVehicleTest)

{
  bool bVar1;
  
  bVar1 = false;
  if ((pVehicleMe != (CVehicle *)0x0) && (pVehicleTest != (CVehicle *)0x0)) {
    if (pVehicleTest->m_baseVehicleType == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CAutomobile * pAuto@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: int32 i@[???] */
      if ((((CVehicle *)pVehicleTest[1].m_VehicleAudioEntity.m_SirenSoundPtr != pVehicleMe) &&
          ((CVehicle *)pVehicleTest[1].m_VehicleAudioEntity.m_FastSirenSoundPtr != pVehicleMe)) &&
         ((CVehicle *)
          pVehicleTest[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity._vptr_CAEAudioEntity
          != pVehicleMe)) {
        return (CVehicle *)
               pVehicleTest[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.m_pGameEntity
               == pVehicleMe;
      }
    }
    else {
      if (pVehicleTest->m_baseVehicleType != 9) {
        return false;
      }
                    /* Begin: lexical_block_1
                       Unresolved local var: CBike * pBike@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: int32 i@[???] */
      if (((*(CVehicle **)&pVehicleTest[1].m_VehicleAudioEntity.m_CrzCount != pVehicleMe) &&
          (*(CVehicle **)&pVehicleTest[1].m_VehicleAudioEntity.m_nStalledCount != pVehicleMe)) &&
         (*(CVehicle **)&pVehicleTest[1].m_VehicleAudioEntity.m_bSilentStalled != pVehicleMe)) {
        return *(CVehicle **)&pVehicleTest[1].m_VehicleAudioEntity.m_HornVolume == pVehicleMe;
      }
    }
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a1dc4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x4a1dc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x4a1dc8` | **CBRANCH** | `` | `(ram, 0x4a1e50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4a1dcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x4a1dcc` | **CBRANCH** | `` | `(ram, 0x4a1e50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4a1dd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x4a1dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a1dd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x4a1dd4` | **CBRANCH** | `` | `(ram, 0x4a1e18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4a1dd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 10 | `0x4a1ddc` | **CBRANCH** | `` | `(ram, 0x4a1e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4a1de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8)` | Load value from memory address |
| 12 | `0x4a1de0` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4a1de0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a1de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a1de0` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 16 | `0x4a1de4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 17 | `0x4a1de8` | **CBRANCH** | `` | `(ram, 0x4a1e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4a1dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 19 | `0x4a1dec` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4a1dec` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a1dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a1dec` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 23 | `0x4a1df0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 24 | `0x4a1df4` | **CBRANCH** | `` | `(ram, 0x4a1e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4a1df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 26 | `0x4a1df8` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4a1df8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a1df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a1df8` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 30 | `0x4a1dfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 31 | `0x4a1e00` | **CBRANCH** | `` | `(ram, 0x4a1e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4a1e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 33 | `0x4a1e04` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4a1e04` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a1e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a4, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a1e04` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 37 | `0x4a1e08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 38 | `0x4a1e14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x4a1e14` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 40 | `0x4a1e18` | **LOAD** | `(unique, 0x10000184, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x4a1e18` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4a1e18` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a1e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a1e18` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 45 | `0x4a1e1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 46 | `0x4a1e20` | **CBRANCH** | `` | `(ram, 0x4a1e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4a1e24` | **LOAD** | `(unique, 0x1000018c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x4a1e24` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4a1e24` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4a1e24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d4, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a1e24` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 52 | `0x4a1e28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 53 | `0x4a1e2c` | **CBRANCH** | `` | `(ram, 0x4a1e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4a1e30` | **LOAD** | `(unique, 0x10000194, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 55 | `0x4a1e30` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4a1e30` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a1e30` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a1e30` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4a1e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4a1e30` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 61 | `0x4a1e34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 62 | `0x4a1e38` | **CBRANCH** | `` | `(ram, 0x4a1e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4a1e3c` | **LOAD** | `(unique, 0x1000019c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x4a1e3c` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4a1e3c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a1e3c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000010c, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a1e3c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4a1e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4a1e3c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 70 | `0x4a1e40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 71 | `0x4a1e48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x4a1e48` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 73 | `0x4a1e4c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x4a1e50` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4a1e54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x4a1e54` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 77 | `0x4a1e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x4a1e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicleTest | (register, 0x4008, 8) | ? | — | 4 | 228 | 224 |
| pVehicleMe | (register, 0x4000, 8) | ? | — | 2 | 125 | 123 |
| bVar1 | (register, 0x4040, 1) | ? | — | 164 | 204 | 40 |
| bVar1 | (register, 0x4040, 1) | ? | — | 202 | 204 | 2 |
| bVar1 | (register, 0x4040, 1) | ? | — | 203 | 204 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicleTest | CVehicle * | 1 |
| pVehicleMe | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4040, 1) | 0x4a1e50 | COPY@0x4a1e54 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 26

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a1dc4 | — |
| block_1 | BlockNode | B1 | 0x4a1dcc | — |
| block_2 | BlockNode | B2 | 0x4a1dd0 | — |
| block_3 | BlockNode | B3 | 0x4a1e18 | — |
| block_4 | BlockNode | B4 | 0x4a1e24 | — |
| block_5 | BlockNode | B5 | 0x4a1e30 | — |
| block_6 | BlockNode | B6 | 0x4a1e3c | — |
| block_7 | BlockNode | B7 | 0x4a1dd8 | — |
| block_8 | BlockNode | B8 | 0x4a1e58 | — |
| block_9 | BlockNode | B9 | 0x4a1de0 | — |
| block_10 | BlockNode | B10 | 0x4a1dec | — |
| block_11 | BlockNode | B11 | 0x4a1df8 | — |
| block_12 | BlockNode | B12 | 0x4a1e4c | — |
| block_13 | BlockNode | B13 | 0x4a1e50 | — |
| block_14 | BlockNode | B14 | 0x4a1e04 | — |
| stmt_0 | StmtNode | assignment | 0x4a1dc4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a1dc8 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4a1dc8 | 2 |
| expr_5 | ExprNode | None (ram, 0x4a1e50, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a1dcc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4a1dcc | 4 |
| expr_9 | ExprNode | None (ram, 0x4a1e50, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4a1dd0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a1dd0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a1dd4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4a1dd4 | 8 |
| expr_17 | ExprNode | None (ram, 0x4a1e18, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a1dd8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4a1ddc | 10 |
| expr_21 | ExprNode | None (ram, 0x4a1e58, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x4a1de0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a1de0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_26 | StmtNode | assignment | 0x4a1de0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x198, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a1de0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0xc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a1de0 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a4, 8) (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a1de4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4a1de8 | 17 |
| expr_35 | ExprNode | None (ram, 0x4a1e4c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4a1dec | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a1dec | 19 |
| expr_39 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_40 | StmtNode | assignment | 0x4a1dec | 20 |
| expr_41 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x198, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a1dec | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0xc8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a1dec | 22 |
| expr_45 | ExprNode | (unique, 0x100001ac, 8) (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a1df0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4a1df4 | 24 |
| expr_49 | ExprNode | None (ram, 0x4a1e4c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x4a1df8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a1df8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_54 | StmtNode | assignment | 0x4a1df8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x198, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a1df8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0xd0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a1df8 | 29 |
| expr_59 | ExprNode | (unique, 0x100001b4, 8) (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a1dfc | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4a1e00 | 31 |
| expr_63 | ExprNode | None (ram, 0x4a1e4c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4a1e04 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a1e04 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_68 | StmtNode | assignment | 0x4a1e04 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x198, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a1e04 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a4, 8), (const, 0xd8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a1e04 | 36 |
| expr_73 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a1e08 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x4a1e14 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a1e14 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x4a1e18 | 40 |
| expr_81 | ExprNode | (unique, 0x10000184, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a1e18 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_84 | StmtNode | assignment | 0x4a1e18 | 42 |
| expr_85 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x198, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a1e18 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x218, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a1e18 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x10000184, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a1e1c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x4a1e20 | 46 |
| expr_93 | ExprNode | None (ram, 0x4a1e4c, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x4a1e24 | 47 |
| expr_95 | ExprNode | (unique, 0x1000018c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a1e24 | 48 |
| expr_97 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_98 | StmtNode | assignment | 0x4a1e24 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x198, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a1e24 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d4, 8), (const, 0x220, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a1e24 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a1e28 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4a1e2c | 53 |
| expr_107 | ExprNode | None (ram, 0x4a1e4c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x4a1e30 | 54 |
| expr_109 | ExprNode | (unique, 0x10000194, 8) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a1e30 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_112 | StmtNode | assignment | 0x4a1e30 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x198, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a1e30 | 57 |
| expr_115 | ExprNode | (unique, 0x100000fc, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a1e30 | 58 |
| expr_117 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a1e30 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8), (const, 0x228, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a1e30 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x10000194, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a1e34 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x4a1e38 | 62 |
| expr_125 | ExprNode | None (ram, 0x4a1e4c, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x4a1e3c | 63 |
| expr_127 | ExprNode | (unique, 0x1000019c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a1e3c | 64 |
| expr_129 | ExprNode | (unique, 0x10000104, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_130 | StmtNode | assignment | 0x4a1e3c | 65 |
| expr_131 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x198, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a1e3c | 66 |
| expr_133 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000010c, 8), (const, 0x228, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a1e3c | 67 |
| expr_135 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a1e3c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016c, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a1e3c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a1e40 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | return | 0x4a1e48 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a1e48 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a1e4c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a1e50 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_150 | StmtNode | return | 0x4a1e54 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a1e54 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 1) | — | — |
| stmt_154 | StmtNode | return | 0x4a1e60 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a1e60 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a1dc4 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x4a1dc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4a1dc8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a1e50, 1) |  | (ram, 0x4a1e50, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x4a1dcc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a1dcc | if ((unique, 0x31600, 1)) goto (ram, 0x4a1e50, 1) |  | (ram, 0x4a1e50, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x4a1dd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x4a1dd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 7 | 0x4a1dd4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4a1dd4 | if ((unique, 0x31500, 1)) goto (ram, 0x4a1e18, 1) |  | (ram, 0x4a1e18, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4a1dd8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 10 | 0x4a1ddc | if ((register, 0x108, 1)) goto (ram, 0x4a1e58, 1) |  | (ram, 0x4a1e58, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4a1de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a4, 8) | exact |
| 12 | 0x4a1de0 | (unique, 0x10000054, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 13 | 0x4a1de0 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x198, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x198, 8) | inferred |
| 14 | 0x4a1de0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0xc0, 8) | inferred |
| 15 | 0x4a1de0 | (unique, 0x100001a4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001a4, 8) | (unique, 0xc200, 8) | inferred |
| 16 | 0x4a1de4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x4a1de8 | if ((register, 0x108, 1)) goto (ram, 0x4a1e4c, 1) |  | (ram, 0x4a1e4c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4a1dec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 19 | 0x4a1dec | (unique, 0x1000006c, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 20 | 0x4a1dec | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x198, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x198, 8) | inferred |
| 21 | 0x4a1dec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000074, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0xc8, 8) | inferred |
| 22 | 0x4a1dec | (unique, 0x100001ac, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001ac, 8) | (unique, 0xc200, 8) | inferred |
| 23 | 0x4a1df0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x4a1df4 | if ((register, 0x108, 1)) goto (ram, 0x4a1e4c, 1) |  | (ram, 0x4a1e4c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4a1df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 26 | 0x4a1df8 | (unique, 0x10000084, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 27 | 0x4a1df8 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x198, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x198, 8) | inferred |
| 28 | 0x4a1df8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0xd0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0xd0, 8) | inferred |
| 29 | 0x4a1df8 | (unique, 0x100001b4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001b4, 8) | (unique, 0xc200, 8) | inferred |
| 30 | 0x4a1dfc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x4a1e00 | if ((register, 0x108, 1)) goto (ram, 0x4a1e4c, 1) |  | (ram, 0x4a1e4c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x4a1e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 33 | 0x4a1e04 | (unique, 0x1000009c, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000009c, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 34 | 0x4a1e04 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x198, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x198, 8) | inferred |
| 35 | 0x4a1e04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a4, 8), (const, 0xd8, 8) | inferred |
| 36 | 0x4a1e04 | (unique, 0x100001bc, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001bc, 8) | (unique, 0xc200, 8) | inferred |
| 37 | 0x4a1e08 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x4a1e14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x4a1e14 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 40 | 0x4a1e18 | (unique, 0x10000184, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000184, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x4a1e18 | (unique, 0x100000b4, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100000b4, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 42 | 0x4a1e18 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x198, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x198, 8) | inferred |
| 43 | 0x4a1e18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x218, 8) | inferred |
| 44 | 0x4a1e18 | (register, 0x4040, 8) = cast((unique, 0x10000184, 8)) | (register, 0x4040, 8) | (unique, 0x10000184, 8) | inferred |
| 45 | 0x4a1e1c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x4a1e20 | if ((register, 0x108, 1)) goto (ram, 0x4a1e4c, 1) |  | (ram, 0x4a1e4c, 1), (register, 0x108, 1) | inferred |
| 47 | 0x4a1e24 | (unique, 0x1000018c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000018c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x4a1e24 | (unique, 0x100000cc, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 49 | 0x4a1e24 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x198, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x198, 8) | inferred |
| 50 | 0x4a1e24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d4, 8), (const, 0x220, 8) | inferred |
| 51 | 0x4a1e24 | (register, 0x4040, 8) = cast((unique, 0x1000018c, 8)) | (register, 0x4040, 8) | (unique, 0x1000018c, 8) | inferred |
| 52 | 0x4a1e28 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x4a1e2c | if ((register, 0x108, 1)) goto (ram, 0x4a1e4c, 1) |  | (ram, 0x4a1e4c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4a1e30 | (unique, 0x10000194, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000194, 8) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 55 | 0x4a1e30 | (unique, 0x100000e4, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100000e4, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 56 | 0x4a1e30 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x198, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x198, 8) | inferred |
| 57 | 0x4a1e30 | (unique, 0x100000fc, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4a1e30 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4a1e30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8), (const, 0x228, 8) | inferred |
| 60 | 0x4a1e30 | (register, 0x4040, 8) = cast((unique, 0x10000194, 8)) | (register, 0x4040, 8) | (unique, 0x10000194, 8) | inferred |
| 61 | 0x4a1e34 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x4a1e38 | if ((register, 0x108, 1)) goto (ram, 0x4a1e4c, 1) |  | (ram, 0x4a1e4c, 1), (register, 0x108, 1) | inferred |
| 63 | 0x4a1e3c | (unique, 0x1000019c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000019c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x4a1e3c | (unique, 0x10000104, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000104, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 65 | 0x4a1e3c | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x198, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x198, 8) | inferred |
| 66 | 0x4a1e3c | (unique, 0x1000015c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x228, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000010c, 8), (const, 0x228, 8) | inferred |
| 67 | 0x4a1e3c | (unique, 0x1000016c, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4a1e3c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016c, 8), (const, 0x8, 8) | inferred |
| 69 | 0x4a1e3c | (register, 0x4040, 8) = cast((unique, 0x1000019c, 8)) | (register, 0x4040, 8) | (unique, 0x1000019c, 8) | inferred |
| 70 | 0x4a1e40 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x4a1e48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x4a1e48 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 73 | 0x4a1e4c | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x4a1e50 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 75 | 0x4a1e54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x4a1e54 | (register, 0x4000, 1) = copy((register, 0x4040, 1)) | (register, 0x4000, 1) | (register, 0x4040, 1) | inferred |
| 77 | 0x4a1e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x4a1e60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4a1dc4\n0x4a1dc8"]
    BB1["Block 1\n0x4a1dcc\n0x4a1dcc"]
    BB2["Block 2\n0x4a1dd0\n0x4a1dd4"]
    BB3["Block 3\n0x4a1e18\n0x4a1e20"]
    BB4["Block 4\n0x4a1e24\n0x4a1e2c"]
    BB5["Block 5\n0x4a1e30\n0x4a1e38"]
    BB6["Block 6\n0x4a1e3c\n0x4a1e48"]
    BB7["Block 7\n0x4a1dd8\n0x4a1ddc"]
    BB8["Block 8\n0x4a1e58\n0x4a1e60"]
    BB9["Block 9\n0x4a1de0\n0x4a1de8"]
    BB10["Block 10\n0x4a1dec\n0x4a1df4"]
    BB11["Block 11\n0x4a1df8\n0x4a1e00"]
    BB12["Block 12\n0x4a1e4c\n0x4a1e4c"]
    BB13["Block 13\n0x4a1e50\n0x4a1e54"]
    BB14["Block 14\n0x4a1e04\n0x4a1e14"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a1dc4 | 0x4a1dc8 | 0 | 2 |
| 1 | 0x4a1dcc | 0x4a1dcc | 1 | 2 |
| 2 | 0x4a1dd0 | 0x4a1dd4 | 1 | 2 |
| 3 | 0x4a1e18 | 0x4a1e20 | 1 | 2 |
| 4 | 0x4a1e24 | 0x4a1e2c | 1 | 2 |
| 5 | 0x4a1e30 | 0x4a1e38 | 1 | 2 |
| 6 | 0x4a1e3c | 0x4a1e48 | 1 | 0 |
| 7 | 0x4a1dd8 | 0x4a1ddc | 1 | 2 |
| 8 | 0x4a1e58 | 0x4a1e60 | 1 | 0 |
| 9 | 0x4a1de0 | 0x4a1de8 | 1 | 2 |
| 10 | 0x4a1dec | 0x4a1df4 | 1 | 2 |
| 11 | 0x4a1df8 | 0x4a1e00 | 1 | 2 |
| 12 | 0x4a1e4c | 0x4a1e4c | 6 | 1 |
| 13 | 0x4a1e50 | 0x4a1e54 | 3 | 0 |
| 14 | 0x4a1e04 | 0x4a1e14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4a1dc4\n0x4a1dcb"]
    BB1["Block 1\n0x4a1dcc\n0x4a1dcf"]
    BB2["Block 2\n0x4a1dd0\n0x4a1dd7"]
    BB3["Block 3\n0x4a1dd8\n0x4a1ddf"]
    BB4["Block 4\n0x4a1de0\n0x4a1deb"]
    BB5["Block 5\n0x4a1dec\n0x4a1df7"]
    BB6["Block 6\n0x4a1df8\n0x4a1e03"]
    BB7["Block 7\n0x4a1e04\n0x4a1e17"]
    BB8["Block 8\n0x4a1e18\n0x4a1e23"]
    BB9["Block 9\n0x4a1e24\n0x4a1e2f"]
    BB10["Block 10\n0x4a1e30\n0x4a1e3b"]
    BB11["Block 11\n0x4a1e3c\n0x4a1e4b"]
    BB12["Block 12\n0x4a1e4c\n0x4a1e4f"]
    BB13["Block 13\n0x4a1e50\n0x4a1e57"]
    BB14["Block 14\n0x4a1e58\n0x4a1e63"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a1dc4 | 0x4a1dcb | 2 |
| 1 | 0x4a1dcc | 0x4a1dcf | 1 |
| 2 | 0x4a1dd0 | 0x4a1dd7 | 2 |
| 3 | 0x4a1dd8 | 0x4a1ddf | 2 |
| 4 | 0x4a1de0 | 0x4a1deb | 3 |
| 5 | 0x4a1dec | 0x4a1df7 | 3 |
| 6 | 0x4a1df8 | 0x4a1e03 | 3 |
| 7 | 0x4a1e04 | 0x4a1e17 | 5 |
| 8 | 0x4a1e18 | 0x4a1e23 | 3 |
| 9 | 0x4a1e24 | 0x4a1e2f | 3 |
| 10 | 0x4a1e30 | 0x4a1e3b | 3 |
| 11 | 0x4a1e3c | 0x4a1e4b | 4 |
| 12 | 0x4a1e4c | 0x4a1e4f | 1 |
| 13 | 0x4a1e50 | 0x4a1e57 | 2 |
| 14 | 0x4a1e58 | 0x4a1e63 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 2 | 12 |
| 0 | 13 |
| 11 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicleTest | CVehicle * |
| parameter | pVehicleMe | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870e88` | — | — | INDIRECTION | No | Yes |
| `0x8b12d0` | — | — | DATA | No | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

