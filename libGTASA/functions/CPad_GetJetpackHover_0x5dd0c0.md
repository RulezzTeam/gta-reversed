# Function: `GetJetpackHover`

> **Qualified Name:** `CPad::GetJetpackHover`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd0c0` |
| **Signature** | `bool GetJetpackHover(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x5dd0c0` .. `0x5dd183` |

## Function Metadata

**Comment:**

Pad.cpp:2548
DWARF DIE: a126a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetJetpackHover(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd0c0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetJetpackHover(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsHeldDown @ 0x31e6c0 | CTouchInterface
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: IsPressed @ 0x326690 | CHID
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 * TYPE: HIDInputType | HIDInputType
 */

/* Pad.cpp:2548
   DWARF DIE: a126a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetJetpackHover(CPad * this) */

bool __thiscall CPad::GetJetpackHover(CPad *this)

{
  bool bVar1;
  HIDInputType HVar2;
  
  if ((this->DisablePlayerControls == 0) && (this->bHasJetPack != '\0')) {
    HVar2 = CHID::GetInputType();
    if ((HVar2 == HID_INPUT_TYPE_TOUCH) &&
       (bVar1 = CTouchInterface::IsHeldDown(WIDGET_LOOK,1), bVar1)) {
      return true;
    }
    bVar1 = CTouchInterface::IsTouched(WIDGET_ACCELERATE,(CVector2D *)0x0,1);
    if ((bVar1) && (bVar1 = CTouchInterface::IsTouched(WIDGET_BRAKE,(CVector2D *)0x0,1), bVar1)) {
      return true;
    }
    bVar1 = CHID::IsPressed(HID_MAPPING_FLIGHT_ASCEND,(float *)0x0);
    if ((bVar1) && (bVar1 = CHID::IsPressed(HID_MAPPING_FLIGHT_DESCEND,(float *)0x0), bVar1)) {
      return true;
    }
    bVar1 = CHID::IsPressed(HID_MAPPING_VEHICLE_LOOK_LEFT,(float *)0x0);
    if (bVar1) {
      bVar1 = CHID::IsPressed(HID_MAPPING_VEHICLE_LOOK_RIGHT,(float *)0x0);
      return bVar1;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd0cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd0cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd0d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5dd0d0` | **CBRANCH** | `` | `(ram, 0x5dd0e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd0e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x5dd0e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x5dd0e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 7 | `0x5dd0e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x5dd0e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x5dd0e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x5dd0e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x5dd0e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5dd0e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x5dd0e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5dd0ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x5dd0ec` | **CBRANCH** | `` | `(ram, 0x5dd0d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5dd0f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 17 | `0x5dd0f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x5dd0f4` | **CBRANCH** | `` | `(ram, 0x5dd10c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5dd104` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4)` | Direct function call |
| 20 | `0x5dd108` | **CBRANCH** | `` | `(ram, 0x5dd0d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5dd118` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x2, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 22 | `0x5dd11c` | **CBRANCH** | `` | `(ram, 0x5dd138, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5dd130` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x3, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 24 | `0x5dd134` | **CBRANCH** | `` | `(ram, 0x5dd0d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5dd140` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x56, 4), (const, 0x0, 8)` | Direct function call |
| 26 | `0x5dd144` | **CBRANCH** | `` | `(ram, 0x5dd160, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5dd150` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x57, 4), (const, 0x0, 8)` | Direct function call |
| 28 | `0x5dd154` | **CBRANCH** | `` | `(ram, 0x5dd160, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5dd168` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8)` | Direct function call |
| 30 | `0x5dd16c` | **CBRANCH** | `` | `(ram, 0x5dd0d4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5dd180` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8)` | Direct function call |
| 32 | `0x5dd180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x5dd180` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 417 | 418 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 48 | 53 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 58 | 63 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 71 | 76 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 80 | 85 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 89 | 94 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 100 | 105 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 117 | 244 | 127 |
| HVar2 | (register, 0x4000, 4) | ? | — | 41 | 42 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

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

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd0c0 | — |
| block_1 | BlockNode | B1 | 0x5dd0e8 | — |
| block_2 | BlockNode | B2 | 0x5dd0f0 | — |
| block_3 | BlockNode | B3 | 0x5dd0f8 | — |
| block_4 | BlockNode | B4 | 0x5dd0d8 | — |
| block_5 | BlockNode | B5 | 0x5dd10c | — |
| block_6 | BlockNode | B6 | 0x5dd120 | — |
| block_7 | BlockNode | B7 | 0x5dd0d8 | — |
| block_8 | BlockNode | B8 | 0x5dd138 | — |
| block_9 | BlockNode | B9 | 0x5dd148 | — |
| block_10 | BlockNode | B10 | 0x5dd0d8 | — |
| block_11 | BlockNode | B11 | 0x5dd160 | — |
| block_12 | BlockNode | B12 | 0x5dd170 | — |
| block_13 | BlockNode | B13 | 0x5dd0d4 | — |
| stmt_0 | StmtNode | load | 0x5dd0cc | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd0cc | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd0d0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd0d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd0e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5dd0e4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd0e4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dd0e4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | return | 0x5dd0e4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dd0e4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | return | 0x5dd0e4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dd0e4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | return | 0x5dd0e4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5dd0e8 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dd0e8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x145, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dd0ec | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5dd0ec | 15 |
| expr_31 | ExprNode | None (ram, 0x5dd0d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x5dd0f0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dd0f4 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5dd0f4 | 18 |
| expr_37 | ExprNode | None (ram, 0x5dd10c, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | call | 0x5dd104 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5dd108 | 20 |
| expr_41 | ExprNode | None (ram, 0x5dd0d8, 1), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | call | 0x5dd118 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x2, 4), (const, 0x0, 8), (... | — | — |
| stmt_44 | StmtNode | branch | 0x5dd11c | 22 |
| expr_45 | ExprNode | None (ram, 0x5dd138, 1), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | call | 0x5dd130 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x3, 4), (const, 0x0, 8), (... | — | — |
| stmt_48 | StmtNode | branch | 0x5dd134 | 24 |
| expr_49 | ExprNode | None (ram, 0x5dd0d8, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | call | 0x5dd140 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x56, 4), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x5dd144 | 26 |
| expr_53 | ExprNode | None (ram, 0x5dd160, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5dd150 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x57, 4), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x5dd154 | 28 |
| expr_57 | ExprNode | None (ram, 0x5dd160, 1), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | call | 0x5dd168 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5dd16c | 30 |
| expr_61 | ExprNode | None (ram, 0x5dd0d4, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | call | 0x5dd180 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x5dd180 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dd180 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd0cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd0cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd0d0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd0d0 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd0e8, 1) |  | (ram, 0x5dd0e8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5dd0e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x5dd0e4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x5dd0e4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 7 | 0x5dd0e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x5dd0e4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x5dd0e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x5dd0e4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x5dd0e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5dd0e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x5dd0e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x145, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x145, 8) | inferred |
| 14 | 0x5dd0ec | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5dd0ec | if ((unique, 0x31500, 1)) goto (ram, 0x5dd0d4, 1) |  | (ram, 0x5dd0d4, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x5dd0f0 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 17 | 0x5dd0f4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x5dd0f4 | if ((unique, 0x31300, 1)) goto (ram, 0x5dd10c, 1) |  | (ram, 0x5dd10c, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x5dd104 | (register, 0x4000, 1) = (ram, 0x31e6c0, 8)((const, 0xaf, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4) | inferred |
| 20 | 0x5dd108 | if ((register, 0x4000, 1)) goto (ram, 0x5dd0d8, 1) |  | (ram, 0x5dd0d8, 1), (register, 0x4000, 1) | inferred |
| 21 | 0x5dd118 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x2, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x2, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 22 | 0x5dd11c | if ((register, 0x4000, 1)) goto (ram, 0x5dd138, 1) |  | (ram, 0x5dd138, 1), (register, 0x4000, 1) | inferred |
| 23 | 0x5dd130 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x3, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x3, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 24 | 0x5dd134 | if ((register, 0x4000, 1)) goto (ram, 0x5dd0d8, 1) |  | (ram, 0x5dd0d8, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x5dd140 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x56, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x56, 4), (const, 0x0, 8) | inferred |
| 26 | 0x5dd144 | if ((register, 0x4000, 1)) goto (ram, 0x5dd160, 1) |  | (ram, 0x5dd160, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x5dd150 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x57, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x57, 4), (const, 0x0, 8) | inferred |
| 28 | 0x5dd154 | if ((register, 0x4000, 1)) goto (ram, 0x5dd160, 1) |  | (ram, 0x5dd160, 1), (register, 0x4000, 1) | inferred |
| 29 | 0x5dd168 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x13, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8) | inferred |
| 30 | 0x5dd16c | if ((register, 0x4000, 1)) goto (ram, 0x5dd0d4, 1) |  | (ram, 0x5dd0d4, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x5dd180 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x14, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8) | inferred |
| 32 | 0x5dd180 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x5dd180 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd0c0\n0x5dd0d0"]
    BB1["Block 1\n0x5dd0e8\n0x5dd0ec"]
    BB2["Block 2\n0x5dd0f0\n0x5dd0f4"]
    BB3["Block 3\n0x5dd0f8\n0x5dd108"]
    BB4["Block 4\n0x5dd0d8\n0x5dd0e4"]
    BB5["Block 5\n0x5dd10c\n0x5dd11c"]
    BB6["Block 6\n0x5dd120\n0x5dd134"]
    BB7["Block 7\n0x5dd0d8\n0x5dd0e4"]
    BB8["Block 8\n0x5dd138\n0x5dd144"]
    BB9["Block 9\n0x5dd148\n0x5dd154"]
    BB10["Block 10\n0x5dd0d8\n0x5dd15c"]
    BB11["Block 11\n0x5dd160\n0x5dd16c"]
    BB12["Block 12\n0x5dd170\n0x5dd180"]
    BB13["Block 13\n0x5dd0d4\n0x5dd0e4"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd0c0 | 0x5dd0d0 | 0 | 2 |
| 1 | 0x5dd0e8 | 0x5dd0ec | 1 | 2 |
| 2 | 0x5dd0f0 | 0x5dd0f4 | 1 | 2 |
| 3 | 0x5dd0f8 | 0x5dd108 | 1 | 2 |
| 4 | 0x5dd0d8 | 0x5dd0e4 | 1 | 0 |
| 5 | 0x5dd10c | 0x5dd11c | 2 | 2 |
| 6 | 0x5dd120 | 0x5dd134 | 1 | 2 |
| 7 | 0x5dd0d8 | 0x5dd0e4 | 1 | 0 |
| 8 | 0x5dd138 | 0x5dd144 | 2 | 2 |
| 9 | 0x5dd148 | 0x5dd154 | 1 | 2 |
| 10 | 0x5dd0d8 | 0x5dd15c | 1 | 0 |
| 11 | 0x5dd160 | 0x5dd16c | 2 | 2 |
| 12 | 0x5dd170 | 0x5dd180 | 1 | 0 |
| 13 | 0x5dd0d4 | 0x5dd0e4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd0c0\n0x5dd0d3"]
    BB1["Block 1\n0x5dd0d4\n0x5dd0d7"]
    BB2["Block 2\n0x5dd0d8\n0x5dd0e7"]
    BB3["Block 3\n0x5dd0e8\n0x5dd0ef"]
    BB4["Block 4\n0x5dd0f0\n0x5dd0f7"]
    BB5["Block 5\n0x5dd0f8\n0x5dd10b"]
    BB6["Block 6\n0x5dd10c\n0x5dd11f"]
    BB7["Block 7\n0x5dd120\n0x5dd137"]
    BB8["Block 8\n0x5dd138\n0x5dd147"]
    BB9["Block 9\n0x5dd148\n0x5dd157"]
    BB10["Block 10\n0x5dd158\n0x5dd15f"]
    BB11["Block 11\n0x5dd160\n0x5dd16f"]
    BB12["Block 12\n0x5dd170\n0x5dd183"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB2
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd0c0 | 0x5dd0d3 | 5 |
| 1 | 0x5dd0d4 | 0x5dd0d7 | 1 |
| 2 | 0x5dd0d8 | 0x5dd0e7 | 4 |
| 3 | 0x5dd0e8 | 0x5dd0ef | 2 |
| 4 | 0x5dd0f0 | 0x5dd0f7 | 2 |
| 5 | 0x5dd0f8 | 0x5dd10b | 5 |
| 6 | 0x5dd10c | 0x5dd11f | 5 |
| 7 | 0x5dd120 | 0x5dd137 | 6 |
| 8 | 0x5dd138 | 0x5dd147 | 4 |
| 9 | 0x5dd148 | 0x5dd157 | 4 |
| 10 | 0x5dd158 | 0x5dd15f | 2 |
| 11 | 0x5dd160 | 0x5dd16f | 4 |
| 12 | 0x5dd170 | 0x5dd183 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 5 |
| 5 | 6 |
| 5 | 8 |
| 8 | 9 |
| 2 | 10 |
| 8 | 11 |
| 11 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x31e6c0, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetJetpackHover["GetJetpackHover"]
    GetJetpackHover_caller["GetJetpackHover"]
    GetJetpackHover_caller --> GetJetpackHover
    GetInputType_callee["GetInputType"]
    GetJetpackHover -->|"call"| GetInputType_callee
    IsHeldDown_callee["IsHeldDown"]
    GetJetpackHover -->|"call"| IsHeldDown_callee
    IsTouched_callee["IsTouched"]
    GetJetpackHover -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    GetJetpackHover -->|"call"| IsTouched_callee
    IsPressed_callee["IsPressed"]
    GetJetpackHover -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    GetJetpackHover -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    GetJetpackHover -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    GetJetpackHover -->|"call"| IsPressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetJetpackHover` | `CPad` | `0x331350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dd0f0` | No | Yes | GetInputType |
| `IsHeldDown` | `CTouchInterface` | `0x31e6c0` | `0x5dd104` | No | Yes | IsHeldDown |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dd118` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dd130` | No | Yes | IsTouched |
| `IsPressed` | `CHID` | `0x326690` | `0x5dd140` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x5dd150` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x5dd168` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x5dd180` | No | Yes | IsPressed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a58` | — | — | DATA | No | Yes |
| `0x33135c` | CPad::GetJetpackHover | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878af8` | — | — | INDIRECTION | No | Yes |
| `0x8d0c80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetJetpackHover | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

