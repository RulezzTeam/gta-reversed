# Function: `HeightAboveCeiling`

> **Qualified Name:** `CVehicle::HeightAboveCeiling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a9630` |
| **Signature** | `float HeightAboveCeiling(CVehicle * this, float Height, eFlightModel nType)` |
| **Return Type** | `float` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7a9630` .. `0x7a96c3` |

## Function Metadata

**Comment:**

Vehicle.cpp:3553
DWARF DIE: 11c3284
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float HeightAboveCeiling(CVehicle * this, float Height, eFlightModel nType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a9630
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: float HeightAboveCeiling(CVehicle * this, float Height, eFlightModel nType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: eFlightModel | eFlightModel
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3553
   DWARF DIE: 11c3284
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float HeightAboveCeiling(CVehicle * this, float Height, eFlightModel
   nType) */

float __thiscall CVehicle::HeightAboveCeiling(CVehicle *this,float Height,eFlightModel nType)

{
  float fVar1;
  
  if (nType - FLIGHTMODEL_RCPLANE < 2) {
    if (Height < 500.0) {
      return -1.0;
    }
    if (950.0 <= Height) {
      if (Height < 1500.0) {
        return -1.0;
      }
      return Height + -1000.0 + 500.0;
    }
    fVar1 = -500.0;
  }
  else {
    if (Height < 800.0) {
      return -1.0;
    }
    fVar1 = -800.0;
  }
  return Height + fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a9630` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x7a9638` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2 | `0x7a9638` | **CBRANCH** | `` | `(ram, 0x7a966c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7a9648` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point less-than |
| 4 | `0x7a964c` | **CBRANCH** | `` | `(ram, 0x7a9694, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7a9658` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x446d8000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 6 | `0x7a965c` | **CBRANCH** | `` | `(ram, 0x7a969c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7a9664` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc3fa0000, 4)` | Direct copy/assignment of a value |
| 8 | `0x7a9668` | **BRANCH** | `` | `(ram, 0x7a9690, 1)` | Unconditional jump to target address |
| 9 | `0x7a9674` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x44480000, 4)` | Floating-point less-than |
| 10 | `0x7a9678` | **CBRANCH** | `` | `(ram, 0x7a9688, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7a9684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 12 | `0x7a9684` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 13 | `0x7a968c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc4480000, 4)` | Direct copy/assignment of a value |
| 14 | `0x7a9690` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 15 | `0x7a9690` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7a9698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 17 | `0x7a9698` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 18 | `0x7a9698` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 19 | `0x7a9698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 20 | `0x7a9698` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 21 | `0x7a9698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 22 | `0x7a96a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x44bb8000, 4)` | Floating-point less-than |
| 23 | `0x7a96a8` | **CBRANCH** | `` | `(ram, 0x7a9694, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7a96b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point addition |
| 25 | `0x7a96b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point addition |
| 26 | `0x7a96c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 27 | `0x7a96c0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5020, 4) | ? | — | 70 | 241 | 171 |
| fVar1 | (register, 0x5020, 4) | ? | — | 64 | 241 | 177 |
| fVar1 | (register, 0x5020, 4) | ? | — | 156 | 241 | 85 |
| nType | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| Height | (register, 0x5000, 4) | ? | — | 70 | 294 | 224 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nType | eFlightModel | 1 |
| Height | float | 1 |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Height | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5020, 4) | 0x7a9690 | FLOAT_ADD@0x7a9690 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a9630 | — |
| block_1 | BlockNode | B1 | 0x7a966c | — |
| block_2 | BlockNode | B2 | 0x7a967c | — |
| block_3 | BlockNode | B3 | 0x7a9688 | — |
| block_4 | BlockNode | B4 | 0x7a963c | — |
| block_5 | BlockNode | B5 | 0x7a9694 | — |
| block_6 | BlockNode | B6 | 0x7a9650 | — |
| block_7 | BlockNode | B7 | 0x7a969c | — |
| block_8 | BlockNode | B8 | 0x7a96ac | — |
| block_9 | BlockNode | B9 | 0x7a9694 | — |
| block_10 | BlockNode | B10 | 0x7a9660 | — |
| block_11 | BlockNode | B11 | 0x7a9690 | — |
| stmt_0 | StmtNode | assignment | 0x7a9630 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a9638 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7a9638 | 2 |
| expr_5 | ExprNode | None (ram, 0x7a966c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a9648 | 3 |
| expr_7 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7a964c | 4 |
| expr_9 | ExprNode | None (ram, 0x7a9694, 1), (register, 0x100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a9658 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (const, 0x446d8000, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7a965c | 6 |
| expr_13 | ExprNode | None (ram, 0x7a969c, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a9664 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0xc3fa0000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7a9668 | 8 |
| expr_17 | ExprNode | None (ram, 0x7a9690, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a9674 | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x44480000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7a9678 | 10 |
| expr_21 | ExprNode | None (ram, 0x7a9688, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | return | 0x7a9684 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a9684 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a968c | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0xc4480000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a9690 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a9690 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | return | 0x7a9698 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a9698 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a9698 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_38 | StmtNode | return | 0x7a9698 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a9698 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_42 | StmtNode | return | 0x7a9698 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a96a4 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x44bb8000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7a96a8 | 23 |
| expr_47 | ExprNode | None (ram, 0x7a9694, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a96b4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a96b8 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_52 | StmtNode | return | 0x7a96c0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a96c0 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a9630 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 1 | 0x7a9638 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 2 | 0x7a9638 | if ((unique, 0x1d00, 1)) goto (ram, 0x7a966c, 1) |  | (ram, 0x7a966c, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x7a9648 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 4 | 0x7a964c | if ((register, 0x100, 1)) goto (ram, 0x7a9694, 1) |  | (ram, 0x7a9694, 1), (register, 0x100, 1) | inferred |
| 5 | 0x7a9658 | (register, 0x100, 1) = float_lessequal((const, 0x446d8000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x446d8000, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x7a965c | if ((register, 0x100, 1)) goto (ram, 0x7a969c, 1) |  | (ram, 0x7a969c, 1), (register, 0x100, 1) | inferred |
| 7 | 0x7a9664 | (register, 0x5020, 4) = copy((const, 0xc3fa0000, 4)) | (register, 0x5020, 4) | (const, 0xc3fa0000, 4) | inferred |
| 8 | 0x7a9668 | branch((ram, 0x7a9690, 1)) |  | (ram, 0x7a9690, 1) | inferred |
| 9 | 0x7a9674 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x44480000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x44480000, 4) | inferred |
| 10 | 0x7a9678 | if ((register, 0x100, 1)) goto (ram, 0x7a9688, 1) |  | (ram, 0x7a9688, 1), (register, 0x100, 1) | inferred |
| 11 | 0x7a9684 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 12 | 0x7a9684 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 13 | 0x7a968c | (register, 0x5020, 4) = copy((const, 0xc4480000, 4)) | (register, 0x5020, 4) | (const, 0xc4480000, 4) | inferred |
| 14 | 0x7a9690 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x7a9690 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x7a9698 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 17 | 0x7a9698 | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 18 | 0x7a9698 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 19 | 0x7a9698 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 20 | 0x7a9698 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 21 | 0x7a9698 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 22 | 0x7a96a4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x44bb8000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x44bb8000, 4) | inferred |
| 23 | 0x7a96a8 | if ((register, 0x100, 1)) goto (ram, 0x7a9694, 1) |  | (ram, 0x7a9694, 1), (register, 0x100, 1) | inferred |
| 24 | 0x7a96b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 25 | 0x7a96b8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 26 | 0x7a96c0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 27 | 0x7a96c0 | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9630\n0x7a9638"]
    BB1["Block 1\n0x7a966c\n0x7a9678"]
    BB2["Block 2\n0x7a967c\n0x7a9684"]
    BB3["Block 3\n0x7a9688\n0x7a968c"]
    BB4["Block 4\n0x7a963c\n0x7a964c"]
    BB5["Block 5\n0x7a9694\n0x7a9698"]
    BB6["Block 6\n0x7a9650\n0x7a965c"]
    BB7["Block 7\n0x7a969c\n0x7a96a8"]
    BB8["Block 8\n0x7a96ac\n0x7a96c0"]
    BB9["Block 9\n0x7a9694\n0x7a9698"]
    BB10["Block 10\n0x7a9660\n0x7a9668"]
    BB11["Block 11\n0x7a9690\n0x7a9698"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a9630 | 0x7a9638 | 0 | 2 |
| 1 | 0x7a966c | 0x7a9678 | 1 | 2 |
| 2 | 0x7a967c | 0x7a9684 | 1 | 0 |
| 3 | 0x7a9688 | 0x7a968c | 1 | 1 |
| 4 | 0x7a963c | 0x7a964c | 1 | 2 |
| 5 | 0x7a9694 | 0x7a9698 | 1 | 0 |
| 6 | 0x7a9650 | 0x7a965c | 1 | 2 |
| 7 | 0x7a969c | 0x7a96a8 | 1 | 2 |
| 8 | 0x7a96ac | 0x7a96c0 | 1 | 0 |
| 9 | 0x7a9694 | 0x7a9698 | 1 | 0 |
| 10 | 0x7a9660 | 0x7a9668 | 1 | 1 |
| 11 | 0x7a9690 | 0x7a9698 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9630\n0x7a963b"]
    BB1["Block 1\n0x7a963c\n0x7a964f"]
    BB2["Block 2\n0x7a9650\n0x7a965f"]
    BB3["Block 3\n0x7a9660\n0x7a966b"]
    BB4["Block 4\n0x7a966c\n0x7a967b"]
    BB5["Block 5\n0x7a967c\n0x7a9687"]
    BB6["Block 6\n0x7a9688\n0x7a968f"]
    BB7["Block 7\n0x7a9690\n0x7a9693"]
    BB8["Block 8\n0x7a9694\n0x7a969b"]
    BB9["Block 9\n0x7a969c\n0x7a96ab"]
    BB10["Block 10\n0x7a96ac\n0x7a96c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a9630 | 0x7a963b | 3 |
| 1 | 0x7a963c | 0x7a964f | 5 |
| 2 | 0x7a9650 | 0x7a965f | 4 |
| 3 | 0x7a9660 | 0x7a966b | 3 |
| 4 | 0x7a966c | 0x7a967b | 4 |
| 5 | 0x7a967c | 0x7a9687 | 3 |
| 6 | 0x7a9688 | 0x7a968f | 2 |
| 7 | 0x7a9690 | 0x7a9693 | 1 |
| 8 | 0x7a9694 | 0x7a969b | 2 |
| 9 | 0x7a969c | 0x7a96ab | 4 |
| 10 | 0x7a96ac | 0x7a96c3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 6 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nType | eFlightModel |
| parameter | Height | float |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    HeightAboveCeiling["HeightAboveCeiling"]
    HeightAboveCeiling_caller["HeightAboveCeiling"]
    HeightAboveCeiling_caller --> HeightAboveCeiling
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HeightAboveCeiling` | `CVehicle` | `0x31f4e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b20` | — | — | DATA | No | Yes |
| `0x31f4ec` | CVehicle::HeightAboveCeiling | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885990` | — | — | INDIRECTION | No | Yes |
| `0x906e88` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
