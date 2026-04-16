# Function: `IsHeldDown`

> **Qualified Name:** `CWidgetRegionLook::IsHeldDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481c7c` |
| **Signature** | `bool IsHeldDown(CWidgetRegionLook * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionLook` |
| **Class** | `CWidgetRegionLook` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x481c7c` .. `0x481d33` |

## Function Metadata

**Comment:**

WidgetRegionLook.cpp:219
DWARF DIE: 3df6fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsHeldDown(CWidgetRegionLook * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x481c7c
 * Qualified namespace: CWidgetRegionLook
 * Class / struct (namespace): CWidgetRegionLook
 * Signature: bool IsHeldDown(CWidgetRegionLook * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CWidgetRegionLook * | CWidgetRegionLook
 */

/* WARNING: Struct "CWidgetRegionLook": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetRegionLook.cpp:219
   DWARF DIE: 3df6fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsHeldDown(CWidgetRegionLook * this) */

bool __thiscall CWidgetRegionLook::IsHeldDown(CWidgetRegionLook *this)

{
  bool bVar1;
  HIDMapping Mapping;
  CPlayerPed *pCVar2;
  
  pCVar2 = FindPlayerPed(-1);
  if ((pCVar2 == (CPlayerPed *)0x0) ||
     (pCVar2 = FindPlayerPed(-1), (pCVar2->super_CPed).m_nPedState != PED_DRIVING)) {
    bVar1 = CHID::Implements(HID_MAPPING_PED_LOOK_BACK);
    if (!bVar1) goto LAB_00481d1c;
    Mapping = HID_MAPPING_PED_LOOK_BACK;
  }
  else {
    bVar1 = CHID::Implements(HID_MAPPING_VEHICLE_LOOK_LEFT);
    if ((((bVar1) && (bVar1 = CHID::Implements(HID_MAPPING_VEHICLE_LOOK_RIGHT), bVar1)) &&
        (bVar1 = CHID::IsPressed(HID_MAPPING_VEHICLE_LOOK_LEFT,(float *)0x0), bVar1)) &&
       (bVar1 = CHID::IsPressed(HID_MAPPING_VEHICLE_LOOK_RIGHT,(float *)0x0), bVar1)) {
      return true;
    }
    bVar1 = CHID::Implements(HID_MAPPING_VEHICLE_LOOK_BACK);
    if (!bVar1) goto LAB_00481d1c;
    Mapping = HID_MAPPING_VEHICLE_LOOK_BACK;
  }
  bVar1 = CHID::IsPressed(Mapping,(float *)0x0);
  if (bVar1) {
    return true;
  }
LAB_00481d1c:
  return (this->super_CWidgetRegion).super_CWidget.field_0xa4 != '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x481c90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x481c94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x481c94` | **CBRANCH** | `` | `(ram, 0x481cf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x481c9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x481ca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x481ca0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x481ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x481ca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 8 | `0x481ca8` | **CBRANCH** | `` | `(ram, 0x481cf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x481cb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x13, 4)` | Direct function call |
| 10 | `0x481cb4` | **CBRANCH** | `` | `(ram, 0x481ce4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x481cbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x14, 4)` | Direct function call |
| 12 | `0x481cc0` | **CBRANCH** | `` | `(ram, 0x481ce4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x481ccc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8)` | Direct function call |
| 14 | `0x481cd0` | **CBRANCH** | `` | `(ram, 0x481ce4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x481cdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8)` | Direct function call |
| 16 | `0x481ce0` | **CBRANCH** | `` | `(ram, 0x481d14, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x481ce8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x15, 4)` | Direct function call |
| 18 | `0x481cec` | **CBRANCH** | `` | `(ram, 0x481d1c, 1), (unique, 0x1000007f, 1)` | Conditional branch based on boolean condition |
| 19 | `0x481cec` | **BOOL_NEGATE** | `(unique, 0x1000007f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 20 | `0x481cf0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| 21 | `0x481cf4` | **BRANCH** | `` | `(ram, 0x481d08, 1)` | Unconditional jump to target address |
| 22 | `0x481cfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x12, 4)` | Direct function call |
| 23 | `0x481d00` | **CBRANCH** | `` | `(ram, 0x481d1c, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| 24 | `0x481d00` | **BOOL_NEGATE** | `(unique, 0x10000080, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 25 | `0x481d04` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 26 | `0x481d08` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x481d0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 28 | `0x481d10` | **CBRANCH** | `` | `(ram, 0x481d1c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 29 | `0x481d1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x481d1c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x481d1c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x481d1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000089, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x481d20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x481d30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x481d30` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 36 | `0x481d30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x481d30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x481d30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x481d30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 19 | 20 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 24 | 493 | 469 |
| bVar1 | (register, 0x4000, 1) | ? | — | 122 | 498 | 376 |
| bVar1 | (register, 0x4000, 1) | ? | — | 42 | 47 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 50 | 55 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 59 | 64 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 68 | 73 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 76 | 497 | 421 |
| bVar1 | (register, 0x4000, 1) | ? | — | 86 | 91 | 5 |
| Mapping | (register, 0x4000, 4) | ? | — | 86 | 434 | 348 |
| Mapping | (register, 0x4000, 4) | ? | — | 432 | 434 | 2 |
| Mapping | (register, 0x4000, 4) | ? | — | 433 | 434 | 1 |
| this | (register, 0x4000, 8) | ? | — | 495 | 495 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionLook * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Mapping | (register, 0x4000, 4) | 0x481d08 | CALL@0x481d0c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 25

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x481c7c | — |
| block_1 | BlockNode | B1 | 0x481c98 | — |
| block_2 | BlockNode | B2 | 0x481cf8 | — |
| block_3 | BlockNode | B3 | 0x481d04 | — |
| block_4 | BlockNode | B4 | 0x481cac | — |
| block_5 | BlockNode | B5 | 0x481cb8 | — |
| block_6 | BlockNode | B6 | 0x481cc4 | — |
| block_7 | BlockNode | B7 | 0x481cd4 | — |
| block_8 | BlockNode | B8 | 0x481d14 | — |
| block_9 | BlockNode | B9 | 0x481ce4 | — |
| block_10 | BlockNode | B10 | 0x481cf0 | — |
| block_11 | BlockNode | B11 | 0x481d08 | — |
| block_12 | BlockNode | B12 | 0x481d14 | — |
| block_13 | BlockNode | B13 | 0x481d1c | — |
| stmt_0 | StmtNode | call | 0x481c90 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x481c94 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x481c94 | 2 |
| expr_5 | ExprNode | None (ram, 0x481cf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x481c9c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | load | 0x481ca0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x481ca0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x481ca0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0x54c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x481ca4 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x481ca8 | 8 |
| expr_17 | ExprNode | None (ram, 0x481cf8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x481cb0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x13, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x481cb4 | 10 |
| expr_21 | ExprNode | None (ram, 0x481ce4, 1), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | call | 0x481cbc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x481cc0 | 12 |
| expr_25 | ExprNode | None (ram, 0x481ce4, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | call | 0x481ccc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x481cd0 | 14 |
| expr_29 | ExprNode | None (ram, 0x481ce4, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | call | 0x481cdc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x481ce0 | 16 |
| expr_33 | ExprNode | None (ram, 0x481d14, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | call | 0x481ce8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x15, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x481cec | 18 |
| expr_37 | ExprNode | None (ram, 0x481d1c, 1), (unique, 0x1000007f, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x481cec | 19 |
| expr_39 | ExprNode | (unique, 0x1000007f, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x481cf0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x15, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x481cf4 | 21 |
| expr_43 | ExprNode | None (ram, 0x481d08, 1) | — | — |
| stmt_44 | StmtNode | call | 0x481cfc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x12, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x481d00 | 23 |
| expr_47 | ExprNode | None (ram, 0x481d1c, 1), (unique, 0x10000080, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x481d00 | 24 |
| expr_49 | ExprNode | (unique, 0x10000080, 1) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x481d04 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (const, 0x12, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x481d08 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | call | 0x481d0c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x481d10 | 28 |
| expr_57 | ExprNode | None (ram, 0x481d1c, 1), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | load | 0x481d1c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x481d1c | 30 |
| expr_61 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x481d1c | 31 |
| expr_63 | ExprNode | (unique, 0x10000089, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x481d1c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000089, 8), (const, 0xa4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x481d20 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | return | 0x481d30 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x481d30 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x481d30 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | return | 0x481d30 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x481d30 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | return | 0x481d30 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x481c90 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x481c94 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x481c94 | if ((unique, 0x31600, 1)) goto (ram, 0x481cf8, 1) |  | (ram, 0x481cf8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x481c9c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x481ca0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x481ca0 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x481ca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0x54c, 8) | inferred |
| 7 | 0x481ca4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 8 | 0x481ca8 | if ((register, 0x108, 1)) goto (ram, 0x481cf8, 1) |  | (ram, 0x481cf8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x481cb0 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x13, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x13, 4) | inferred |
| 10 | 0x481cb4 | if ((register, 0x4000, 1)) goto (ram, 0x481ce4, 1) |  | (ram, 0x481ce4, 1), (register, 0x4000, 1) | inferred |
| 11 | 0x481cbc | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x14, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x14, 4) | inferred |
| 12 | 0x481cc0 | if ((register, 0x4000, 1)) goto (ram, 0x481ce4, 1) |  | (ram, 0x481ce4, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x481ccc | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x13, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8) | inferred |
| 14 | 0x481cd0 | if ((register, 0x4000, 1)) goto (ram, 0x481ce4, 1) |  | (ram, 0x481ce4, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x481cdc | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x14, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8) | inferred |
| 16 | 0x481ce0 | if ((register, 0x4000, 1)) goto (ram, 0x481d14, 1) |  | (ram, 0x481d14, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x481ce8 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x15, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x15, 4) | inferred |
| 18 | 0x481cec | if ((unique, 0x1000007f, 1)) goto (ram, 0x481d1c, 1) |  | (ram, 0x481d1c, 1), (unique, 0x1000007f, 1) | inferred |
| 19 | 0x481cec | (unique, 0x1000007f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000007f, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x481cf0 | (register, 0x4000, 4) = copy((const, 0x15, 4)) | (register, 0x4000, 4) | (const, 0x15, 4) | inferred |
| 21 | 0x481cf4 | branch((ram, 0x481d08, 1)) |  | (ram, 0x481d08, 1) | inferred |
| 22 | 0x481cfc | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x12, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x12, 4) | inferred |
| 23 | 0x481d00 | if ((unique, 0x10000080, 1)) goto (ram, 0x481d1c, 1) |  | (ram, 0x481d1c, 1), (unique, 0x10000080, 1) | inferred |
| 24 | 0x481d00 | (unique, 0x10000080, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000080, 1) | (register, 0x4000, 1) | inferred |
| 25 | 0x481d04 | (register, 0x4000, 4) = copy((const, 0x12, 4)) | (register, 0x4000, 4) | (const, 0x12, 4) | inferred |
| 26 | 0x481d08 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 27 | 0x481d0c | (register, 0x4000, 1) = (ram, 0x326690, 8)((register, 0x4000, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 28 | 0x481d10 | if ((register, 0x4000, 1)) goto (ram, 0x481d1c, 1) |  | (ram, 0x481d1c, 1), (register, 0x4000, 1) | inferred |
| 29 | 0x481d1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x481d1c | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x481d1c | (unique, 0x10000089, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 32 | 0x481d1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000089, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000089, 8), (const, 0xa4, 8) | inferred |
| 33 | 0x481d20 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x481d30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x481d30 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 36 | 0x481d30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x481d30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x481d30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x481d30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x481c7c\n0x481c94"]
    BB1["Block 1\n0x481c98\n0x481ca8"]
    BB2["Block 2\n0x481cf8\n0x481d00"]
    BB3["Block 3\n0x481d04\n0x481d04"]
    BB4["Block 4\n0x481cac\n0x481cb4"]
    BB5["Block 5\n0x481cb8\n0x481cc0"]
    BB6["Block 6\n0x481cc4\n0x481cd0"]
    BB7["Block 7\n0x481cd4\n0x481ce0"]
    BB8["Block 8\n0x481d14\n0x481d30"]
    BB9["Block 9\n0x481ce4\n0x481cec"]
    BB10["Block 10\n0x481cf0\n0x481cf4"]
    BB11["Block 11\n0x481d08\n0x481d10"]
    BB12["Block 12\n0x481d14\n0x481d30"]
    BB13["Block 13\n0x481d1c\n0x481d30"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x481c7c | 0x481c94 | 0 | 2 |
| 1 | 0x481c98 | 0x481ca8 | 1 | 2 |
| 2 | 0x481cf8 | 0x481d00 | 2 | 2 |
| 3 | 0x481d04 | 0x481d04 | 1 | 1 |
| 4 | 0x481cac | 0x481cb4 | 1 | 2 |
| 5 | 0x481cb8 | 0x481cc0 | 1 | 2 |
| 6 | 0x481cc4 | 0x481cd0 | 1 | 2 |
| 7 | 0x481cd4 | 0x481ce0 | 1 | 2 |
| 8 | 0x481d14 | 0x481d30 | 1 | 0 |
| 9 | 0x481ce4 | 0x481cec | 4 | 2 |
| 10 | 0x481cf0 | 0x481cf4 | 1 | 1 |
| 11 | 0x481d08 | 0x481d10 | 2 | 2 |
| 12 | 0x481d14 | 0x481d30 | 1 | 0 |
| 13 | 0x481d1c | 0x481d30 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x481c7c\n0x481c97"]
    BB1["Block 1\n0x481c98\n0x481cab"]
    BB2["Block 2\n0x481cac\n0x481cb7"]
    BB3["Block 3\n0x481cb8\n0x481cc3"]
    BB4["Block 4\n0x481cc4\n0x481cd3"]
    BB5["Block 5\n0x481cd4\n0x481ce3"]
    BB6["Block 6\n0x481ce4\n0x481cef"]
    BB7["Block 7\n0x481cf0\n0x481cf7"]
    BB8["Block 8\n0x481cf8\n0x481d03"]
    BB9["Block 9\n0x481d04\n0x481d07"]
    BB10["Block 10\n0x481d08\n0x481d13"]
    BB11["Block 11\n0x481d14\n0x481d1b"]
    BB12["Block 12\n0x481d1c\n0x481d27"]
    BB13["Block 13\n0x481d28\n0x481d33"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x481c7c | 0x481c97 | 7 |
| 1 | 0x481c98 | 0x481cab | 5 |
| 2 | 0x481cac | 0x481cb7 | 3 |
| 3 | 0x481cb8 | 0x481cc3 | 3 |
| 4 | 0x481cc4 | 0x481cd3 | 4 |
| 5 | 0x481cd4 | 0x481ce3 | 4 |
| 6 | 0x481ce4 | 0x481cef | 3 |
| 7 | 0x481cf0 | 0x481cf7 | 2 |
| 8 | 0x481cf8 | 0x481d03 | 3 |
| 9 | 0x481d04 | 0x481d07 | 1 |
| 10 | 0x481d08 | 0x481d13 | 3 |
| 11 | 0x481d14 | 0x481d1b | 2 |
| 12 | 0x481d1c | 0x481d27 | 3 |
| 13 | 0x481d28 | 0x481d33 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 9 |
| 9 | 10 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionLook * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsHeldDown["IsHeldDown"]
    FindPlayerPed_callee["FindPlayerPed"]
    IsHeldDown -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsHeldDown -->|"call"| FindPlayerPed_callee
    Implements_callee["Implements"]
    IsHeldDown -->|"call"| Implements_callee
    Implements_callee["Implements"]
    IsHeldDown -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    IsHeldDown -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    IsHeldDown -->|"call"| IsPressed_callee
    Implements_callee["Implements"]
    IsHeldDown -->|"call"| Implements_callee
    Implements_callee["Implements"]
    IsHeldDown -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    IsHeldDown -->|"call"| IsPressed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x481c90` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x481c9c` | No | Yes | FindPlayerPed |
| `Implements` | `CHID` | `0x321cd0` | `0x481cb0` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x481cbc` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x481ccc` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x481cdc` | No | Yes | IsPressed |
| `Implements` | `CHID` | `0x321cd0` | `0x481ce8` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x481cfc` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x481d0c` | No | Yes | IsPressed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fdf0` | — | — | INDIRECTION | No | Yes |
| `0x8ace90` | — | — | DATA | No | Yes |
| `0x92a0a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionLook::IsHeldDown | CWidgetRegionLook | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionLook`

```mermaid
classDiagram
    class CWidgetRegionLook {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionLook()
        CWidgetRegionLook()
        virtual Update()
        virtual IsTouched()
        virtual OnInitialTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a038`
