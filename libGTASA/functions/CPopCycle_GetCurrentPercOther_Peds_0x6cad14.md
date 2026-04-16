# Function: `GetCurrentPercOther_Peds`

> **Qualified Name:** `CPopCycle::GetCurrentPercOther_Peds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cad14` |
| **Signature** | `Int32 GetCurrentPercOther_Peds(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x6cad14` .. `0x6cadef` |

## Function Metadata

**Comment:**

PopCycle.cpp:984
DWARF DIE: e2889a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cad14
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: Int32 GetCurrentPercOther_Peds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FrenzyOnGoing @ 0x31efe0 | CDarkel
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: byte | byte
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PopCycle.cpp:984
   DWARF DIE: e2889a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CPopCycle::GetCurrentPercOther_Peds(void)

{
  byte bVar1;
  short sVar2;
  Bool8 BVar3;
  bool bVar4;
  CPlayerPed *pCVar5;
  CVehicle *pCVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: float fMinWeatherMultiplier@[???]
                       Unresolved local var: float fWeatherMultiplier@[???]
                       Unresolved local var: Int32 Result@[???] */
  bVar1 = m_nPercOther[m_nCurrentTimeIndex][m_nCurrentTimeOfWeek][m_nCurrentZoneType];
  fVar8 = SQRT(CWeather::Rain) * -0.8 + 1.0;
  BVar3 = CTheScripts::IsPlayerOnAMission();
                    /* Begin: lexical_block_1
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int iModelID@[???] */
  if ((((BVar3 != '\0') && (pCVar5 = FindPlayerPed(-1), pCVar5 != (CPlayerPed *)0x0)) &&
      (((pCVar5->super_CPed).m_nPedFlags.field_0x1 & 1) != 0)) &&
     ((pCVar6 = (pCVar5->super_CPed).m_pMyVehicle, pCVar6 != (CVehicle *)0x0 &&
      ((sVar2 = (pCVar6->super_CPhysical).super_CEntity.m_nModelIndex, sVar2 == 0x1b6 ||
       (sVar2 == 0x1a4)))))) {
    fVar8 = 1.0;
  }
  bVar4 = CDarkel::FrenzyOnGoing();
  fVar7 = 1.0;
  if (!bVar4) {
    fVar7 = fVar8;
  }
  return (int)(fVar7 * (float)bVar1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cad40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd909f8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6cad50` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2 | `0x6cad54` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xd8e658, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6cad60` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd909fc, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6cad64` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd90a00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6cad7c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x6cad7c` | **PTRADD** | `(unique, 0x10000056, 8)` | `(unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6cad7c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6cad7c` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000005e, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6cad7c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6cad7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a6, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6cad80` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(ram, 0xe21720, 4)` | Floating-point square root |
| 12 | `0x6cad84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf4ccccd, 4)` | Floating-point multiplication |
| 13 | `0x6cad84` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 14 | `0x6cad88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 15 | `0x6cad88` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6cad88` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6cad88` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6cad88` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6cad90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x6cad90` | **CBRANCH** | `` | `(ram, 0x6cadc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6cad98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x6cad98` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6cad98` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6cad98` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6cad98` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6cad9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6cad9c` | **CBRANCH** | `` | `(ram, 0x6cadc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6cada0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x6cada0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6cada0` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000006e, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6cada0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6cada4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x6cada4` | **CBRANCH** | `` | `(ram, 0x6cadc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6cada4` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x6cada8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6cada8` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6cada8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6cadac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6cadac` | **CBRANCH** | `` | `(ram, 0x6cadc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6cadb0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x6cadb0` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6cadb0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6cadb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ce, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6cadb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b6, 2)` | Integer equality comparison (==) |
| 45 | `0x6cadb8` | **CBRANCH** | `` | `(ram, 0x6cadc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6cadbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a4, 2)` | Integer equality comparison (==) |
| 47 | `0x6cadc0` | **CBRANCH** | `` | `(ram, 0x6cadc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6cadc4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 49 | `0x6cadc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31efe0, 8)` | Direct function call |
| 50 | `0x6cadc8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6cadc8` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6cadc8` | **MULTIEQUAL** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6cadc8` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6cadc8` | **MULTIEQUAL** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6cadc8` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6cadc8` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6cadc8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6cadc8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6cadd0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000002c, 4)` | P-code operation |
| 60 | `0x6cadd0` | **INT_ZEXT** | `(unique, 0x1000002c, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x6caddc` | **CBRANCH** | `` | `(ram, 0x6cade0, 1), (unique, 0x10000035, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6caddc` | **BOOL_NEGATE** | `(unique, 0x10000035, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 63 | `0x6caddc` | **COPY** | `(unique, 0x100000ee, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 64 | `0x6caddc` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 65 | `0x6cade0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 66 | `0x6cade0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6cade4` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 68 | `0x6cadec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 69 | `0x6cadec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 70 | `0x6cadec` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 71 | `0x6cadec` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 72 | `0x6cadec` | **COPY** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4)` | Direct copy/assignment of a value |
| 73 | `0x6cadec` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | ? | — | 88 | 456 | 368 |
| bVar4 | (register, 0x4000, 1) | ? | — | 133 | 426 | 293 |
| fVar7 | (unique, 0x100000ee, 4) | ? | — | 312 | 470 | 158 |
| fVar7 | (unique, 0x100000f2, 4) | ? | — | 312 | 471 | 159 |
| fVar7 | (register, 0x5000, 4) | ? | — | 168 | 312 | 144 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 100 | 458 | 358 |
| fVar8 | (register, 0x5120, 4) | ? | — | 390 | 471 | 81 |
| fVar8 | (register, 0x5120, 4) | ? | — | 79 | 390 | 311 |
| fVar8 | (register, 0x5120, 4) | ? | — | 389 | 390 | 1 |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 71 | 420 | 349 |
| BVar3 | (register, 0x4000, 1) | ? | — | 81 | 84 | 3 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 104 | 122 | 18 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | 0x6cade0 | FLOAT_MULT@0x6cade0 |
| fVar8 | (register, 0x5120, 4) | 0x6cadc8 | COPY@0x6caddc |

### SSA Def-Use Graph

Nodes: 12 | Edges: 32

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cad14 | — |
| block_1 | BlockNode | B1 | 0x6cad94 | — |
| block_2 | BlockNode | B2 | 0x6cada0 | — |
| block_3 | BlockNode | B3 | 0x6cada8 | — |
| block_4 | BlockNode | B4 | 0x6cadb0 | — |
| block_5 | BlockNode | B5 | 0x6cadbc | — |
| block_6 | BlockNode | B6 | 0x6cadc4 | — |
| block_7 | BlockNode | B7 | 0x6cadc8 | — |
| block_8 | BlockNode | B8 | 0x6caddc | — |
| block_9 | BlockNode | B9 | 0x6cade0 | — |
| stmt_0 | StmtNode | assignment | 0x6cad40 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd909f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cad50 | 1 |
| expr_3 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cad54 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xd8e658, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cad60 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (ram, 0xd909fc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cad64 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (ram, 0xd90a00, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6cad7c | 5 |
| expr_11 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cad7c | 6 |
| expr_13 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000036, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x6cad7c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cad7c | 8 |
| expr_17 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000005e, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x6cad7c | 9 |
| expr_19 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cad7c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a6, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x6cad80 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (ram, 0xe21720, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cad84 | 12 |
| expr_25 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbf4ccccd, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cad84 | 13 |
| expr_27 | ExprNode | (register, 0x5120, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x6cad88 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cad88 | 15 |
| expr_31 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0x51, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cad88 | 16 |
| expr_33 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x51, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cad88 | 17 |
| expr_35 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (const, 0x51, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cad88 | 18 |
| expr_37 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x51, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cad90 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x6cad90 | 20 |
| expr_41 | ExprNode | None (ram, 0x6cadc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6cad98 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cad98 | 22 |
| expr_45 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0x58, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cad98 | 23 |
| expr_47 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x58, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cad98 | 24 |
| expr_49 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (const, 0x58, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cad98 | 25 |
| expr_51 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x58, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cad9c | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6cad9c | 27 |
| expr_55 | ExprNode | None (ram, 0x6cadc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6cada0 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cada0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cada0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000006e, 8), (const, 0x584, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cada0 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b6, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cada4 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x6cada4 | 33 |
| expr_67 | ExprNode | None (ram, 0x6cadc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cada4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6cada8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cada8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cada8 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (const, 0x708, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cadac | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6cadac | 39 |
| expr_79 | ExprNode | None (ram, 0x6cadc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6cadb0 | 40 |
| expr_81 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cadb0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cadb0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cadb0 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ce, 8), (const, 0x32, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cadb4 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1b6, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x6cadb8 | 45 |
| expr_91 | ExprNode | None (ram, 0x6cadc4, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cadbc | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1a4, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x6cadc0 | 47 |
| expr_95 | ExprNode | None (ram, 0x6cadc8, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cadc4 | 48 |
| expr_97 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_98 | StmtNode | call | 0x6cadc8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x31efe0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cadc8 | 50 |
| expr_101 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x6cadc8 | 51 |
| expr_103 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0x85, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cadc8 | 52 |
| expr_105 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4)... | — | — |
| stmt_106 | StmtNode | assignment | 0x6cadc8 | 53 |
| expr_107 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x85, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cadc8 | 54 |
| expr_109 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4)... | — | — |
| stmt_110 | StmtNode | assignment | 0x6cadc8 | 55 |
| expr_111 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (const, 0x85, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cadc8 | 56 |
| expr_113 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4)... | — | — |
| stmt_114 | StmtNode | assignment | 0x6cadc8 | 57 |
| expr_115 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x85, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cadc8 | 58 |
| expr_117 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)... | — | — |
| stmt_118 | StmtNode | assignment | 0x6cadd0 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (unique, 0x1000002c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cadd0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000002c, 4) (unique, 0x4a300, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x6caddc | 61 |
| expr_123 | ExprNode | None (ram, 0x6cade0, 1), (unique, 0x10000035, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6caddc | 62 |
| expr_125 | ExprNode | (unique, 0x10000035, 1) (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6caddc | 63 |
| expr_127 | ExprNode | (unique, 0x100000ee, 4) (register, 0x5100, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6caddc | 64 |
| expr_129 | ExprNode | (unique, 0x100000f2, 4) (register, 0x5120, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cade0 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cade0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (unique, 0x100000ee, 4), (unique, 0x100000f2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6cade4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | return | 0x6cadec | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cadec | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cadec | 70 |
| expr_141 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cadec | 71 |
| expr_143 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6cadec | 72 |
| expr_145 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cadec | 73 |
| expr_147 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cad40 | (register, 0x4040, 8) = int_sext((ram, 0xd909f8, 4)) | (register, 0x4040, 8) | (ram, 0xd909f8, 4) | inferred |
| 1 | 0x6cad50 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 2 | 0x6cad54 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xd8e658, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xd8e658, 8) | inferred |
| 3 | 0x6cad60 | (register, 0x4048, 8) = int_sext((ram, 0xd909fc, 4)) | (register, 0x4048, 8) | (ram, 0xd909fc, 4) | inferred |
| 4 | 0x6cad64 | (register, 0x4050, 8) = int_sext((ram, 0xd90a00, 4)) | (register, 0x4050, 8) | (ram, 0xd90a00, 4) | inferred |
| 5 | 0x6cad7c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x6cad7c | (unique, 0x10000056, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 7 | 0x6cad7c | (unique, 0x1000005e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6cad7c | (unique, 0x1000009e, 8) = ptradd((unique, 0x1000005e, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000005e, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 9 | 0x6cad7c | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6cad7c | (unique, 0xe300, 8) = ptradd((unique, 0x100000a6, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a6, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 11 | 0x6cad80 | (register, 0x5000, 4) = float_sqrt((ram, 0xe21720, 4)) | (register, 0x5000, 4) | (ram, 0xe21720, 4) | inferred |
| 12 | 0x6cad84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbf4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbf4ccccd, 4) | inferred |
| 13 | 0x6cad84 | (register, 0x5120, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5120, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 14 | 0x6cad88 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 15 | 0x6cad88 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x51, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x51, 4) | inferred |
| 16 | 0x6cad88 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x51, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x51, 4) | inferred |
| 17 | 0x6cad88 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x51, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x51, 4) | inferred |
| 18 | 0x6cad88 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x51, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x51, 4) | inferred |
| 19 | 0x6cad90 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 20 | 0x6cad90 | if ((unique, 0x31500, 1)) goto (ram, 0x6cadc8, 1) |  | (ram, 0x6cadc8, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x6cad98 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x6cad98 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x58, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x58, 4) | inferred |
| 23 | 0x6cad98 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x58, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x58, 4) | inferred |
| 24 | 0x6cad98 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x58, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x58, 4) | inferred |
| 25 | 0x6cad98 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x58, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x58, 4) | inferred |
| 26 | 0x6cad9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6cad9c | if ((unique, 0x31600, 1)) goto (ram, 0x6cadc8, 1) |  | (ram, 0x6cadc8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x6cada0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x6cada0 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6cada0 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x584, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000006e, 8), (const, 0x584, 8) | inferred |
| 31 | 0x6cada0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b6, 8), (const, 0x1, 8) | inferred |
| 32 | 0x6cada4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 1), (const, 0x0, 1) | inferred |
| 33 | 0x6cada4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cadc8, 1) |  | (ram, 0x6cadc8, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x6cada4 | (unique, 0x1000002b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 35 | 0x6cada8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6cada8 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6cada8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (const, 0x708, 8) | inferred |
| 38 | 0x6cadac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6cadac | if ((unique, 0x31600, 1)) goto (ram, 0x6cadc8, 1) |  | (ram, 0x6cadc8, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x6cadb0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x6cadb0 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6cadb0 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6cadb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ce, 8), (const, 0x32, 8) | inferred |
| 44 | 0x6cadb4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1b6, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b6, 2) | inferred |
| 45 | 0x6cadb8 | if ((register, 0x108, 1)) goto (ram, 0x6cadc4, 1) |  | (ram, 0x6cadc4, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6cadbc | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1a4, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a4, 2) | inferred |
| 47 | 0x6cadc0 | if ((register, 0x108, 1)) goto (ram, 0x6cadc8, 1) |  | (ram, 0x6cadc8, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6cadc4 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 49 | 0x6cadc8 | (register, 0x4000, 1) = (ram, 0x31efe0, 8)() | (register, 0x4000, 1) | (ram, 0x31efe0, 8) | inferred |
| 50 | 0x6cadc8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 51 | 0x6cadc8 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x85, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x85, 4) | inferred |
| 52 | 0x6cadc8 | (ram, 0xd909f8, 4) = phi((ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0... | inferred |
| 53 | 0x6cadc8 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x85, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x85, 4) | inferred |
| 54 | 0x6cadc8 | (ram, 0xd909fc, 4) = phi((ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0... | inferred |
| 55 | 0x6cadc8 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x85, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x85, 4) | inferred |
| 56 | 0x6cadc8 | (ram, 0xd90a00, 4) = phi((ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0... | inferred |
| 57 | 0x6cadc8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x85, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x85, 4) | inferred |
| 58 | 0x6cadc8 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 59 | 0x6cadd0 | (register, 0x5020, 4) = int2float((unique, 0x1000002c, 4)) | (register, 0x5020, 4) | (unique, 0x1000002c, 4) | inferred |
| 60 | 0x6cadd0 | (unique, 0x1000002c, 4) = int_zext((unique, 0x4a300, 1)) | (unique, 0x1000002c, 4) | (unique, 0x4a300, 1) | inferred |
| 61 | 0x6caddc | if ((unique, 0x10000035, 1)) goto (ram, 0x6cade0, 1) |  | (ram, 0x6cade0, 1), (unique, 0x10000035, 1) | inferred |
| 62 | 0x6caddc | (unique, 0x10000035, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000035, 1) | (register, 0x4000, 1) | inferred |
| 63 | 0x6caddc | (unique, 0x100000ee, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000ee, 4) | (register, 0x5100, 4) | inferred |
| 64 | 0x6caddc | (unique, 0x100000f2, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000f2, 4) | (register, 0x5120, 4) | inferred |
| 65 | 0x6cade0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x6cade0 | (register, 0x5000, 4) = phi((unique, 0x100000ee, 4), (unique, 0x100000f2, 4)) | (register, 0x5000, 4) | (unique, 0x100000ee, 4), (unique, 0x100000f2, 4) | inferred |
| 67 | 0x6cade4 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x6cadec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 69 | 0x6cadec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 70 | 0x6cadec | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 71 | 0x6cadec | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 72 | 0x6cadec | (ram, 0xd90a00, 4) = copy((ram, 0xd90a00, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4) | inferred |
| 73 | 0x6cadec | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6cad14\n0x6cad90"]
    BB1["Block 1\n0x6cad94\n0x6cad9c"]
    BB2["Block 2\n0x6cada0\n0x6cada4"]
    BB3["Block 3\n0x6cada8\n0x6cadac"]
    BB4["Block 4\n0x6cadb0\n0x6cadb8"]
    BB5["Block 5\n0x6cadbc\n0x6cadc0"]
    BB6["Block 6\n0x6cadc4\n0x6cadc4"]
    BB7["Block 7\n0x6cadc8\n0x6caddc"]
    BB8["Block 8\n0x6caddc\n0x6caddc"]
    BB9["Block 9\n0x6cade0\n0x6cadec"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cad14 | 0x6cad90 | 0 | 2 |
| 1 | 0x6cad94 | 0x6cad9c | 1 | 2 |
| 2 | 0x6cada0 | 0x6cada4 | 1 | 2 |
| 3 | 0x6cada8 | 0x6cadac | 1 | 2 |
| 4 | 0x6cadb0 | 0x6cadb8 | 1 | 2 |
| 5 | 0x6cadbc | 0x6cadc0 | 1 | 2 |
| 6 | 0x6cadc4 | 0x6cadc4 | 2 | 1 |
| 7 | 0x6cadc8 | 0x6caddc | 6 | 2 |
| 8 | 0x6caddc | 0x6caddc | 1 | 1 |
| 9 | 0x6cade0 | 0x6cadec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6cad14\n0x6cad93"]
    BB1["Block 1\n0x6cad94\n0x6cad9f"]
    BB2["Block 2\n0x6cada0\n0x6cada7"]
    BB3["Block 3\n0x6cada8\n0x6cadaf"]
    BB4["Block 4\n0x6cadb0\n0x6cadbb"]
    BB5["Block 5\n0x6cadbc\n0x6cadc3"]
    BB6["Block 6\n0x6cadc4\n0x6cadc7"]
    BB7["Block 7\n0x6cadc8\n0x6cadef"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cad14 | 0x6cad93 | 32 |
| 1 | 0x6cad94 | 0x6cad9f | 3 |
| 2 | 0x6cada0 | 0x6cada7 | 2 |
| 3 | 0x6cada8 | 0x6cadaf | 2 |
| 4 | 0x6cadb0 | 0x6cadbb | 3 |
| 5 | 0x6cadbc | 0x6cadc3 | 2 |
| 6 | 0x6cadc4 | 0x6cadc7 | 1 |
| 7 | 0x6cadc8 | 0x6cadef | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31efe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentPercOther_Peds["GetCurrentPercOther_Peds"]
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    GetCurrentPercOther_Peds -->|"call"| IsPlayerOnAMission_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetCurrentPercOther_Peds -->|"call"| FindPlayerPed_callee
    FrenzyOnGoing_callee["FrenzyOnGoing"]
    GetCurrentPercOther_Peds -->|"call"| FrenzyOnGoing_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x6cad88` | No | Yes | IsPlayerOnAMission |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6cad98` | No | Yes | FindPlayerPed |
| `FrenzyOnGoing` | `CDarkel` | `0x31efe0` | `0x6cadc8` | No | Yes | FrenzyOnGoing |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e300` | — | — | INDIRECTION | No | Yes |
| `0x8e8378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPopCycle::GetCurrentPercOther_Peds | CPopCycle | WRITE | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

