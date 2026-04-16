# Function: `Init`

> **Qualified Name:** `CIdleCam::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1880` |
| **Signature** | `void Init(CIdleCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CIdleCam` |
| **Class** | `CIdleCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x5b1880` .. `0x5b192f` |

## Function Metadata

**Comment:**

Camera.cpp:2594
DWARF DIE: 97c740
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CIdleCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1880
 * Qualified namespace: CIdleCam
 * Class / struct (namespace): CIdleCam
 * Signature: void Init(CIdleCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CIdleCam * | CIdleCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:2594
   DWARF DIE: 97c740
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CIdleCam * this) */

void __thiscall CIdleCam::Init(CIdleCam *this)

{
  this->increaseMinimumTimeFactorforZoomedIn = 2.0;
  this->degreeShakeIdleCam = 1.0;
  this->timeMinimumToLookAtSomething = 5000.0;
  this->timeTargetEntityWasLastVisible = -1.0;
                    /* Begin: inline void Reset(CIdleCam * this, bool bResetControls) */
  this->zoomState = 3;
  this->zoomFrom = -1.0;
  this->zoomTo = -1.0;
  this->timeZoomStarted = -1.0;
  this->curFOV = 70.0;
  this->durationFOVZoom = 1000.0;
  *(undefined8 *)&(this->positionToSlerpFrom).super_RwV3d.z = 0xbf80000000000000;
  this->slerpDuration = 2000.0;
  (this->lastIdlePos).super_RwV3d.x = 0.0;
  this->targetLOSFramestoReject = 0xe;
  this->targetLOSCounter = 0;
  this->zoomNearest = 15.0;
  this->zoomFarthest = 70.0;
  this->lastTimePadTouched = 0;
  this->idleTickerFrames = 0;
  this->pTarget = (CEntity *)0x0;
  (this->positionToSlerpFrom).super_RwV3d.x = 0.0;
  (this->positionToSlerpFrom).super_RwV3d.y = 0.0;
  this->bForceAZoomOut = false;
  this->bHasZoomedIn = false;
  this->shakeBuildUpTime = 3000.0;
  this->timeIdleCamStarted = -1.0;
  this->timeLastTargetSelected = -1.0;
  this->timeBeforeNewZoomIn = 12000.0;
  this->timeLastZoomIn = -1.0;
  this->distStartFOVZoom = 15.0;
  this->distTooFar = 80.0;
  this->timeToConsiderNonVisibleEntityAsOccluded = 3000.0;
  this->distTooClose = 4.0;
  (this->lastIdlePos).super_RwV3d.y = 0.0;
  (this->lastIdlePos).super_RwV3d.z = 0.0;
  this->slerpTime = 1.0;
  this->timeControlsIdleForIdleToKickIn = 90000.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 1 | `0x5b1890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2 | `0x5b1890` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b1890` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b18a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x459c4000, 4)` | Store value to memory address |
| 5 | `0x5b18a0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b18a0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b18a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 8 | `0x5b18ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x3, 4)` | Store value to memory address |
| 9 | `0x5b18ac` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b18ac` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b18ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 12 | `0x5b18b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 13 | `0x5b18b8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b18b8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b18b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 16 | `0x5b18cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 17 | `0x5b18cc` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b18cc` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b18cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x447a0000, 4)` | Store value to memory address |
| 20 | `0x5b18dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0xbf8000000000000...` | Store value to memory address |
| 21 | `0x5b18dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x44fa0000, 4)` | Store value to memory address |
| 22 | `0x5b18dc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b18dc` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b18dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b18dc` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b18dc` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b18dc` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b18dc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b18dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x5b18dc` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 31 | `0x5b18f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xe, 4)` | Store value to memory address |
| 32 | `0x5b18f8` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b18f8` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b18f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x5b1904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x41700000, 4)` | Store value to memory address |
| 36 | `0x5b1904` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b1904` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5b1904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 39 | `0x5b1908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x5b1908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x5b1908` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5b1908` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5b190c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x5b190c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x5b190c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5b190c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b190c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b190c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b190c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b190c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5b190c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b190c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x5b1910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x5b1910` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b1910` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x7d, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b1910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x5b1914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x453b8000, 4)` | Store value to memory address |
| 58 | `0x5b1914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b1918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 60 | `0x5b1918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5b191c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 62 | `0x5b191c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5b1920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x463b8000, 4)` | Store value to memory address |
| 64 | `0x5b1920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 65 | `0x5b1920` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5b1920` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b1924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0x41700000, 4)` | Store value to memory address |
| 68 | `0x5b1924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x453b8000, 4)` | Store value to memory address |
| 69 | `0x5b1924` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b1924` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5b1924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x42a00000, 4)` | Store value to memory address |
| 72 | `0x5b1924` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5b1924` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5b1924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x40800000, 4)` | Store value to memory address |
| 75 | `0x5b1928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x5b1928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 77 | `0x5b1928` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b1928` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5b1928` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5b1928` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5b1928` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5b1928` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5b1928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x5b1928` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5b1928` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5b1928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x47afc800, 4)` | Store value to memory address |
| 87 | `0x5b192c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 137 | 217 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CIdleCam * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 37

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1880 | — |
| stmt_0 | StmtNode | store | 0x5b1890 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x40000000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x5b1890 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b1890 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b1890 | 3 |
| expr_7 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5b18a0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x459c4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b18a0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b18a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5b18a0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0xbf800000, 4) | — | — |
| stmt_16 | StmtNode | store | 0x5b18ac | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b18ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b18ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5b18ac | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0xbf800000, 4) | — | — |
| stmt_24 | StmtNode | store | 0x5b18b8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0xbf800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b18b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b18b8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5b18b8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0xbf800000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x5b18cc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x428c0000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b18cc | 17 |
| expr_35 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b18cc | 18 |
| expr_37 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5b18cc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x447a0000, 4) | — | — |
| stmt_40 | StmtNode | store | 0x5b18dc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0xbf80000000000000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5b18dc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x44fa0000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b18dc | 22 |
| expr_45 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b18dc | 23 |
| expr_47 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b18dc | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b18dc | 25 |
| expr_51 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b18dc | 26 |
| expr_53 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b18dc | 27 |
| expr_55 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b18dc | 28 |
| expr_57 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5b18dc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b18dc | 30 |
| expr_61 | ExprNode | (unique, 0x10000238, 8) (unique, 0xef00, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5b18f8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xe, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b18f8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b18f8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5b18f8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | store | 0x5b1904 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x41700000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b1904 | 36 |
| expr_73 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b1904 | 37 |
| expr_75 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5b1904 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x428c0000, 4) | — | — |
| stmt_78 | StmtNode | store | 0x5b1908 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x5b1908 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b1908 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b1908 | 42 |
| expr_85 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5b190c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5b190c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b190c | 45 |
| expr_91 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b190c | 46 |
| expr_93 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b190c | 47 |
| expr_95 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b190c | 48 |
| expr_97 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b190c | 49 |
| expr_99 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b190c | 50 |
| expr_101 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b190c | 51 |
| expr_103 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5b190c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | store | 0x5b1910 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b1910 | 54 |
| expr_109 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b1910 | 55 |
| expr_111 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x7d, 8) | — | — |
| stmt_112 | StmtNode | store | 0x5b1910 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x5b1914 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x453b8000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b1914 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_118 | StmtNode | store | 0x5b1918 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b1918 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | store | 0x5b191c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b191c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | store | 0x5b1920 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x463b8000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x5b1920 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf800000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b1920 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b1920 | 66 |
| expr_133 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_134 | StmtNode | store | 0x5b1924 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0x41700000, 4) | — | — |
| stmt_136 | StmtNode | store | 0x5b1924 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x453b8000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b1924 | 69 |
| expr_139 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b1924 | 70 |
| expr_141 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_142 | StmtNode | store | 0x5b1924 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x42a00000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b1924 | 72 |
| expr_145 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b1924 | 73 |
| expr_147 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5b1924 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x40800000, 4) | — | — |
| stmt_150 | StmtNode | store | 0x5b1928 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | store | 0x5b1928 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x3f800000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b1928 | 77 |
| expr_155 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b1928 | 78 |
| expr_157 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b1928 | 79 |
| expr_159 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b1928 | 80 |
| expr_161 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b1928 | 81 |
| expr_163 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b1928 | 82 |
| expr_165 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | store | 0x5b1928 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b1928 | 84 |
| expr_169 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b1928 | 85 |
| expr_171 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_172 | StmtNode | store | 0x5b1928 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x47afc800, 4) | — | — |
| stmt_174 | StmtNode | return | 0x5b192c | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b1890 | *((unique, 0xef00, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x40000000, 4) | exact |
| 1 | 0x5b1890 | *((unique, 0x73e00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | exact |
| 2 | 0x5b1890 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 3 | 0x5b1890 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 4 | 0x5b18a0 | *((unique, 0x10000118, 8)) = (const, 0x459c4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x459c4000, 4) | exact |
| 5 | 0x5b18a0 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 6 | 0x5b18a0 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x5b18a0 | *((unique, 0x10000120, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0xbf800000, 4) | exact |
| 8 | 0x5b18ac | *((unique, 0x10000128, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x3, 4) | exact |
| 9 | 0x5b18ac | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 10 | 0x5b18ac | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 11 | 0x5b18ac | *((unique, 0x10000130, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0xbf800000, 4) | exact |
| 12 | 0x5b18b8 | *((unique, 0x10000138, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0xbf800000, 4) | exact |
| 13 | 0x5b18b8 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 14 | 0x5b18b8 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 15 | 0x5b18b8 | *((unique, 0x10000140, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0xbf800000, 4) | exact |
| 16 | 0x5b18cc | *((unique, 0x10000148, 8)) = (const, 0x428c0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x428c0000, 4) | exact |
| 17 | 0x5b18cc | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 18 | 0x5b18cc | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 19 | 0x5b18cc | *((unique, 0x10000150, 8)) = (const, 0x447a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x447a0000, 4) | exact |
| 20 | 0x5b18dc | *((unique, 0x10000238, 8)) = (const, 0xbf80000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0xbf80000000000... | exact |
| 21 | 0x5b18dc | *((unique, 0x10000158, 8)) = (const, 0x44fa0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x44fa0000, 4) | exact |
| 22 | 0x5b18dc | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5b18dc | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5b18dc | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5b18dc | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x5b18dc | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 27 | 0x5b18dc | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5b18dc | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5b18dc | *((unique, 0x10000170, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4) | exact |
| 30 | 0x5b18dc | (unique, 0x10000238, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000238, 8) | (unique, 0xef00, 8) | inferred |
| 31 | 0x5b18f8 | *((unique, 0x10000178, 8)) = (const, 0xe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xe, 4) | exact |
| 32 | 0x5b18f8 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 33 | 0x5b18f8 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 34 | 0x5b18f8 | *((unique, 0x10000180, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4) | exact |
| 35 | 0x5b1904 | *((unique, 0x10000188, 8)) = (const, 0x41700000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x41700000, 4) | exact |
| 36 | 0x5b1904 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 37 | 0x5b1904 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 38 | 0x5b1904 | *((unique, 0x10000190, 8)) = (const, 0x428c0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x428c0000, 4) | exact |
| 39 | 0x5b1908 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 40 | 0x5b1908 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 41 | 0x5b1908 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 42 | 0x5b1908 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 43 | 0x5b190c | *((unique, 0x10000078, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8) | exact |
| 44 | 0x5b190c | *((unique, 0x100001a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4) | exact |
| 45 | 0x5b190c | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5b190c | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5b190c | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5b190c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5b190c | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5b190c | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5b190c | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x4, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0x4, 8) | inferred |
| 52 | 0x5b190c | *((unique, 0x100001c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0x0, 4) | exact |
| 53 | 0x5b1910 | *((unique, 0x100001c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 1) | exact |
| 54 | 0x5b1910 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 55 | 0x5b1910 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x7d, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x7d, 8) | inferred |
| 56 | 0x5b1910 | *((unique, 0x100001d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 1) | exact |
| 57 | 0x5b1914 | *((unique, 0xc000, 8)) = (const, 0x453b8000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x453b8000, 4) | exact |
| 58 | 0x5b1914 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 59 | 0x5b1918 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 60 | 0x5b1918 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 61 | 0x5b191c | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 62 | 0x5b191c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 63 | 0x5b1920 | *((unique, 0xef00, 8)) = (const, 0x463b8000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x463b8000, 4) | exact |
| 64 | 0x5b1920 | *((unique, 0x73e00, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf800000, 4) | exact |
| 65 | 0x5b1920 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 66 | 0x5b1920 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 67 | 0x5b1924 | *((unique, 0x100001d8, 8)) = (const, 0x41700000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0x41700000, 4) | exact |
| 68 | 0x5b1924 | *((unique, 0x100001e8, 8)) = (const, 0x453b8000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x453b8000, 4) | exact |
| 69 | 0x5b1924 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 70 | 0x5b1924 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 71 | 0x5b1924 | *((unique, 0x100001e0, 8)) = (const, 0x42a00000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x42a00000, 4) | exact |
| 72 | 0x5b1924 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 73 | 0x5b1924 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 74 | 0x5b1924 | *((unique, 0x100001f0, 8)) = (const, 0x40800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x40800000, 4) | exact |
| 75 | 0x5b1928 | *((unique, 0x10000208, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 4) | exact |
| 76 | 0x5b1928 | *((unique, 0x10000228, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x3f800000, 4) | exact |
| 77 | 0x5b1928 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 78 | 0x5b1928 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5b1928 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x4, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x4, 8) | inferred |
| 80 | 0x5b1928 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 81 | 0x5b1928 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5b1928 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x8, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5b1928 | *((unique, 0x10000220, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x0, 4) | exact |
| 84 | 0x5b1928 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 85 | 0x5b1928 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 86 | 0x5b1928 | *((unique, 0x10000230, 8)) = (const, 0x47afc800, 4) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x47afc800, 4) | exact |
| 87 | 0x5b192c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1880\n0x5b192c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1880 | 0x5b192c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1880\n0x5b192f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1880 | 0x5b192f | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CIdleCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x10000238, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877ac0` | — | — | INDIRECTION | No | Yes |
| `0x8ccb78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x84e000` | — | CIdleCam::Init | CIdleCam | DATA | Yes | Yes |

## Class Context: `CIdleCam`

```mermaid
classDiagram
    class CIdleCam {
        CEntity * pTarget
        CVector positionToSlerpFrom
        float timeSlerpStarted
        float slerpDuration
        CVector lastIdlePos
        IdleCamGeneralProcess()
        Reset()
        IsItTimeForIdleCam()
        Init()
        Process()
    }
    note "No inheritance relations found"
```

