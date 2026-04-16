# Function: `SetDefault`

> **Qualified Name:** `CHeliCamSettings::SetDefault`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c0afc` |
| **Signature** | `void SetDefault(CHeliCamSettings * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHeliCamSettings` |
| **Class** | `CHeliCamSettings` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x5c0afc` .. `0x5c0b73` |

## Function Metadata

**Comment:**

Camera.cpp:17608
DWARF DIE: 985380
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetDefault(CHeliCamSettings * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c0afc
 * Qualified namespace: CHeliCamSettings
 * Class / struct (namespace): CHeliCamSettings
 * Signature: void SetDefault(CHeliCamSettings * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CHeliCamSettings * | CHeliCamSettings
 */

/* Camera.cpp:17608
   DWARF DIE: 985380
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetDefault(CHeliCamSettings * this) */

void __thiscall CHeliCamSettings::SetDefault(CHeliCamSettings *this)

{
  this->heliRollScale = 0.0;
  this->heliClip = 10.0;
  this->heliHeight = 55.0;
  this->heliOutSideOfVehicle = 50.0;
  this->heliSpeed = 50.0;
  this->behindStart = 30.0;
  this->numAttemptsToFindAValidOne = 8;
  this->gHeliDistFOVZoomMore = 100.0;
  this->gHeliDistFOVZoomMoreMax = 110.0;
  this->gLessFOV = 10.0;
  this->gLenToCarToPushCameraOut = 5.0;
  this->timeToZoomOut = 0.75;
  this->gZoomBackOutSpeed = 4000;
                    /* Begin: inline void Reset(CHeliCamSettings * this) */
  this->gRadiusOfSphereAroundHeli = 12.0;
  this->gZoomOutFOV = 48.0;
  this->gbLockDest = false;
  this->gbHeliCollided = false;
  this->gbWeLostTheCar = false;
  this->gbNoZoom = false;
  this->gDefaultFramesOutOfSightBeforeWeLoseTheCar = 0x3c;
  this->gFramesBeenOutOfSight = 0x3c;
  this->gLockDestTimeOut = 0x1e;
  this->gLockDestHeliTimeoutDefault = 0x1e;
  this->zoomFOVEnd = 22.0;
  this->heliSpeedLookInFrontMul = 1.0;
  this->zoomInTime = 0.05;
  this->zoomFOVStart = 70.0;
  this->gZoomBackOut = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c0b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x5c0b0c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c0b0c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c0b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 4 | `0x5c0b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x425c0000, 4)` | Store value to memory address |
| 5 | `0x5c0b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x42480000, 4)` | Store value to memory address |
| 6 | `0x5c0b10` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c0b10` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c0b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x42480000, 4)` | Store value to memory address |
| 9 | `0x5c0b10` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5c0b10` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c0b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x41f00000, 4)` | Store value to memory address |
| 12 | `0x5c0b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 13 | `0x5c0b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c0b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x42c80000, 4)` | Store value to memory address |
| 15 | `0x5c0b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 16 | `0x5c0b34` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c0b34` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c0b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x42dc0000, 4)` | Store value to memory address |
| 19 | `0x5c0b34` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c0b34` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5c0b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 22 | `0x5c0b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f400000, 4)` | Store value to memory address |
| 23 | `0x5c0b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xfa0, 4)` | Store value to memory address |
| 24 | `0x5c0b48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c0b48` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5c0b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x41400000, 4)` | Store value to memory address |
| 27 | `0x5c0b50` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c0b50` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5c0b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x42400000, 4)` | Store value to memory address |
| 30 | `0x5c0b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x5c0b54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5c0b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x5c0b58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5c0b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x5c0b5c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5c0b5c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5c0b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x5c0b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3c, 4)` | Store value to memory address |
| 39 | `0x5c0b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3c, 4)` | Store value to memory address |
| 40 | `0x5c0b60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5c0b60` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c0b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x1e, 4)` | Store value to memory address |
| 43 | `0x5c0b64` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5c0b64` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5c0b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x1e, 4)` | Store value to memory address |
| 46 | `0x5c0b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x41b00000, 4)` | Store value to memory address |
| 47 | `0x5c0b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 48 | `0x5c0b68` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5c0b68` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5c0b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 51 | `0x5c0b68` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5c0b68` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5c0b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 54 | `0x5c0b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x5c0b6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5c0b70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 102 | 145 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHeliCamSettings * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 28

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c0afc | — |
| stmt_0 | StmtNode | store | 0x5c0b0c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c0b0c | 1 |
| expr_3 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c0b0c | 2 |
| expr_5 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5c0b0c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x41200000, 4) | — | — |
| stmt_8 | StmtNode | store | 0x5c0b10 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x425c0000, 4) | — | — |
| stmt_10 | StmtNode | store | 0x5c0b10 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x42480000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c0b10 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c0b10 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5c0b10 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x42480000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c0b10 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c0b10 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5c0b10 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x41f00000, 4) | — | — |
| stmt_24 | StmtNode | store | 0x5c0b2c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c0b2c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5c0b34 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x42c80000, 4) | — | — |
| stmt_30 | StmtNode | store | 0x5c0b34 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x41200000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c0b34 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c0b34 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5c0b34 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x42dc0000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c0b34 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c0b34 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5c0b34 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x40a00000, 4) | — | — |
| stmt_44 | StmtNode | store | 0x5c0b48 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f400000, 4) | — | — |
| stmt_46 | StmtNode | store | 0x5c0b48 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xfa0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c0b48 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c0b48 | 25 |
| expr_51 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5c0b50 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x41400000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c0b50 | 27 |
| expr_55 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c0b50 | 28 |
| expr_57 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5c0b50 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x42400000, 4) | — | — |
| stmt_60 | StmtNode | store | 0x5c0b54 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c0b54 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_64 | StmtNode | store | 0x5c0b58 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c0b58 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5c0b5c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c0b5c | 35 |
| expr_71 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c0b5c | 36 |
| expr_73 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x81, 8) | — | — |
| stmt_74 | StmtNode | store | 0x5c0b5c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x5c0b60 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3c, 4) | — | — |
| stmt_78 | StmtNode | store | 0x5c0b60 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c0b60 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c0b60 | 41 |
| expr_83 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_84 | StmtNode | store | 0x5c0b64 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x1e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c0b64 | 43 |
| expr_87 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c0b64 | 44 |
| expr_89 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_90 | StmtNode | store | 0x5c0b64 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x1e, 4) | — | — |
| stmt_92 | StmtNode | store | 0x5c0b68 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x41b00000, 4) | — | — |
| stmt_94 | StmtNode | store | 0x5c0b68 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x3d4ccccd, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c0b68 | 48 |
| expr_97 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c0b68 | 49 |
| expr_99 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_100 | StmtNode | store | 0x5c0b68 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x3f800000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c0b68 | 51 |
| expr_103 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c0b68 | 52 |
| expr_105 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_106 | StmtNode | store | 0x5c0b68 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x428c0000, 4) | — | — |
| stmt_108 | StmtNode | store | 0x5c0b6c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c0b6c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_112 | StmtNode | return | 0x5c0b70 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c0b0c | *((unique, 0x100000b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4) | exact |
| 1 | 0x5c0b0c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x5c0b0c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 3 | 0x5c0b0c | *((unique, 0x100000b8, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x41200000, 4) | exact |
| 4 | 0x5c0b10 | *((unique, 0x100000c0, 8)) = (const, 0x425c0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x425c0000, 4) | exact |
| 5 | 0x5c0b10 | *((unique, 0x100000d0, 8)) = (const, 0x42480000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x42480000, 4) | exact |
| 6 | 0x5c0b10 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x5c0b10 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 8 | 0x5c0b10 | *((unique, 0x100000c8, 8)) = (const, 0x42480000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x42480000, 4) | exact |
| 9 | 0x5c0b10 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x5c0b10 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 11 | 0x5c0b10 | *((unique, 0x100000d8, 8)) = (const, 0x41f00000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x41f00000, 4) | exact |
| 12 | 0x5c0b2c | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 13 | 0x5c0b2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 14 | 0x5c0b34 | *((unique, 0x100000e0, 8)) = (const, 0x42c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x42c80000, 4) | exact |
| 15 | 0x5c0b34 | *((unique, 0x100000f0, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x41200000, 4) | exact |
| 16 | 0x5c0b34 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 17 | 0x5c0b34 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 18 | 0x5c0b34 | *((unique, 0x100000e8, 8)) = (const, 0x42dc0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x42dc0000, 4) | exact |
| 19 | 0x5c0b34 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 20 | 0x5c0b34 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 21 | 0x5c0b34 | *((unique, 0x100000f8, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x40a00000, 4) | exact |
| 22 | 0x5c0b48 | *((unique, 0xef00, 8)) = (const, 0x3f400000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f400000, 4) | exact |
| 23 | 0x5c0b48 | *((unique, 0x73e00, 8)) = (const, 0xfa0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xfa0, 4) | exact |
| 24 | 0x5c0b48 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 25 | 0x5c0b48 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 26 | 0x5c0b50 | *((unique, 0x10000100, 8)) = (const, 0x41400000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x41400000, 4) | exact |
| 27 | 0x5c0b50 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 28 | 0x5c0b50 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 29 | 0x5c0b50 | *((unique, 0x10000108, 8)) = (const, 0x42400000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x42400000, 4) | exact |
| 30 | 0x5c0b54 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x5c0b54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 32 | 0x5c0b58 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 33 | 0x5c0b58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 34 | 0x5c0b5c | *((unique, 0x10000110, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1) | exact |
| 35 | 0x5c0b5c | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 36 | 0x5c0b5c | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x81, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x81, 8) | inferred |
| 37 | 0x5c0b5c | *((unique, 0x10000118, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1) | exact |
| 38 | 0x5c0b60 | *((unique, 0xef00, 8)) = (const, 0x3c, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3c, 4) | exact |
| 39 | 0x5c0b60 | *((unique, 0x73e00, 8)) = (const, 0x3c, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3c, 4) | exact |
| 40 | 0x5c0b60 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 41 | 0x5c0b60 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 42 | 0x5c0b64 | *((unique, 0x10000120, 8)) = (const, 0x1e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x1e, 4) | exact |
| 43 | 0x5c0b64 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 44 | 0x5c0b64 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 45 | 0x5c0b64 | *((unique, 0x10000128, 8)) = (const, 0x1e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x1e, 4) | exact |
| 46 | 0x5c0b68 | *((unique, 0x10000130, 8)) = (const, 0x41b00000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x41b00000, 4) | exact |
| 47 | 0x5c0b68 | *((unique, 0x10000140, 8)) = (const, 0x3d4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x3d4ccccd, 4) | exact |
| 48 | 0x5c0b68 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 49 | 0x5c0b68 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 50 | 0x5c0b68 | *((unique, 0x10000138, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x3f800000, 4) | exact |
| 51 | 0x5c0b68 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 52 | 0x5c0b68 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 53 | 0x5c0b68 | *((unique, 0x10000148, 8)) = (const, 0x428c0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x428c0000, 4) | exact |
| 54 | 0x5c0b6c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 55 | 0x5c0b6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 56 | 0x5c0b70 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c0afc\n0x5c0b70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c0afc | 0x5c0b70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c0afc\n0x5c0b73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c0afc | 0x5c0b73 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHeliCamSettings * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877f48` | — | — | INDIRECTION | No | Yes |
| `0x8cde18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x84e000` | — | CHeliCamSettings::SetDefault | CHeliCamSettings | DATA | Yes | Yes |

## Class Context: `CHeliCamSettings`

```mermaid
classDiagram
    class CHeliCamSettings {
        CVector heliMoveTo
        CVector heliMoveFrom
        float heliSpeed
        float behindStart
        float heliHeight
        RandomiseABit()
        Reset()
        SetDefault()
    }
    note "No inheritance relations found"
```

