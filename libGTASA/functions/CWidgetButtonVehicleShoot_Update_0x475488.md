# Function: `Update`

> **Qualified Name:** `CWidgetButtonVehicleShoot::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475488` |
| **Signature** | `void Update(CWidgetButtonVehicleShoot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonVehicleShoot` |
| **Class** | `CWidgetButtonVehicleShoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x475488` .. `0x47551b` |

## Function Metadata

**Comment:**

WidgetButtonVehicleShoot.cpp:19
DWARF DIE: 33e709
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButtonVehicleShoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475488
 * Qualified namespace: CWidgetButtonVehicleShoot
 * Class / struct (namespace): CWidgetButtonVehicleShoot
 * Signature: void Update(CWidgetButtonVehicleShoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * TYPE: HIDMapping | HIDMapping
 * TYPE: WidgetPositionIDs | WidgetPositionIDs
 * TYPE: float[2] | float[2
 * TYPE: CWidgetButtonVehicleShoot * | CWidgetButtonVehicleShoot
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonVehicleShoot.cpp:19
   DWARF DIE: 33e709
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButtonVehicleShoot * this) */

void __thiscall CWidgetButtonVehicleShoot::Update(CWidgetButtonVehicleShoot *this)

{
  HIDMapping HVar1;
  WidgetPositionIDs WVar2;
  WidgetPositionIDs WidgetPositionID;
  float local_28 [2];
  float local_18 [2];
  
  CWidgetButton::Update(&this->super_CWidgetButton);
  local_18[0] = 0.0;
  local_18[1] = 0.0;
                    /* Begin: inline void UpdatePosition(CWidgetButtonVehicleShoot * this)
                       Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???] */
  local_28[0] = 0.0;
  local_28[1] = 0.0;
                    /* Begin: inline int32 Get(MobileSetting setting) */
  HVar1 = (this->super_CWidgetButton).super_CWidget.m_HIDMapping;
  if (HVar1 == HID_MAPPING_VEHICLE_LOOK_RIGHT) {
    WVar2 = WIDGET_POSITION_VEHICLE_SHOOT_RIGHT;
    WidgetPositionID = WIDGET_POSITION_VEHICLE_STEER_RIGHT;
  }
  else {
    if (HVar1 != HID_MAPPING_VEHICLE_LOOK_LEFT) goto LAB_004754fc;
    WVar2 = WIDGET_POSITION_VEHICLE_SHOOT_LEFT;
    WidgetPositionID = WIDGET_POSITION_VEHICLE_STEER_LEFT;
  }
  if (MobileSettings::settings[3].value == 1) {
    WidgetPositionID = WVar2;
  }
  CTouchInterface::GetWidgetPosition(WidgetPositionID,local_18 + 1,local_18,local_28 + 1,local_28);
LAB_004754fc:
                    /* Begin: inline void SetOriginAndScale(CWidget * this, float fOriginX, float
                       fOriginY, float fScaleX, float fScaleY) */
  (this->super_CWidgetButton).super_CWidget.m_fOriginX = local_18[1];
  (this->super_CWidgetButton).super_CWidget.m_fOriginY = local_18[0];
  (this->super_CWidgetButton).super_CWidget.m_fScaleX = local_28[1];
  (this->super_CWidgetButton).super_CWidget.m_fScaleY = local_28[0];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47549c` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x1000014b, 8)` | Direct function call |
| 1 | `0x47549c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x47549c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4754a0` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 4 | `0x4754a0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x4754a0` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x4754a4` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 7 | `0x4754a4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x4754a4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x4754ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x4754ac` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4754ac` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4754ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4754b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 14 | `0x4754bc` | **CBRANCH** | `` | `(ram, 0x4754d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4754c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x13, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4754c4` | **CBRANCH** | `` | `(ram, 0x4754fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4754c8` | **INT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x9bebc0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 18 | `0x4754cc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 19 | `0x4754d0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 20 | `0x4754d4` | **BRANCH** | `` | `(ram, 0x4754e4, 1)` | Unconditional jump to target address |
| 21 | `0x4754dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 22 | `0x4754e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 23 | `0x4754e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4754e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000143, 4), (unique, 0x10000147, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4754e4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4754e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4754e4` | **COPY** | `(unique, 0x10000143, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 28 | `0x4754e4` | **COPY** | `(unique, 0x10000147, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 29 | `0x4754e8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4754e8` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4754ec` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4754f0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4754f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4754f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4754f8` | **CALL** | `` | `(ram, 0x31a250, 8), (unique, 0x3b200, 4), (register, 0x4008, 8), (reg...` | Direct function call |
| 36 | `0x4754f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4754f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4754f8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4754fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4754fc` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x4754fc` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x4754fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4754fc` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x475500` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x475500` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x475504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4)` | Store value to memory address |
| 47 | `0x475504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8, 4)` | Store value to memory address |
| 48 | `0x475504` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x475504` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x475504` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x475504` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x475504` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x475504` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x475504` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x475504` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000eb, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x475508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4)` | Store value to memory address |
| 57 | `0x475508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8, 4)` | Store value to memory address |
| 58 | `0x475508` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x475508` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x475508` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x475508` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x475508` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x475508` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x475508` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000fb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x475508` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000010b, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x475518` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x475518` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HVar1 | (unique, 0x48f00, 4) | ? | — | 28 | 51 | 23 |
| WidgetPositionID | (unique, 0x3b200, 4) | ? | — | 93 | 168 | 75 |
| WidgetPositionID | (unique, 0x10000143, 4) | ? | — | 168 | 347 | 179 |
| WidgetPositionID | (unique, 0x10000147, 4) | ? | — | 168 | 348 | 180 |
| WidgetPositionID | (register, 0x4048, 4) | ? | — | 264 | 347 | 83 |
| WidgetPositionID | (register, 0x4048, 4) | ? | — | 264 | 265 | 1 |
| WidgetPositionID | (register, 0x4048, 4) | ? | — | 263 | 264 | 1 |
| WVar2 | (register, 0x4040, 4) | ? | — | 269 | 348 | 79 |
| WVar2 | (register, 0x4040, 4) | ? | — | 267 | 269 | 2 |
| WVar2 | (register, 0x4040, 4) | ? | — | 268 | 269 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 283 | 344 | 61 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 283 | 284 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 280 | 284 | 4 |
| this | (register, 0x4000, 8) | ? | — | 308 | 349 | 41 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 291 | 341 | 50 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 291 | 292 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 288 | 292 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonVehicleShoot * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WidgetPositionID | (unique, 0x3b200, 4) | 0x4754e4 | CALL@0x4754f8 |
| WidgetPositionID | (register, 0x4048, 4) | 0x4754e4 | COPY@0x4754e4 |
| WVar2 | (register, 0x4040, 4) | 0x4754e4 | COPY@0x4754e4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x4754fc | SUBPIECE@0x475500, SUBPIECE@0x475500 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | 0x4754fc | SUBPIECE@0x4754fc, SUBPIECE@0x4754fc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 43

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475488 | — |
| block_1 | BlockNode | B1 | 0x4754d8 | — |
| block_2 | BlockNode | B2 | 0x4754c0 | — |
| block_3 | BlockNode | B3 | 0x4754c8 | — |
| block_4 | BlockNode | B4 | 0x4754e4 | — |
| block_5 | BlockNode | B5 | 0x4754e4 | — |
| block_6 | BlockNode | B6 | 0x4754e4 | — |
| block_7 | BlockNode | B7 | 0x4754fc | — |
| stmt_0 | StmtNode | call | 0x47549c | 0 |
| expr_1 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x1000014b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47549c | 1 |
| expr_3 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47549c | 2 |
| expr_5 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4754a0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x4754a0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4754a0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4754a4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x4754a4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4754a4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x4754ac | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4754ac | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4754ac | 11 |
| expr_23 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4754ac | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4754b4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4754bc | 14 |
| expr_29 | ExprNode | None (ram, 0x4754d8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4754c0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x13, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4754c4 | 16 |
| expr_33 | ExprNode | None (ram, 0x4754fc, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4754c8 | 17 |
| expr_35 | ExprNode | (register, 0x101, 1) (ram, 0x9bebc0, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4754cc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0xa, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4754d0 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 4) (const, 0x5, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4754d4 | 20 |
| expr_41 | ExprNode | None (ram, 0x4754e4, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4754dc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (const, 0xb, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4754e0 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4754e4 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4754e4 | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000143, 4), (unique, 0x10000147, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4754e4 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4754e4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4754e4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000143, 4) (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4754e4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000147, 4) (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4754e8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004b, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4754e8 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4754ec | 31 |
| expr_63 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4754f0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000063, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4754f0 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4754f4 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x4754f8 | 35 |
| expr_71 | ExprNode | None (ram, 0x31a250, 8), (unique, 0x3b200, 4), (register, 0x4008, 8), (regist... | — | — |
| stmt_72 | StmtNode | assignment | 0x4754f8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4754f8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x5d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4754f8 | 38 |
| expr_77 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4754fc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x4754fc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4754fc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4754fc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x4754fc | 43 |
| expr_87 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x475500 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x475500 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x475504 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_94 | StmtNode | store | 0x475504 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x475504 | 48 |
| expr_97 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x71, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x475504 | 49 |
| expr_99 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x73, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x475504 | 50 |
| expr_101 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x475504 | 51 |
| expr_103 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x475504 | 52 |
| expr_105 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x475504 | 53 |
| expr_107 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x475504 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000db, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x475504 | 55 |
| expr_111 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000eb, 8), (const, 0x1c, 8) | — | — |
| stmt_112 | StmtNode | store | 0x475508 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_114 | StmtNode | store | 0x475508 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x475508 | 58 |
| expr_117 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x77, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x475508 | 59 |
| expr_119 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x79, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x475508 | 60 |
| expr_121 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x475508 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x475508 | 62 |
| expr_125 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x475508 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x475508 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000fb, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x475508 | 65 |
| expr_131 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000010b, 8), (const, 0x24, 8) | — | — |
| stmt_132 | StmtNode | return | 0x475518 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x475518 | 67 |
| expr_135 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47549c | (ram, 0x3226b0, 8)((unique, 0x1000014b, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x1000014b, 8) | inferred |
| 1 | 0x47549c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x12, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x12, 4) | inferred |
| 2 | 0x47549c | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x4754a0 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 4 | 0x4754a0 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x4754a0 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x4754a4 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 7 | 0x4754a4 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x4754a4 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x4754ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x4754ac | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4754ac | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4754ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4754b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 14 | 0x4754bc | if ((register, 0x108, 1)) goto (ram, 0x4754d8, 1) |  | (ram, 0x4754d8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4754c0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x13, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x13, 4) | inferred |
| 16 | 0x4754c4 | if ((register, 0x108, 1)) goto (ram, 0x4754fc, 1) |  | (ram, 0x4754fc, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4754c8 | (register, 0x101, 1) = int_equal((ram, 0x9bebc0, 4), (const, 0x1, 4)) | (register, 0x101, 1) | (ram, 0x9bebc0, 4), (const, 0x1, 4) | inferred |
| 18 | 0x4754cc | (register, 0x4040, 4) = copy((const, 0xa, 4)) | (register, 0x4040, 4) | (const, 0xa, 4) | inferred |
| 19 | 0x4754d0 | (register, 0x4048, 4) = copy((const, 0x5, 4)) | (register, 0x4048, 4) | (const, 0x5, 4) | inferred |
| 20 | 0x4754d4 | branch((ram, 0x4754e4, 1)) |  | (ram, 0x4754e4, 1) | inferred |
| 21 | 0x4754dc | (register, 0x4040, 4) = copy((const, 0xb, 4)) | (register, 0x4040, 4) | (const, 0xb, 4) | inferred |
| 22 | 0x4754e0 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 23 | 0x4754e4 | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 24 | 0x4754e4 | (unique, 0x3b200, 4) = phi((unique, 0x10000143, 4), (unique, 0x10000147, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000143, 4), (unique, 0x10000147, 4) | inferred |
| 25 | 0x4754e4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 26 | 0x4754e4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 27 | 0x4754e4 | (unique, 0x10000143, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000143, 4) | (register, 0x4048, 4) | inferred |
| 28 | 0x4754e4 | (unique, 0x10000147, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000147, 4) | (register, 0x4040, 4) | inferred |
| 29 | 0x4754e8 | (unique, 0x1000004b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x1000004b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 30 | 0x4754e8 | (register, 0x4008, 8) = ptradd((unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4754ec | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 32 | 0x4754f0 | (unique, 0x10000063, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x10000063, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 33 | 0x4754f0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 34 | 0x4754f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 35 | 0x4754f8 | (ram, 0x31a250, 8)((unique, 0x3b200, 4), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a250, 8), (unique, 0x3b200, 4), (register, 0x4008, 8), (r... | inferred |
| 36 | 0x4754f8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5d, 4) | inferred |
| 37 | 0x4754f8 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x5d, 4) | inferred |
| 38 | 0x4754f8 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x5d, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x5d, 4) | inferred |
| 39 | 0x4754fc | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 40 | 0x4754fc | (stack, 0xffffffffffffffe8, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4754fc | (stack, 0xffffffffffffffec, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4754fc | (stack, 0xffffffffffffffe8, 8) = phi((stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 43 | 0x4754fc | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 44 | 0x475500 | (stack, 0xffffffffffffffd8, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x475500 | (stack, 0xffffffffffffffdc, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | inferred |
| 46 | 0x475504 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffec, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4) | exact |
| 47 | 0x475504 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffe8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8... | exact |
| 48 | 0x475504 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x71, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x71, 4) | inferred |
| 49 | 0x475504 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x73, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x73, 4) | inferred |
| 50 | 0x475504 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x475504 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x475504 | (unique, 0x100000db, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 53 | 0x475504 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 54 | 0x475504 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100000db, 8), (const, 0x18, 8) | inferred |
| 55 | 0x475504 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000eb, 8), (const, 0x1c, 8) | inferred |
| 56 | 0x475508 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffdc, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4) | exact |
| 57 | 0x475508 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffd8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8... | exact |
| 58 | 0x475508 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x77, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x77, 4) | inferred |
| 59 | 0x475508 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x79, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x79, 4) | inferred |
| 60 | 0x475508 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x475508 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x475508 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 63 | 0x475508 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 64 | 0x475508 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100000fb, 8), (const, 0x20, 8) | inferred |
| 65 | 0x475508 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000010b, 8), (const, 0x24, 8) | inferred |
| 66 | 0x475518 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x475518 | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x475488\n0x4754bc"]
    BB1["Block 1\n0x4754d8\n0x4754e0"]
    BB2["Block 2\n0x4754c0\n0x4754c4"]
    BB3["Block 3\n0x4754c8\n0x4754d4"]
    BB4["Block 4\n0x4754e4\n0x4754e4"]
    BB5["Block 5\n0x4754e4\n0x4754e4"]
    BB6["Block 6\n0x4754e4\n0x4754f8"]
    BB7["Block 7\n0x4754fc\n0x475518"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475488 | 0x4754bc | 0 | 2 |
| 1 | 0x4754d8 | 0x4754e0 | 1 | 1 |
| 2 | 0x4754c0 | 0x4754c4 | 1 | 2 |
| 3 | 0x4754c8 | 0x4754d4 | 1 | 1 |
| 4 | 0x4754e4 | 0x4754e4 | 2 | 2 |
| 5 | 0x4754e4 | 0x4754e4 | 1 | 1 |
| 6 | 0x4754e4 | 0x4754f8 | 2 | 1 |
| 7 | 0x4754fc | 0x475518 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x475488\n0x4754bf"]
    BB1["Block 1\n0x4754c0\n0x4754c7"]
    BB2["Block 2\n0x4754c8\n0x4754d7"]
    BB3["Block 3\n0x4754d8\n0x4754e3"]
    BB4["Block 4\n0x4754e4\n0x4754fb"]
    BB5["Block 5\n0x4754fc\n0x47551b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475488 | 0x4754bf | 14 |
| 1 | 0x4754c0 | 0x4754c7 | 2 |
| 2 | 0x4754c8 | 0x4754d7 | 4 |
| 3 | 0x4754d8 | 0x4754e3 | 3 |
| 4 | 0x4754e4 | 0x4754fb | 6 |
| 5 | 0x4754fc | 0x47551b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonVehicleShoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226b0, 8) |
| call_arg | callee: (ram, 0x31a250, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    GetWidgetPosition_callee["GetWidgetPosition"]
    Update -->|"call"| GetWidgetPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetButton` | `0x3226b0` | `0x47549c` | No | Yes | Update |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x4754f8` | No | Yes | GetWidgetPosition |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f700` | — | — | INDIRECTION | No | Yes |
| `0x8ab088` | — | — | DATA | No | Yes |
| `0x927e88` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButtonVehicleShoot`

```mermaid
classDiagram
    class CWidgetButtonVehicleShoot {
        CWidgetButton super_CWidgetButton
        CWidgetButtonVehicleShoot()
        CWidgetButtonVehicleShoot()
        virtual Update()
        UpdatePosition()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927d70`
