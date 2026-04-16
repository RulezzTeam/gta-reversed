# Function: `SwimJumpJustDown`

> **Qualified Name:** `CPad::SwimJumpJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df07c` |
| **Signature** | `bool SwimJumpJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x5df07c` .. `0x5df0ff` |

## Function Metadata

**Comment:**

Pad.cpp:3739
DWARF DIE: a16045
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SwimJumpJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5df07c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool SwimJumpJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTargetingActive @ 0x32ce70 | CCamera
 * CALLEE: IsDoubleTapped @ 0x330910 | CTouchInterface
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * TYPE: bool | bool
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3739
   DWARF DIE: a16045
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SwimJumpJustDown(CPad * this) */

bool __thiscall CPad::SwimJumpJustDown(CPad *this)

{
  bool bVar1;
  HIDInputType HVar2;
  
  if ((this->DisablePlayerControls == 0) && (bVar1 = CCamera::IsTargetingActive(&TheCamera), !bVar1)
     ) {
    bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_SPRINT,true,1);
    if (bVar1) {
      return true;
    }
    bVar1 = CHID::IsReleased(HID_MAPPING_JUMP);
    if ((bVar1) ||
       ((bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_BUTTON_SWIM,false,1), bVar1 &&
        (HVar2 = CHID::GetInputType(), HVar2 == HID_INPUT_TYPE_TOUCH)))) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df088` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5df088` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5df08c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5df08c` | **CBRANCH** | `` | `(ram, 0x5df0a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5df098` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ce70, 8), (unique, 0x1000002e, 8)` | Direct function call |
| 5 | `0x5df098` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5df09c` | **CBRANCH** | `` | `(ram, 0x5df0b4, 1), (unique, 0x1000003f, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5df09c` | **BOOL_NEGATE** | `(unique, 0x1000003f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8 | `0x5df0b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x5df0b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x5df0b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x5df0b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5df0b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x5df0b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x5df0c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0xa8, 4), (const, 0x1, 1), (const, 0x1, 4)` | Direct function call |
| 15 | `0x5df0c8` | **CBRANCH** | `` | `(ram, 0x5df0a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5df0d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x3, 4)` | Direct function call |
| 17 | `0x5df0d4` | **CBRANCH** | `` | `(ram, 0x5df0e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5df0ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0x22, 4), (const, 0x0, 1), (const, 0x1, 4)` | Direct function call |
| 19 | `0x5df0f0` | **CBRANCH** | `` | `(ram, 0x5df0a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5df0f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 21 | `0x5df0f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x5df0f8` | **CBRANCH** | `` | `(ram, 0x5df0a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 25 | 270 | 245 |
| bVar1 | (register, 0x4000, 1) | ? | — | 50 | 55 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 60 | 65 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 73 | 78 | 5 |
| HVar2 | (register, 0x4000, 4) | ? | — | 80 | 81 | 1 |
| this | (register, 0x4000, 8) | ? | — | 268 | 268 | 0 |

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

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5df07c | — |
| block_1 | BlockNode | B1 | 0x5df090 | — |
| block_2 | BlockNode | B2 | 0x5df0b4 | — |
| block_3 | BlockNode | B3 | 0x5df0a4 | — |
| block_4 | BlockNode | B4 | 0x5df0cc | — |
| block_5 | BlockNode | B5 | 0x5df0e0 | — |
| block_6 | BlockNode | B6 | 0x5df0f4 | — |
| block_7 | BlockNode | B7 | 0x5df0a4 | — |
| block_8 | BlockNode | B8 | 0x5df0a0 | — |
| stmt_0 | StmtNode | load | 0x5df088 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5df088 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5df08c | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5df08c | 3 |
| expr_7 | ExprNode | None (ram, 0x5df0a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5df098 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x32ce70, 8), (unique, 0x1000002e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5df098 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5df09c | 6 |
| expr_13 | ExprNode | None (ram, 0x5df0b4, 1), (unique, 0x1000003f, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5df09c | 7 |
| expr_15 | ExprNode | (unique, 0x1000003f, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | return | 0x5df0b0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5df0b0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5df0b0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | return | 0x5df0b0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5df0b0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | return | 0x5df0b0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | call | 0x5df0c4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0xa8, 4), (const, 0x1, 1), ... | — | — |
| stmt_30 | StmtNode | branch | 0x5df0c8 | 15 |
| expr_31 | ExprNode | None (ram, 0x5df0a4, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | call | 0x5df0d0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5df0d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x5df0e0, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | call | 0x5df0ec | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0x22, 4), (const, 0x0, 1), ... | — | — |
| stmt_38 | StmtNode | branch | 0x5df0f0 | 19 |
| expr_39 | ExprNode | None (ram, 0x5df0a0, 1), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | call | 0x5df0f4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5df0f8 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5df0f8 | 22 |
| expr_45 | ExprNode | None (ram, 0x5df0a0, 1), (unique, 0x31300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5df088 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5df088 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5df08c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5df08c | if ((unique, 0x31300, 1)) goto (ram, 0x5df0a0, 1) |  | (ram, 0x5df0a0, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5df098 | (register, 0x4000, 1) = (ram, 0x32ce70, 8)((unique, 0x1000002e, 8)) | (register, 0x4000, 1) | (ram, 0x32ce70, 8), (unique, 0x1000002e, 8) | inferred |
| 5 | 0x5df098 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 6 | 0x5df09c | if ((unique, 0x1000003f, 1)) goto (ram, 0x5df0b4, 1) |  | (ram, 0x5df0b4, 1), (unique, 0x1000003f, 1) | inferred |
| 7 | 0x5df09c | (unique, 0x1000003f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000003f, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x5df0b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x5df0b0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x5df0b0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x5df0b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5df0b0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x5df0b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x5df0c4 | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0xa8, 4), (const, 0x1, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0xa8, 4), (const, 0x1, 1), (const, 0x1, 4) | inferred |
| 15 | 0x5df0c8 | if ((register, 0x4000, 1)) goto (ram, 0x5df0a4, 1) |  | (ram, 0x5df0a4, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x5df0d0 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x3, 4) | inferred |
| 17 | 0x5df0d4 | if ((register, 0x4000, 1)) goto (ram, 0x5df0e0, 1) |  | (ram, 0x5df0e0, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x5df0ec | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0x22, 4), (const, 0x0, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0x22, 4), (const, 0x0, 1), (const, 0x1, 4) | inferred |
| 19 | 0x5df0f0 | if ((register, 0x4000, 1)) goto (ram, 0x5df0a0, 1) |  | (ram, 0x5df0a0, 1), (register, 0x4000, 1) | inferred |
| 20 | 0x5df0f4 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 21 | 0x5df0f8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x5df0f8 | if ((unique, 0x31300, 1)) goto (ram, 0x5df0a0, 1) |  | (ram, 0x5df0a0, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5df07c\n0x5df08c"]
    BB1["Block 1\n0x5df090\n0x5df09c"]
    BB2["Block 2\n0x5df0b4\n0x5df0c8"]
    BB3["Block 3\n0x5df0a4\n0x5df0b0"]
    BB4["Block 4\n0x5df0cc\n0x5df0d4"]
    BB5["Block 5\n0x5df0e0\n0x5df0f0"]
    BB6["Block 6\n0x5df0f4\n0x5df0f8"]
    BB7["Block 7\n0x5df0a4\n0x5df0dc"]
    BB8["Block 8\n0x5df0a0\n0x5df0b0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df07c | 0x5df08c | 0 | 2 |
| 1 | 0x5df090 | 0x5df09c | 1 | 2 |
| 2 | 0x5df0b4 | 0x5df0c8 | 1 | 2 |
| 3 | 0x5df0a4 | 0x5df0b0 | 1 | 0 |
| 4 | 0x5df0cc | 0x5df0d4 | 1 | 2 |
| 5 | 0x5df0e0 | 0x5df0f0 | 1 | 2 |
| 6 | 0x5df0f4 | 0x5df0f8 | 1 | 2 |
| 7 | 0x5df0a4 | 0x5df0dc | 2 | 0 |
| 8 | 0x5df0a0 | 0x5df0b0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5df07c\n0x5df08f"]
    BB1["Block 1\n0x5df090\n0x5df09f"]
    BB2["Block 2\n0x5df0a0\n0x5df0a3"]
    BB3["Block 3\n0x5df0a4\n0x5df0b3"]
    BB4["Block 4\n0x5df0b4\n0x5df0cb"]
    BB5["Block 5\n0x5df0cc\n0x5df0d7"]
    BB6["Block 6\n0x5df0d8\n0x5df0df"]
    BB7["Block 7\n0x5df0e0\n0x5df0f3"]
    BB8["Block 8\n0x5df0f4\n0x5df0fb"]
    BB9["Block 9\n0x5df0fc\n0x5df0ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB3
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5df07c | 0x5df08f | 5 |
| 1 | 0x5df090 | 0x5df09f | 4 |
| 2 | 0x5df0a0 | 0x5df0a3 | 1 |
| 3 | 0x5df0a4 | 0x5df0b3 | 4 |
| 4 | 0x5df0b4 | 0x5df0cb | 6 |
| 5 | 0x5df0cc | 0x5df0d7 | 3 |
| 6 | 0x5df0d8 | 0x5df0df | 2 |
| 7 | 0x5df0e0 | 0x5df0f3 | 5 |
| 8 | 0x5df0f4 | 0x5df0fb | 2 |
| 9 | 0x5df0fc | 0x5df0ff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ce70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330910, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x330910, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |

## Call Graph

```mermaid
flowchart LR
    SwimJumpJustDown["SwimJumpJustDown"]
    SwimJumpJustDown_caller["SwimJumpJustDown"]
    SwimJumpJustDown_caller --> SwimJumpJustDown
    IsTargetingActive_callee["IsTargetingActive"]
    SwimJumpJustDown -->|"call"| IsTargetingActive_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    SwimJumpJustDown -->|"call"| IsDoubleTapped_callee
    IsReleased_callee["IsReleased"]
    SwimJumpJustDown -->|"call"| IsReleased_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    SwimJumpJustDown -->|"call"| IsDoubleTapped_callee
    GetInputType_callee["GetInputType"]
    SwimJumpJustDown -->|"call"| GetInputType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SwimJumpJustDown` | `CPad` | `0x32b770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTargetingActive` | `CCamera` | `0x32ce70` | `0x5df098` | No | Yes | IsTargetingActive |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5df0c4` | No | Yes | IsDoubleTapped |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x5df0d0` | No | Yes | IsReleased |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5df0ec` | No | Yes | IsDoubleTapped |
| `GetInputType` | `CHID` | `0x319b50` | `0x5df0f4` | No | Yes | GetInputType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c68` | — | — | DATA | No | Yes |
| `0x32b77c` | CPad::SwimJumpJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c78` | — | — | INDIRECTION | No | Yes |
| `0x8d1248` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::SwimJumpJustDown | CPad | WRITE | Yes | Yes |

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

