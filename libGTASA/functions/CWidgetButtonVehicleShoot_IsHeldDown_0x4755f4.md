# Function: `IsHeldDown`

> **Qualified Name:** `CWidgetButtonVehicleShoot::IsHeldDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4755f4` |
| **Signature** | `bool IsHeldDown(CWidgetButtonVehicleShoot * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetButtonVehicleShoot` |
| **Class** | `CWidgetButtonVehicleShoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x4755f4` .. `0x475663` |

## Function Metadata

**Comment:**

WidgetButtonVehicleShoot.cpp:61
DWARF DIE: 33e84f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsHeldDown(CWidgetButtonVehicleShoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4755f4
 * Qualified namespace: CWidgetButtonVehicleShoot
 * Class / struct (namespace): CWidgetButtonVehicleShoot
 * Signature: bool IsHeldDown(CWidgetButtonVehicleShoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: IsTouched @ 0x31e1f0 | CWidget
 * TYPE: bool | bool
 * TYPE: CWidgetButtonVehicleShoot * | CWidgetButtonVehicleShoot
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonVehicleShoot.cpp:61
   DWARF DIE: 33e84f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsHeldDown(CWidgetButtonVehicleShoot * this) */

bool __thiscall CWidgetButtonVehicleShoot::IsHeldDown(CWidgetButtonVehicleShoot *this)

{
  bool bVar1;
  
  bVar1 = CHID::Implements((this->super_CWidgetButton).super_CWidget.m_HIDMapping);
  if ((bVar1) && (bVar1 = CHID::Implements(HID_MAPPING_ATTACK), bVar1)) {
    bVar1 = CHID::IsPressed((this->super_CWidgetButton).super_CWidget.m_HIDMapping,(float *)0x0);
    if (bVar1) {
      bVar1 = CHID::IsPressed(HID_MAPPING_ATTACK,(float *)0x0);
      return bVar1;
    }
    return false;
  }
  bVar1 = CWidget::IsTouched((CWidget *)this,(CVector2D *)0x0);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x475604` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x475604` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x475604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x475608` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 5 | `0x47560c` | **CBRANCH** | `` | `(ram, 0x475640, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x475614` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1, 4)` | Direct function call |
| 7 | `0x475618` | **CBRANCH** | `` | `(ram, 0x475640, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x47561c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x47561c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47561c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47561c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x475624` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 13 | `0x475628` | **CBRANCH** | `` | `(ram, 0x475654, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x47563c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 15 | `0x47563c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x47563c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 17 | `0x475650` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e1f0, 8), (unique, 0x10000080, 8), (const, 0x0, 8)` | Direct function call |
| 18 | `0x475650` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x475650` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 20 | `0x475650` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x475660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x475660` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 21 | 26 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 29 | 34 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 83 | 136 | 53 |
| bVar1 | (register, 0x4000, 1) | ? | — | 40 | 45 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 57 | 134 | 77 |
| this | (register, 0x4000, 8) | ? | — | 196 | 206 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonVehicleShoot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4755f4 | — |
| block_1 | BlockNode | B1 | 0x475610 | — |
| block_2 | BlockNode | B2 | 0x475640 | — |
| block_3 | BlockNode | B3 | 0x47561c | — |
| block_4 | BlockNode | B4 | 0x475654 | — |
| block_5 | BlockNode | B5 | 0x47562c | — |
| stmt_0 | StmtNode | load | 0x475604 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x475604 | 1 |
| expr_3 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x475604 | 2 |
| expr_5 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x475604 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x475608 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x47560c | 5 |
| expr_11 | ExprNode | None (ram, 0x475640, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | call | 0x475614 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x475618 | 7 |
| expr_15 | ExprNode | None (ram, 0x475640, 1), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | load | 0x47561c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47561c | 9 |
| expr_19 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47561c | 10 |
| expr_21 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47561c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x475624 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x475628 | 13 |
| expr_27 | ExprNode | None (ram, 0x475654, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | call | 0x47563c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x47563c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x47563c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | call | 0x475650 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x31e1f0, 8), (unique, 0x10000080, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | return | 0x475650 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x475650 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x475650 | 20 |
| expr_41 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x475660 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x475660 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x475604 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x475604 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 3 | 0x475604 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 4 | 0x475608 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | inferred |
| 5 | 0x47560c | if ((register, 0x4000, 1)) goto (ram, 0x475640, 1) |  | (ram, 0x475640, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x475614 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x1, 4) | inferred |
| 7 | 0x475618 | if ((register, 0x4000, 1)) goto (ram, 0x475640, 1) |  | (ram, 0x475640, 1), (register, 0x4000, 1) | inferred |
| 8 | 0x47561c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x47561c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47561c | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x47561c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x8, 8) | inferred |
| 12 | 0x475624 | (register, 0x4000, 1) = (ram, 0x326690, 8)((unique, 0x48f00, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | inferred |
| 13 | 0x475628 | if ((register, 0x4000, 1)) goto (ram, 0x475654, 1) |  | (ram, 0x475654, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x47563c | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x1, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 15 | 0x47563c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x47563c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 17 | 0x475650 | (register, 0x4000, 1) = (ram, 0x31e1f0, 8)((unique, 0x10000080, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31e1f0, 8), (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 18 | 0x475650 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x475650 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x475650 | (unique, 0x10000080, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x475660 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x475660 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4755f4\n0x47560c"]
    BB1["Block 1\n0x475610\n0x475618"]
    BB2["Block 2\n0x475640\n0x475650"]
    BB3["Block 3\n0x47561c\n0x475628"]
    BB4["Block 4\n0x475654\n0x475660"]
    BB5["Block 5\n0x47562c\n0x47563c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4755f4 | 0x47560c | 0 | 2 |
| 1 | 0x475610 | 0x475618 | 1 | 2 |
| 2 | 0x475640 | 0x475650 | 2 | 0 |
| 3 | 0x47561c | 0x475628 | 1 | 2 |
| 4 | 0x475654 | 0x475660 | 1 | 0 |
| 5 | 0x47562c | 0x47563c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4755f4\n0x47560f"]
    BB1["Block 1\n0x475610\n0x47561b"]
    BB2["Block 2\n0x47561c\n0x47562b"]
    BB3["Block 3\n0x47562c\n0x47563f"]
    BB4["Block 4\n0x475640\n0x475653"]
    BB5["Block 5\n0x475654\n0x475663"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4755f4 | 0x47560f | 7 |
| 1 | 0x475610 | 0x47561b | 3 |
| 2 | 0x47561c | 0x47562b | 4 |
| 3 | 0x47562c | 0x47563f | 5 |
| 4 | 0x475640 | 0x475653 | 5 |
| 5 | 0x475654 | 0x475663 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonVehicleShoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31e1f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsHeldDown["IsHeldDown"]
    Implements_callee["Implements"]
    IsHeldDown -->|"call"| Implements_callee
    Implements_callee["Implements"]
    IsHeldDown -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    IsHeldDown -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    IsHeldDown -->|"call"| IsPressed_callee
    IsTouched_callee["IsTouched"]
    IsHeldDown -->|"call"| IsTouched_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x475608` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x475614` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x475624` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x47563c` | No | Yes | IsPressed |
| `IsTouched` | `CWidget` | `0x31e1f0` | `0x475650` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f718` | — | — | INDIRECTION | No | Yes |
| `0x8ab0e8` | — | — | DATA | No | Yes |
| `0x927dd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonVehicleShoot::IsHeldDown | CWidgetButtonVehicleShoot | WRITE | Yes | Yes |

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
