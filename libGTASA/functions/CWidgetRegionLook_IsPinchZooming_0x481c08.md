# Function: `IsPinchZooming`

> **Qualified Name:** `CWidgetRegionLook::IsPinchZooming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481c08` |
| **Signature** | `bool IsPinchZooming(CWidgetRegionLook * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionLook` |
| **Class** | `CWidgetRegionLook` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x481c08` .. `0x481c7b` |

## Function Metadata

**Comment:**

WidgetRegionLook.cpp:202
DWARF DIE: 3df6c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsPinchZooming(CWidgetRegionLook * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x481c08
 * Qualified namespace: CWidgetRegionLook
 * Class / struct (namespace): CWidgetRegionLook
 * Signature: bool IsPinchZooming(CWidgetRegionLook * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: IsPinchZooming @ 0x326450 | CWidget
 * TYPE: CVector2D * | CVector2D
 * TYPE: CWidgetRegionLook * | CWidgetRegionLook
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetRegionLook": ignoring multiple overlapping fields */
/* WidgetRegionLook.cpp:202
   DWARF DIE: 3df6c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsPinchZooming(CWidgetRegionLook * this, CVector2D * pVecOut) */

bool __thiscall CWidgetRegionLook::IsPinchZooming(CWidgetRegionLook *this,CVector2D *pVecOut)

{
  bool bVar1;
  int iVar2;
  
  if ((CTheScripts::pActiveScripts != (CRunningScript *)0x0) &&
     (iVar2 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"barb"), iVar2 == 0)) {
    return false;
  }
  bVar1 = CHID::Implements(HID_MAPPING_CAMERA_CLOSER);
  if (bVar1) {
    bVar1 = CHID::IsReleased(HID_MAPPING_CAMERA_CLOSER);
    return bVar1;
  }
  bVar1 = CWidget::IsPinchZooming((CWidget *)this,pVecOut);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x481c28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x481c28` | **CBRANCH** | `` | `(ram, 0x481c40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x481c30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x481c38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000036, 8), (unique, 0x10000026, 8)` | Direct function call |
| 4 | `0x481c38` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x481c38` | **COPY** | `(unique, 0x10000026, 8)` | `(const, 0x83e376, 8)` | Direct copy/assignment of a value |
| 6 | `0x481c38` | **CAST** | `(unique, 0x10000036, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x481c3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x481c3c` | **CBRANCH** | `` | `(ram, 0x481c70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x481c40` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x481c44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x9, 4)` | Direct function call |
| 11 | `0x481c44` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x481c48` | **CBRANCH** | `` | `(ram, 0x481c5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x481c58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x9, 4)` | Direct function call |
| 14 | `0x481c58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x481c58` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 16 | `0x481c58` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x481c58` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 18 | `0x481c6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326450, 8), (unique, 0x1000003e, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x481c6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x481c6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 21 | `0x481c6c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x481c6c` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 23 | `0x481c6c` | **CAST** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x481c78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x481c78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x481c78` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecOut | (register, 0x4008, 8) | ? | — | 86 | 86 | 0 |
| this | (register, 0x4000, 8) | ? | — | 213 | 213 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 44 | 45 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 49 | 54 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 86 | 144 | 58 |
| bVar1 | (register, 0x4000, 1) | ? | — | 69 | 143 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOut | CVector2D * | 1 |
| this | CWidgetRegionLook * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x481c08 | — |
| block_1 | BlockNode | B1 | 0x481c2c | — |
| block_2 | BlockNode | B2 | 0x481c70 | — |
| block_3 | BlockNode | B3 | 0x481c40 | — |
| block_4 | BlockNode | B4 | 0x481c5c | — |
| block_5 | BlockNode | B5 | 0x481c4c | — |
| stmt_0 | StmtNode | assignment | 0x481c28 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x481c28 | 1 |
| expr_3 | ExprNode | None (ram, 0x481c40, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x481c30 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x481c38 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000036, 8), (unique, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x481c38 | 4 |
| expr_9 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x2c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x481c38 | 5 |
| expr_11 | ExprNode | (unique, 0x10000026, 8) (const, 0x83e376, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x481c38 | 6 |
| expr_13 | ExprNode | (unique, 0x10000036, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x481c3c | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x481c3c | 8 |
| expr_17 | ExprNode | None (ram, 0x481c70, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x481c40 | 9 |
| expr_19 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_20 | StmtNode | call | 0x481c44 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x9, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x481c44 | 11 |
| expr_23 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x481c48 | 12 |
| expr_25 | ExprNode | None (ram, 0x481c5c, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | call | 0x481c58 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x9, 4) | — | — |
| stmt_28 | StmtNode | return | 0x481c58 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x481c58 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x481c58 | 16 |
| expr_33 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x481c58 | 17 |
| expr_35 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_36 | StmtNode | call | 0x481c6c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x326450, 8), (unique, 0x1000003e, 8), (register,... | — | — |
| stmt_38 | StmtNode | return | 0x481c6c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x481c6c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x481c6c | 21 |
| expr_43 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x56, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x481c6c | 22 |
| expr_45 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x481c6c | 23 |
| expr_47 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x481c78 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x481c78 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x481c78 | 26 |
| expr_53 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x481c28 | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 1 | 0x481c28 | if ((unique, 0x31600, 1)) goto (ram, 0x481c40, 1) |  | (ram, 0x481c40, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x481c30 | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 3 | 0x481c38 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000036, 8), (unique, 0x10000026, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000036, 8), (unique, 0x10000026, 8) | inferred |
| 4 | 0x481c38 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x2c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x2c, 4) | inferred |
| 5 | 0x481c38 | (unique, 0x10000026, 8) = copy((const, 0x83e376, 8)) | (unique, 0x10000026, 8) | (const, 0x83e376, 8) | inferred |
| 6 | 0x481c38 | (unique, 0x10000036, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000036, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x481c3c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x481c3c | if ((unique, 0x31500, 1)) goto (ram, 0x481c70, 1) |  | (ram, 0x481c70, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x481c40 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 10 | 0x481c44 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x9, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x9, 4) | inferred |
| 11 | 0x481c44 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x31, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x31, 4) | inferred |
| 12 | 0x481c48 | if ((register, 0x4000, 1)) goto (ram, 0x481c5c, 1) |  | (ram, 0x481c5c, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x481c58 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x9, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x9, 4) | inferred |
| 14 | 0x481c58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x481c58 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 16 | 0x481c58 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x45, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x45, 4) | inferred |
| 17 | 0x481c58 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 18 | 0x481c6c | (register, 0x4000, 1) = (ram, 0x326450, 8)((unique, 0x1000003e, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326450, 8), (unique, 0x1000003e, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x481c6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x481c6c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 21 | 0x481c6c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x56, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x56, 4) | inferred |
| 22 | 0x481c6c | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 23 | 0x481c6c | (unique, 0x1000003e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x481c78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x481c78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x481c78 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x481c08\n0x481c28"]
    BB1["Block 1\n0x481c2c\n0x481c3c"]
    BB2["Block 2\n0x481c70\n0x481c78"]
    BB3["Block 3\n0x481c40\n0x481c48"]
    BB4["Block 4\n0x481c5c\n0x481c6c"]
    BB5["Block 5\n0x481c4c\n0x481c58"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x481c08 | 0x481c28 | 0 | 2 |
| 1 | 0x481c2c | 0x481c3c | 1 | 2 |
| 2 | 0x481c70 | 0x481c78 | 1 | 0 |
| 3 | 0x481c40 | 0x481c48 | 2 | 2 |
| 4 | 0x481c5c | 0x481c6c | 1 | 0 |
| 5 | 0x481c4c | 0x481c58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x481c08\n0x481c2b"]
    BB1["Block 1\n0x481c2c\n0x481c3f"]
    BB2["Block 2\n0x481c40\n0x481c4b"]
    BB3["Block 3\n0x481c4c\n0x481c5b"]
    BB4["Block 4\n0x481c5c\n0x481c6f"]
    BB5["Block 5\n0x481c70\n0x481c7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x481c08 | 0x481c2b | 9 |
| 1 | 0x481c2c | 0x481c3f | 5 |
| 2 | 0x481c40 | 0x481c4b | 3 |
| 3 | 0x481c4c | 0x481c5b | 4 |
| 4 | 0x481c5c | 0x481c6f | 5 |
| 5 | 0x481c70 | 0x481c7b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOut | CVector2D * |
| parameter | this | CWidgetRegionLook * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPinchZooming["IsPinchZooming"]
    strcmp_callee["strcmp"]
    IsPinchZooming -->|"call"| strcmp_callee
    Implements_callee["Implements"]
    IsPinchZooming -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    IsPinchZooming -->|"call"| IsReleased_callee
    IsPinchZooming_callee["IsPinchZooming"]
    IsPinchZooming -->|"call"| IsPinchZooming_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x481c38` | No | Yes | strcmp |
| `Implements` | `CHID` | `0x321cd0` | `0x481c44` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x481c58` | No | Yes | IsReleased |
| `IsPinchZooming` | `CWidget` | `0x326450` | `0x481c6c` | No | Yes | IsPinchZooming |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fde8` | — | — | INDIRECTION | No | Yes |
| `0x8ace70` | — | — | DATA | No | Yes |
| `0x92a0a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionLook::IsPinchZooming | CWidgetRegionLook | WRITE | Yes | Yes |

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
