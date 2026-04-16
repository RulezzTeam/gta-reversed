# Function: `UpdatePosition`

> **Qualified Name:** `CWidgetButtonVehicleShoot::UpdatePosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47551c` |
| **Signature** | `void UpdatePosition(CWidgetButtonVehicleShoot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonVehicleShoot` |
| **Class** | `CWidgetButtonVehicleShoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x47551c` .. `0x4755ab` |

## Function Metadata

**Comment:**

WidgetButtonVehicleShoot.cpp:30
DWARF DIE: 33e7a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdatePosition(CWidgetButtonVehicleShoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47551c
 * Qualified namespace: CWidgetButtonVehicleShoot
 * Class / struct (namespace): CWidgetButtonVehicleShoot
 * Signature: void UpdatePosition(CWidgetButtonVehicleShoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * TYPE: WidgetPositionIDs | WidgetPositionIDs
 * TYPE: float[2] | float[2
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CWidgetButtonVehicleShoot * | CWidgetButtonVehicleShoot
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonVehicleShoot.cpp:30
   DWARF DIE: 33e7a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdatePosition(CWidgetButtonVehicleShoot * this) */

void __thiscall CWidgetButtonVehicleShoot::UpdatePosition(CWidgetButtonVehicleShoot *this)

{
  HIDMapping HVar1;
  WidgetPositionIDs WVar2;
  WidgetPositionIDs WidgetPositionID;
  float local_28 [2];
  float local_18 [2];
  
  local_18[0] = 0.0;
  local_18[1] = 0.0;
                    /* Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???]
                       Unresolved local var: bool bAlt@[???] */
  local_28[0] = 0.0;
  local_28[1] = 0.0;
                    /* Begin: inline int32 Get(MobileSetting setting) */
  HVar1 = (this->super_CWidgetButton).super_CWidget.m_HIDMapping;
  if (HVar1 == HID_MAPPING_VEHICLE_LOOK_RIGHT) {
    WVar2 = WIDGET_POSITION_VEHICLE_SHOOT_RIGHT;
    WidgetPositionID = WIDGET_POSITION_VEHICLE_STEER_RIGHT;
  }
  else {
    if (HVar1 != HID_MAPPING_VEHICLE_LOOK_LEFT) goto LAB_0047558c;
    WVar2 = WIDGET_POSITION_VEHICLE_SHOOT_LEFT;
    WidgetPositionID = WIDGET_POSITION_VEHICLE_STEER_LEFT;
  }
  if (MobileSettings::settings[3].value == 1) {
    WidgetPositionID = WVar2;
  }
  CTouchInterface::GetWidgetPosition(WidgetPositionID,local_18 + 1,local_18,local_28 + 1,local_28);
LAB_0047558c:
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
| 0 | `0x475530` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 1 | `0x475530` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x475530` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x475534` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 4 | `0x475534` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x475534` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x47553c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x47553c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47553c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47553c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x475544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 11 | `0x47554c` | **CBRANCH** | `` | `(ram, 0x475568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x475550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x13, 4)` | Integer inequality comparison (!=) |
| 13 | `0x475554` | **CBRANCH** | `` | `(ram, 0x47558c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x475558` | **INT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x9bebc0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 15 | `0x47555c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 16 | `0x475560` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 17 | `0x475564` | **BRANCH** | `` | `(ram, 0x475574, 1)` | Unconditional jump to target address |
| 18 | `0x47556c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 19 | `0x475570` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 20 | `0x475574` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 21 | `0x475574` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x475574` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x475574` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x475574` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 25 | `0x475574` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 26 | `0x475578` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x475578` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000042, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x47557c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x475580` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x475580` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x475584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x475588` | **CALL** | `` | `(ram, 0x31a250, 8), (unique, 0x3b200, 4), (register, 0x4008, 8), (reg...` | Direct function call |
| 33 | `0x475588` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x475588` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x475588` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x47558c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x47558c` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x47558c` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x47558c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x47558c` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x475590` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x475590` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x475594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4)` | Store value to memory address |
| 44 | `0x475594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8, 4)` | Store value to memory address |
| 45 | `0x475594` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x475594` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x475594` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x475594` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x475594` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x475594` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x475594` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x475594` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000e2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x475598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4)` | Store value to memory address |
| 54 | `0x475598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8, 4)` | Store value to memory address |
| 55 | `0x475598` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x475598` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x475598` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x475598` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x475598` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x475598` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x475598` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x475598` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000102, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4755a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x4755a8` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPositionID | (unique, 0x3b200, 4) | ? | — | 91 | 164 | 73 |
| WidgetPositionID | (unique, 0x1000013a, 4) | ? | — | 164 | 319 | 155 |
| WidgetPositionID | (unique, 0x1000013e, 4) | ? | — | 164 | 320 | 156 |
| WidgetPositionID | (register, 0x4048, 4) | ? | — | 242 | 319 | 77 |
| WidgetPositionID | (register, 0x4048, 4) | ? | — | 242 | 243 | 1 |
| WidgetPositionID | (register, 0x4048, 4) | ? | — | 241 | 242 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 260 | 316 | 56 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 260 | 261 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 258 | 261 | 3 |
| WVar2 | (register, 0x4040, 4) | ? | — | 247 | 320 | 73 |
| WVar2 | (register, 0x4040, 4) | ? | — | 245 | 247 | 2 |
| WVar2 | (register, 0x4040, 4) | ? | — | 246 | 247 | 1 |
| HVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 49 | 23 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 266 | 313 | 47 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 266 | 267 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 264 | 267 | 3 |
| this | (register, 0x4000, 8) | ? | — | 280 | 294 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonVehicleShoot * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WidgetPositionID | (unique, 0x3b200, 4) | 0x475574 | CALL@0x475588 |
| WidgetPositionID | (register, 0x4048, 4) | 0x475574 | COPY@0x475574 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x47558c | SUBPIECE@0x475590, SUBPIECE@0x475590 |
| WVar2 | (register, 0x4040, 4) | 0x475574 | COPY@0x475574 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | 0x47558c | SUBPIECE@0x47558c, SUBPIECE@0x47558c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 42

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47551c | — |
| block_1 | BlockNode | B1 | 0x475568 | — |
| block_2 | BlockNode | B2 | 0x475550 | — |
| block_3 | BlockNode | B3 | 0x475558 | — |
| block_4 | BlockNode | B4 | 0x475574 | — |
| block_5 | BlockNode | B5 | 0x475574 | — |
| block_6 | BlockNode | B6 | 0x475574 | — |
| block_7 | BlockNode | B7 | 0x47558c | — |
| stmt_0 | StmtNode | assignment | 0x475530 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_2 | StmtNode | assignment | 0x475530 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x475530 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x475534 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x475534 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x475534 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x47553c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47553c | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47553c | 8 |
| expr_17 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47553c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x475544 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x47554c | 11 |
| expr_23 | ExprNode | None (ram, 0x475568, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x475550 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x13, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x475554 | 13 |
| expr_27 | ExprNode | None (ram, 0x47558c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x475558 | 14 |
| expr_29 | ExprNode | (register, 0x101, 1) (ram, 0x9bebc0, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x47555c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (const, 0xa, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x475560 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (const, 0x5, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x475564 | 17 |
| expr_35 | ExprNode | None (ram, 0x475574, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x47556c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0xb, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x475570 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x475574 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x475574 | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000013a, 4), (unique, 0x1000013e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x475574 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x475574 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x475574 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013a, 4) (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x475574 | 25 |
| expr_51 | ExprNode | (unique, 0x1000013e, 4) (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x475578 | 26 |
| expr_53 | ExprNode | (unique, 0x10000042, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x475578 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (unique, 0x10000042, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47557c | 28 |
| expr_57 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x475580 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005a, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x475580 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x475584 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x475588 | 32 |
| expr_65 | ExprNode | None (ram, 0x31a250, 8), (unique, 0x3b200, 4), (register, 0x4008, 8), (regist... | — | — |
| stmt_66 | StmtNode | assignment | 0x475588 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x475588 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x5b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x475588 | 35 |
| expr_71 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x5b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x47558c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x47558c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x47558c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x47558c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x47558c | 40 |
| expr_81 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x475590 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x475590 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x475594 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_88 | StmtNode | store | 0x475594 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x475594 | 45 |
| expr_91 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x6f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x475594 | 46 |
| expr_93 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x71, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x475594 | 47 |
| expr_95 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x475594 | 48 |
| expr_97 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x475594 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x475594 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x475594 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000d2, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x475594 | 52 |
| expr_105 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000e2, 8), (const, 0x1c, 8) | — | — |
| stmt_106 | StmtNode | store | 0x475598 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_108 | StmtNode | store | 0x475598 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x475598 | 55 |
| expr_111 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x75, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x475598 | 56 |
| expr_113 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x77, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x475598 | 57 |
| expr_115 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x475598 | 58 |
| expr_117 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x475598 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x475598 | 60 |
| expr_121 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x475598 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f2, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x475598 | 62 |
| expr_125 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000102, 8), (const, 0x24, 8) | — | — |
| stmt_126 | StmtNode | return | 0x4755a8 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4755a8 | 64 |
| expr_129 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475530 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 1 | 0x475530 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x475530 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x475534 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 4 | 0x475534 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x475534 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x47553c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x47553c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x47553c | (unique, 0x100000b2, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 9 | 0x47553c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 10 | 0x475544 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 11 | 0x47554c | if ((register, 0x108, 1)) goto (ram, 0x475568, 1) |  | (ram, 0x475568, 1), (register, 0x108, 1) | inferred |
| 12 | 0x475550 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x13, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x13, 4) | inferred |
| 13 | 0x475554 | if ((register, 0x108, 1)) goto (ram, 0x47558c, 1) |  | (ram, 0x47558c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x475558 | (register, 0x101, 1) = int_equal((ram, 0x9bebc0, 4), (const, 0x1, 4)) | (register, 0x101, 1) | (ram, 0x9bebc0, 4), (const, 0x1, 4) | inferred |
| 15 | 0x47555c | (register, 0x4040, 4) = copy((const, 0xa, 4)) | (register, 0x4040, 4) | (const, 0xa, 4) | inferred |
| 16 | 0x475560 | (register, 0x4048, 4) = copy((const, 0x5, 4)) | (register, 0x4048, 4) | (const, 0x5, 4) | inferred |
| 17 | 0x475564 | branch((ram, 0x475574, 1)) |  | (ram, 0x475574, 1) | inferred |
| 18 | 0x47556c | (register, 0x4040, 4) = copy((const, 0xb, 4)) | (register, 0x4040, 4) | (const, 0xb, 4) | inferred |
| 19 | 0x475570 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 20 | 0x475574 | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 21 | 0x475574 | (unique, 0x3b200, 4) = phi((unique, 0x1000013a, 4), (unique, 0x1000013e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000013a, 4), (unique, 0x1000013e, 4) | inferred |
| 22 | 0x475574 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 23 | 0x475574 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 24 | 0x475574 | (unique, 0x1000013a, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000013a, 4) | (register, 0x4048, 4) | inferred |
| 25 | 0x475574 | (unique, 0x1000013e, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000013e, 4) | (register, 0x4040, 4) | inferred |
| 26 | 0x475578 | (unique, 0x10000042, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x10000042, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 27 | 0x475578 | (register, 0x4008, 8) = ptradd((unique, 0x10000042, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (unique, 0x10000042, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 28 | 0x47557c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 29 | 0x475580 | (unique, 0x1000005a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x1000005a, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 30 | 0x475580 | (unique, 0x23700, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 31 | 0x475584 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 32 | 0x475588 | (ram, 0x31a250, 8)((unique, 0x3b200, 4), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a250, 8), (unique, 0x3b200, 4), (register, 0x4008, 8), (r... | inferred |
| 33 | 0x475588 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4) | inferred |
| 34 | 0x475588 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x5b, 4) | inferred |
| 35 | 0x475588 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x5b, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x5b, 4) | inferred |
| 36 | 0x47558c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 37 | 0x47558c | (stack, 0xffffffffffffffe8, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x47558c | (stack, 0xffffffffffffffec, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | inferred |
| 39 | 0x47558c | (stack, 0xffffffffffffffe8, 8) = phi((stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 40 | 0x47558c | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 41 | 0x475590 | (stack, 0xffffffffffffffd8, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 42 | 0x475590 | (stack, 0xffffffffffffffdc, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | inferred |
| 43 | 0x475594 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffec, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4) | exact |
| 44 | 0x475594 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffe8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8... | exact |
| 45 | 0x475594 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x6f, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x6f, 4) | inferred |
| 46 | 0x475594 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x71, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x71, 4) | inferred |
| 47 | 0x475594 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x475594 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x475594 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 50 | 0x475594 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 51 | 0x475594 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100000d2, 8), (const, 0x18, 8) | inferred |
| 52 | 0x475594 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000e2, 8), (const, 0x1c, 8) | inferred |
| 53 | 0x475598 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffdc, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4) | exact |
| 54 | 0x475598 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffd8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8... | exact |
| 55 | 0x475598 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x75, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x75, 4) | inferred |
| 56 | 0x475598 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x77, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x77, 4) | inferred |
| 57 | 0x475598 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x475598 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x475598 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 60 | 0x475598 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 61 | 0x475598 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f2, 8), (const, 0x20, 8) | inferred |
| 62 | 0x475598 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000102, 8), (const, 0x24, 8) | inferred |
| 63 | 0x4755a8 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x4755a8 | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |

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
    BB0["Block 0\n0x47551c\n0x47554c"]
    BB1["Block 1\n0x475568\n0x475570"]
    BB2["Block 2\n0x475550\n0x475554"]
    BB3["Block 3\n0x475558\n0x475564"]
    BB4["Block 4\n0x475574\n0x475574"]
    BB5["Block 5\n0x475574\n0x475574"]
    BB6["Block 6\n0x475574\n0x475588"]
    BB7["Block 7\n0x47558c\n0x4755a8"]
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
| 0 | 0x47551c | 0x47554c | 0 | 2 |
| 1 | 0x475568 | 0x475570 | 1 | 1 |
| 2 | 0x475550 | 0x475554 | 1 | 2 |
| 3 | 0x475558 | 0x475564 | 1 | 1 |
| 4 | 0x475574 | 0x475574 | 2 | 2 |
| 5 | 0x475574 | 0x475574 | 1 | 1 |
| 6 | 0x475574 | 0x475588 | 2 | 1 |
| 7 | 0x47558c | 0x4755a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x47551c\n0x47554f"]
    BB1["Block 1\n0x475550\n0x475557"]
    BB2["Block 2\n0x475558\n0x475567"]
    BB3["Block 3\n0x475568\n0x475573"]
    BB4["Block 4\n0x475574\n0x47558b"]
    BB5["Block 5\n0x47558c\n0x4755ab"]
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
| 0 | 0x47551c | 0x47554f | 13 |
| 1 | 0x475550 | 0x475557 | 2 |
| 2 | 0x475558 | 0x475567 | 4 |
| 3 | 0x475568 | 0x475573 | 3 |
| 4 | 0x475574 | 0x47558b | 6 |
| 5 | 0x47558c | 0x4755ab | 8 |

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
| call_arg | callee: (ram, 0x31a250, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePosition["UpdatePosition"]
    GetWidgetPosition_callee["GetWidgetPosition"]
    UpdatePosition -->|"call"| GetWidgetPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x475588` | No | Yes | GetWidgetPosition |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f708` | — | — | INDIRECTION | No | Yes |
| `0x8ab0a8` | — | — | DATA | No | Yes |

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
