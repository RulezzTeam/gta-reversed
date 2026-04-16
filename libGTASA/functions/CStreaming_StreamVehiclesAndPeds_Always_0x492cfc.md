# Function: `StreamVehiclesAndPeds_Always`

> **Qualified Name:** `CStreaming::StreamVehiclesAndPeds_Always`

| Property | Value |
| -------- | ----- |
| **Address** | `0x492cfc` |
| **Signature** | `void StreamVehiclesAndPeds_Always(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x492cfc` .. `0x492dc3` |

## Function Metadata

**Comment:**

streaming.cpp:6228
DWARF DIE: 475de0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x492cfc
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void StreamVehiclesAndPeds_Always(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: CountMembers @ 0x31e160 | CLoadedCarGroup
 * CALLEE: StreamOneNewCar @ 0x49b4b8 | CStreaming
 * CALLEE: StreamZoneModels_Gangs @ 0x49a26c | CStreaming
 * CALLEE: ReclassifyLoadedCars @ 0x49a974 | CStreaming
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* streaming.cpp:6228
   DWARF DIE: 475de0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::StreamVehiclesAndPeds_Always(CVector *posn)

{
  uint uVar1;
  CVehicle *posn_00;
  CVehicle *extraout_x0;
  float fVar2;
  float fVar3;
  
                    /* Begin: inline bool PlayerIsFlyingFast(void)
                       Unresolved local var: CVehicle * pVeh@[???] */
  posn_00 = FindPlayerVehicle(-1,false);
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if ((posn_00 == (CVehicle *)0x0) ||
     ((posn_00->m_vehicleType != 4 &&
      ((posn_00->m_vehicleType != 3 ||
       (fVar3 = (posn_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
       fVar2 = (posn_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
       SQRT(fVar2 * fVar2 + fVar3 * fVar3) <= 0.1)))))) {
    if (((byte)CTimer::m_FrameCounter & 0x3f) == 0) {
      uVar1 = CLoadedCarGroup::CountMembers(&CPopulation::m_AppropriateLoadedCars);
      posn_00 = (CVehicle *)(ulong)uVar1;
      if ((int)uVar1 < 3) {
        StreamOneNewCar();
        posn_00 = extraout_x0;
      }
    }
    StreamZoneModels_Gangs((CVector *)posn_00);
    if ((CPopCycle::m_pCurrZoneInfo != (CZoneInfo *)0x0) &&
       (StreamVehiclesAndPeds_Always::LoadCarPopType !=
        (*(ushort *)&CPopCycle::m_pCurrZoneInfo->field_0xf & 0x1f))) {
      ReclassifyLoadedCars();
      StreamVehiclesAndPeds_Always::LoadCarPopType =
           *(ushort *)&CPopCycle::m_pCurrZoneInfo->field_0xf & 0x1f;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x492d10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x492d10` | **INDIRECT** | `(ram, 0xa72eb4, 4)` | `(ram, 0xa72eb4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x492d10` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x492d10` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x492d14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x492d14` | **CBRANCH** | `` | `(ram, 0x492d4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x492d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x492d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x492d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 9 | `0x492d20` | **CBRANCH** | `` | `(ram, 0x492db8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x492d24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 11 | `0x492d28` | **CBRANCH** | `` | `(ram, 0x492d4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x492d2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 13 | `0x492d2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x492d2c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x492d2c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x492d2c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x492d2c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x492d2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000005d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x492d2c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000075, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x492d2c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x492d2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x492d38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 23 | `0x492d3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 24 | `0x492d3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x492d40` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 26 | `0x492d48` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 27 | `0x492d48` | **CBRANCH** | `` | `(ram, 0x492db8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 28 | `0x492d58` | **INT_AND** | `(unique, 0x10000043, 1)` | `(ram, 0xcdc590, 1), (const, 0x3f, 1)` | Bitwise AND |
| 29 | `0x492d5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000043, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x492d5c` | **CBRANCH** | `` | `(ram, 0x492d78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x492d68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x1000004d, 8)` | Direct function call |
| 32 | `0x492d68` | **INT_ZEXT** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x492d68` | **INDIRECT** | `(ram, 0xa72eb4, 4)` | `(ram, 0xa72eb4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x492d68` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x492d68` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x492d68` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xd91d0e, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x492d68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 38 | `0x492d70` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100000e1, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 39 | `0x492d70` | **CBRANCH** | `` | `(ram, 0x492d78, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 40 | `0x492d70` | **CAST** | `(unique, 0x100000e1, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 41 | `0x492d74` | **CALL** | `` | `(ram, 0x49b4b8, 8)` | Direct function call |
| 42 | `0x492d74` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x492d74` | **INDIRECT** | `(ram, 0xa72eb4, 4)` | `(ram, 0xa72eb4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x492d74` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x492d74` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x492d74` | **COPY** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 47 | `0x492d78` | **CALL** | `` | `(ram, 0x49a26c, 8), (unique, 0x100000e5, 8)` | Direct function call |
| 48 | `0x492d78` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x492d78` | **INDIRECT** | `(ram, 0xa72eb4, 4)` | `(ram, 0xa72eb4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x492d78` | **MULTIEQUAL** | `(ram, 0xa72eb4, 4)` | `(ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x492d78` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x492d78` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x492d78` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x492d78` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x492d78` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x492d88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x492d88` | **CBRANCH** | `` | `(ram, 0x492db8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x492d8c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 59 | `0x492d8c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(ram, 0xd90a08, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x492d8c` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 61 | `0x492d98` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 62 | `0x492d98` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x492d9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72eb4, 4), (unique, 0x24300, 4)` | Integer inequality comparison (!=) |
| 64 | `0x492da0` | **CBRANCH** | `` | `(ram, 0x492db8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x492da4` | **CALL** | `` | `(ram, 0x49a974, 8)` | Direct function call |
| 66 | `0x492da4` | **INDIRECT** | `(ram, 0xa72eb4, 4)` | `(ram, 0xa72eb4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x492da4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x492da4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x492dac` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 70 | `0x492dac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(ram, 0xd90a08, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x492dac` | **CAST** | `(unique, 0x100000f5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 72 | `0x492db0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 73 | `0x492db0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 74 | `0x492db8` | **MULTIEQUAL** | `(ram, 0xa72eb4, 4)` | `(ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x492db8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x492db8` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x492dc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x492dc0` | **COPY** | `(ram, 0xa72eb4, 4)` | `(ram, 0xa72eb4, 4)` | Direct copy/assignment of a value |
| 79 | `0x492dc0` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 80 | `0x492dc0` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | ? | — | 53 | 76 | 23 |
| posn | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar1 | (register, 0x4000, 4) | ? | — | 113 | 593 | 480 |
| posn_00 | (unique, 0x100000d1, 8) | ? | — | 326 | 591 | 265 |
| posn_00 | (register, 0x4000, 8) | ? | — | 326 | 594 | 268 |
| posn_00 | (register, 0x4000, 8) | ? | — | 23 | 576 | 553 |
| posn_00 | (register, 0x4000, 8) | ? | — | 326 | 592 | 266 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 322 | 591 | 269 |
| fVar2 | (register, 0x5000, 4) | ? | — | 59 | 71 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| posn_00 | (register, 0x4000, 8) | 0x492d78 | CAST@0x492d78 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x492cfc | — |
| block_1 | BlockNode | B1 | 0x492d18 | — |
| block_2 | BlockNode | B2 | 0x492d24 | — |
| block_3 | BlockNode | B3 | 0x492d2c | — |
| block_4 | BlockNode | B4 | 0x492d4c | — |
| block_5 | BlockNode | B5 | 0x492d60 | — |
| block_6 | BlockNode | B6 | 0x492d74 | — |
| block_7 | BlockNode | B7 | 0x492d78 | — |
| block_8 | BlockNode | B8 | 0x492d8c | — |
| block_9 | BlockNode | B9 | 0x492da4 | — |
| block_10 | BlockNode | B10 | 0x492db8 | — |
| stmt_0 | StmtNode | call | 0x492d10 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x492d10 | 1 |
| expr_3 | ExprNode | (ram, 0xa72eb4, 4) (ram, 0xa72eb4, 4), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x492d10 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x492d10 | 3 |
| expr_7 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x492d14 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x492d14 | 5 |
| expr_11 | ExprNode | None (ram, 0x492d4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x492d18 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x492d18 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x492d1c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x492d20 | 9 |
| expr_19 | ExprNode | None (ram, 0x492db8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x492d24 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x492d28 | 11 |
| expr_23 | ExprNode | None (ram, 0x492d4c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x492d2c | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_26 | StmtNode | load | 0x492d2c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x492d2c | 14 |
| expr_29 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x492d2c | 15 |
| expr_31 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x492d2c | 16 |
| expr_33 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x492d2c | 17 |
| expr_35 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x492d2c | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000005d, 8), (const, 0x68, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x492d2c | 19 |
| expr_39 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000075, 8), (const, 0x68, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x492d2c | 20 |
| expr_41 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x492d2c | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b9, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x492d38 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x492d3c | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x492d3c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x492d40 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x492d48 | 26 |
| expr_53 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x492d48 | 27 |
| expr_55 | ExprNode | None (ram, 0x492db8, 1), (unique, 0x2800, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x492d58 | 28 |
| expr_57 | ExprNode | (unique, 0x10000043, 1) (ram, 0xcdc590, 1), (const, 0x3f, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x492d5c | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000043, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x492d5c | 30 |
| expr_61 | ExprNode | None (ram, 0x492d78, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | call | 0x492d68 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x31e160, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x492d68 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x492d68 | 33 |
| expr_67 | ExprNode | (ram, 0xa72eb4, 4) (ram, 0xa72eb4, 4), (const, 0x71, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x492d68 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x71, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x492d68 | 35 |
| expr_71 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x71, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x492d68 | 36 |
| expr_73 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xd91d0e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x492d68 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x492d70 | 38 |
| expr_77 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000e1, 4), (const, 0x3, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x492d70 | 39 |
| expr_79 | ExprNode | None (ram, 0x492d78, 1), (unique, 0x2800, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x492d70 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e1, 4) (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | call | 0x492d74 | 41 |
| expr_83 | ExprNode | None (ram, 0x49b4b8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x492d74 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x81, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x492d74 | 43 |
| expr_87 | ExprNode | (ram, 0xa72eb4, 4) (ram, 0xa72eb4, 4), (const, 0x81, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x492d74 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x81, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x492d74 | 45 |
| expr_91 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x81, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x492d74 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | call | 0x492d78 | 47 |
| expr_95 | ExprNode | None (ram, 0x49a26c, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x492d78 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_98 | StmtNode | assignment | 0x492d78 | 49 |
| expr_99 | ExprNode | (ram, 0xa72eb4, 4) (ram, 0xa72eb4, 4), (const, 0x83, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x492d78 | 50 |
| expr_101 | ExprNode | (ram, 0xa72eb4, 4) (ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x492d78 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x83, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x492d78 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x492d78 | 53 |
| expr_107 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x83, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x492d78 | 54 |
| expr_109 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x492d78 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x492d88 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x492d88 | 57 |
| expr_115 | ExprNode | None (ram, 0x492db8, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x492d8c | 58 |
| expr_117 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x492d8c | 59 |
| expr_119 | ExprNode | (unique, 0xcb00, 8) (ram, 0xd90a08, 8), (const, 0xf, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x492d8c | 60 |
| expr_121 | ExprNode | (unique, 0x100000ed, 8) (unique, 0xcb00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x492d98 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x492d98 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (unique, 0x4d600, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x492d9c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (ram, 0xa72eb4, 4), (unique, 0x24300, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x492da0 | 64 |
| expr_129 | ExprNode | None (ram, 0x492db8, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | call | 0x492da4 | 65 |
| expr_131 | ExprNode | None (ram, 0x49a974, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x492da4 | 66 |
| expr_133 | ExprNode | (ram, 0xa72eb4, 4) (ram, 0xa72eb4, 4), (const, 0x9f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x492da4 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x9f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x492da4 | 68 |
| expr_137 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x9f, 4) | — | — |
| stmt_138 | StmtNode | load | 0x492dac | 69 |
| expr_139 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x492dac | 70 |
| expr_141 | ExprNode | (unique, 0xcb00, 8) (ram, 0xd90a08, 8), (const, 0xf, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x492dac | 71 |
| expr_143 | ExprNode | (unique, 0x100000f5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x492db0 | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x492db0 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (unique, 0x4d600, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x492db8 | 74 |
| expr_149 | ExprNode | (ram, 0xa72eb4, 4) (ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4)... | — | — |
| stmt_150 | StmtNode | assignment | 0x492db8 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)... | — | — |
| stmt_152 | StmtNode | assignment | 0x492db8 | 76 |
| expr_153 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)... | — | — |
| stmt_154 | StmtNode | return | 0x492dc0 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x492dc0 | 78 |
| expr_157 | ExprNode | (ram, 0xa72eb4, 4) (ram, 0xa72eb4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x492dc0 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x492dc0 | 80 |
| expr_161 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x492d10 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x492d10 | (ram, 0xa72eb4, 4) = indirect((ram, 0xa72eb4, 4), (const, 0x17, 4)) | (ram, 0xa72eb4, 4) | (ram, 0xa72eb4, 4), (const, 0x17, 4) | inferred |
| 2 | 0x492d10 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x17, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x17, 4) | inferred |
| 3 | 0x492d10 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x17, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x17, 4) | inferred |
| 4 | 0x492d14 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x492d14 | if ((unique, 0x31600, 1)) goto (ram, 0x492d4c, 1) |  | (ram, 0x492d4c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x492d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x492d18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 8 | 0x492d1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 9 | 0x492d20 | if ((register, 0x108, 1)) goto (ram, 0x492db8, 1) |  | (ram, 0x492db8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x492d24 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 11 | 0x492d28 | if ((register, 0x108, 1)) goto (ram, 0x492d4c, 1) |  | (ram, 0x492d4c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x492d2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 13 | 0x492d2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x492d2c | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x492d2c | (unique, 0x1000006d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x492d2c | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x492d2c | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 18 | 0x492d2c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000005d, 8), (const, 0x68, 8) | inferred |
| 19 | 0x492d2c | (unique, 0x100000a5, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x68, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000075, 8), (const, 0x68, 8) | inferred |
| 20 | 0x492d2c | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 21 | 0x492d2c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b9, 8), (const, 0x4, 8) | inferred |
| 22 | 0x492d38 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x492d3c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x492d3c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x492d40 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x492d48 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 27 | 0x492d48 | if ((unique, 0x2800, 1)) goto (ram, 0x492db8, 1) |  | (ram, 0x492db8, 1), (unique, 0x2800, 1) | inferred |
| 28 | 0x492d58 | (unique, 0x10000043, 1) = int_and((ram, 0xcdc590, 1), (const, 0x3f, 1)) | (unique, 0x10000043, 1) | (ram, 0xcdc590, 1), (const, 0x3f, 1) | inferred |
| 29 | 0x492d5c | (unique, 0x31300, 1) = int_equal((unique, 0x10000043, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000043, 1), (const, 0x0, 1) | inferred |
| 30 | 0x492d5c | if ((unique, 0x31300, 1)) goto (ram, 0x492d78, 1) |  | (ram, 0x492d78, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x492d68 | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x1000004d, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x1000004d, 8) | inferred |
| 32 | 0x492d68 | (unique, 0x100000d9, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000d9, 8) | (register, 0x4000, 4) | inferred |
| 33 | 0x492d68 | (ram, 0xa72eb4, 4) = indirect((ram, 0xa72eb4, 4), (const, 0x71, 4)) | (ram, 0xa72eb4, 4) | (ram, 0xa72eb4, 4), (const, 0x71, 4) | inferred |
| 34 | 0x492d68 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x71, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x71, 4) | inferred |
| 35 | 0x492d68 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x71, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x71, 4) | inferred |
| 36 | 0x492d68 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d0e, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xd91d0e, 8) | inferred |
| 37 | 0x492d68 | (register, 0x4000, 8) = cast((unique, 0x100000d9, 8)) | (register, 0x4000, 8) | (unique, 0x100000d9, 8) | inferred |
| 38 | 0x492d70 | (unique, 0x2800, 1) = int_sless((unique, 0x100000e1, 4), (const, 0x3, 4)) | (unique, 0x2800, 1) | (unique, 0x100000e1, 4), (const, 0x3, 4) | inferred |
| 39 | 0x492d70 | if ((unique, 0x2800, 1)) goto (ram, 0x492d78, 1) |  | (ram, 0x492d78, 1), (unique, 0x2800, 1) | inferred |
| 40 | 0x492d70 | (unique, 0x100000e1, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000e1, 4) | (register, 0x4000, 4) | inferred |
| 41 | 0x492d74 | (ram, 0x49b4b8, 8)() |  | (ram, 0x49b4b8, 8) | inferred |
| 42 | 0x492d74 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x81, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x81, 4) | inferred |
| 43 | 0x492d74 | (ram, 0xa72eb4, 4) = indirect((ram, 0xa72eb4, 4), (const, 0x81, 4)) | (ram, 0xa72eb4, 4) | (ram, 0xa72eb4, 4), (const, 0x81, 4) | inferred |
| 44 | 0x492d74 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x81, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x81, 4) | inferred |
| 45 | 0x492d74 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x81, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x81, 4) | inferred |
| 46 | 0x492d74 | (unique, 0x100000d1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x492d78 | (ram, 0x49a26c, 8)((unique, 0x100000e5, 8)) |  | (ram, 0x49a26c, 8), (unique, 0x100000e5, 8) | inferred |
| 48 | 0x492d78 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000d1, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000d1, 8) | inferred |
| 49 | 0x492d78 | (ram, 0xa72eb4, 4) = indirect((ram, 0xa72eb4, 4), (const, 0x83, 4)) | (ram, 0xa72eb4, 4) | (ram, 0xa72eb4, 4), (const, 0x83, 4) | inferred |
| 50 | 0x492d78 | (ram, 0xa72eb4, 4) = phi((ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4)) | (ram, 0xa72eb4, 4) | (ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4) | inferred |
| 51 | 0x492d78 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x83, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x83, 4) | inferred |
| 52 | 0x492d78 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 53 | 0x492d78 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x83, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x83, 4) | inferred |
| 54 | 0x492d78 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 55 | 0x492d78 | (unique, 0x100000e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x492d88 | (unique, 0x31600, 1) = int_notequal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 57 | 0x492d88 | if ((unique, 0x31600, 1)) goto (ram, 0x492db8, 1) |  | (ram, 0x492db8, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x492d8c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 59 | 0x492d8c | (unique, 0xcb00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (ram, 0xd90a08, 8), (const, 0xf, 8) | inferred |
| 60 | 0x492d8c | (unique, 0x100000ed, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000ed, 8) | (unique, 0xcb00, 8) | inferred |
| 61 | 0x492d98 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 62 | 0x492d98 | (register, 0x4040, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 4) | (unique, 0x4d600, 2) | inferred |
| 63 | 0x492d9c | (register, 0x108, 1) = int_notequal((ram, 0xa72eb4, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (ram, 0xa72eb4, 4), (unique, 0x24300, 4) | inferred |
| 64 | 0x492da0 | if ((register, 0x108, 1)) goto (ram, 0x492db8, 1) |  | (ram, 0x492db8, 1), (register, 0x108, 1) | inferred |
| 65 | 0x492da4 | (ram, 0x49a974, 8)() |  | (ram, 0x49a974, 8) | inferred |
| 66 | 0x492da4 | (ram, 0xa72eb4, 4) = indirect((ram, 0xa72eb4, 4), (const, 0x9f, 4)) | (ram, 0xa72eb4, 4) | (ram, 0xa72eb4, 4), (const, 0x9f, 4) | inferred |
| 67 | 0x492da4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x9f, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x9f, 4) | inferred |
| 68 | 0x492da4 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x9f, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x9f, 4) | inferred |
| 69 | 0x492dac | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 70 | 0x492dac | (unique, 0xcb00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (ram, 0xd90a08, 8), (const, 0xf, 8) | inferred |
| 71 | 0x492dac | (unique, 0x100000f5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000f5, 8) | (unique, 0xcb00, 8) | inferred |
| 72 | 0x492db0 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 73 | 0x492db0 | (register, 0x4040, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 4) | (unique, 0x4d600, 2) | inferred |
| 74 | 0x492db8 | (ram, 0xa72eb4, 4) = phi((ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4), (unique, 0x24300, 4)) | (ram, 0xa72eb4, 4) | (ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4), (ram, 0xa72eb4, 4), (ram, 0... | inferred |
| 75 | 0x492db8 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 76 | 0x492db8 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 77 | 0x492dc0 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x492dc0 | (ram, 0xa72eb4, 4) = copy((ram, 0xa72eb4, 4)) | (ram, 0xa72eb4, 4) | (ram, 0xa72eb4, 4) | inferred |
| 79 | 0x492dc0 | (ram, 0xcdc590, 1) = copy((ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1) | inferred |
| 80 | 0x492dc0 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x492cfc\n0x492d14"]
    BB1["Block 1\n0x492d18\n0x492d20"]
    BB2["Block 2\n0x492d24\n0x492d28"]
    BB3["Block 3\n0x492d2c\n0x492d48"]
    BB4["Block 4\n0x492d4c\n0x492d5c"]
    BB5["Block 5\n0x492d60\n0x492d70"]
    BB6["Block 6\n0x492d74\n0x492d74"]
    BB7["Block 7\n0x492d78\n0x492d88"]
    BB8["Block 8\n0x492d8c\n0x492da0"]
    BB9["Block 9\n0x492da4\n0x492db4"]
    BB10["Block 10\n0x492db8\n0x492dc0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x492cfc | 0x492d14 | 0 | 2 |
| 1 | 0x492d18 | 0x492d20 | 1 | 2 |
| 2 | 0x492d24 | 0x492d28 | 1 | 2 |
| 3 | 0x492d2c | 0x492d48 | 1 | 2 |
| 4 | 0x492d4c | 0x492d5c | 3 | 2 |
| 5 | 0x492d60 | 0x492d70 | 1 | 2 |
| 6 | 0x492d74 | 0x492d74 | 1 | 1 |
| 7 | 0x492d78 | 0x492d88 | 3 | 2 |
| 8 | 0x492d8c | 0x492da0 | 1 | 2 |
| 9 | 0x492da4 | 0x492db4 | 1 | 1 |
| 10 | 0x492db8 | 0x492dc0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x492cfc\n0x492d17"]
    BB1["Block 1\n0x492d18\n0x492d23"]
    BB2["Block 2\n0x492d24\n0x492d2b"]
    BB3["Block 3\n0x492d2c\n0x492d4b"]
    BB4["Block 4\n0x492d4c\n0x492d5f"]
    BB5["Block 5\n0x492d60\n0x492d73"]
    BB6["Block 6\n0x492d74\n0x492d77"]
    BB7["Block 7\n0x492d78\n0x492d8b"]
    BB8["Block 8\n0x492d8c\n0x492da3"]
    BB9["Block 9\n0x492da4\n0x492db7"]
    BB10["Block 10\n0x492db8\n0x492dc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x492cfc | 0x492d17 | 7 |
| 1 | 0x492d18 | 0x492d23 | 3 |
| 2 | 0x492d24 | 0x492d2b | 2 |
| 3 | 0x492d2c | 0x492d4b | 8 |
| 4 | 0x492d4c | 0x492d5f | 5 |
| 5 | 0x492d60 | 0x492d73 | 5 |
| 6 | 0x492d74 | 0x492d77 | 1 |
| 7 | 0x492d78 | 0x492d8b | 5 |
| 8 | 0x492d8c | 0x492da3 | 6 |
| 9 | 0x492da4 | 0x492db7 | 5 |
| 10 | 0x492db8 | 0x492dc3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x49b4b8, 8) |
| call_arg | callee: (ram, 0x49a26c, 8) |
| call_arg | callee: (ram, 0x49a974, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamVehiclesAndPeds_Always["StreamVehiclesAndPeds_Always"]
    Update_caller["Update"]
    Update_caller --> StreamVehiclesAndPeds_Always
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    StreamVehiclesAndPeds_Always -->|"call"| FindPlayerVehicle_callee
    CountMembers_callee["CountMembers"]
    StreamVehiclesAndPeds_Always -->|"call"| CountMembers_callee
    StreamOneNewCar_callee["StreamOneNewCar"]
    StreamVehiclesAndPeds_Always -->|"call"| StreamOneNewCar_callee
    StreamZoneModels_Gangs_callee["StreamZoneModels_Gangs"]
    StreamVehiclesAndPeds_Always -->|"call"| StreamZoneModels_Gangs_callee
    ReclassifyLoadedCars_callee["ReclassifyLoadedCars"]
    StreamVehiclesAndPeds_Always -->|"call"| ReclassifyLoadedCars_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CStreaming` | `0x492478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x492d10` | No | Yes | FindPlayerVehicle |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x492d68` | No | Yes | CountMembers |
| `StreamOneNewCar` | `CStreaming` | `0x49b4b8` | `0x492d74` | No | No |  |
| `StreamZoneModels_Gangs` | `CStreaming` | `0x49a26c` | `0x492d78` | No | No |  |
| `ReclassifyLoadedCars` | `CStreaming` | `0x49a974` | `0x492da4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8709f8` | — | — | INDIRECTION | No | Yes |
| `0x8afec0` | — | — | DATA | No | Yes |
| `0x49273c` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStreaming::StreamVehiclesAndPeds_Always | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

