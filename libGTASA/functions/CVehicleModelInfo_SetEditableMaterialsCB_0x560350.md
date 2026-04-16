# Function: `SetEditableMaterialsCB`

> **Qualified Name:** `CVehicleModelInfo::SetEditableMaterialsCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560350` |
| **Signature** | `RpAtomic * SetEditableMaterialsCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x560350` .. `0x5603af` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1934
DWARF DIE: 81addc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560350
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpAtomic * SetEditableMaterialsCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAtomicId @ 0x3252b0 | CVisibilityPlugins
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * TYPE: uint | uint
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 */

/* VehicleModelInfo.cpp:1934
   DWARF DIE: 81addc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVehicleModelInfo::SetEditableMaterialsCB(RpAtomic *pAtomic,void *pData)

{
  uint uVar1;
  
  if (((pAtomic->object).object.flags >> 2 & 1) != 0) {
    uVar1 = CVisibilityPlugins::GetAtomicId(pAtomic);
    if ((uVar1 >> 0xc & 1) != 0) {
      RpGeometryForAllMaterials(pAtomic->geometry,RemoveWindowAlphaCB,pData);
    }
    RpGeometryForAllMaterials(pAtomic->geometry,SetEditableMaterialsCB,pData);
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x560360` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x560360` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x560360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x560368` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x560368` | **CBRANCH** | `` | `(ram, 0x5603a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x560368` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x560368` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x560370` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x560374` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x560374` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x560374` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x560374` | **CBRANCH** | `` | `(ram, 0x56038c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x56037c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x56037c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x560388` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000027, 8), (...` | Direct function call |
| 16 | `0x560388` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x560300, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x560390` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x560390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56039c` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x1000001f, 8), (...` | Direct function call |
| 20 | `0x56039c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x560010, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5603a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 22 | `0x5603ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 31 | 32 | 1 |
| pAtomic | (register, 0x4000, 8) | ? | — | 31 | 163 | 132 |
| pData | (register, 0x4008, 8) | ? | — | 44 | 52 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560350 | — |
| block_1 | BlockNode | B1 | 0x56036c | — |
| block_2 | BlockNode | B2 | 0x560378 | — |
| block_3 | BlockNode | B3 | 0x56038c | — |
| block_4 | BlockNode | B4 | 0x5603a0 | — |
| stmt_0 | StmtNode | load | 0x560360 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x560360 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x560360 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x560360 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004f, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x560368 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x560368 | 5 |
| expr_11 | ExprNode | None (ram, 0x5603a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x560368 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x560368 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | call | 0x560370 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x560374 | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x560374 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x560374 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x560374 | 12 |
| expr_25 | ExprNode | None (ram, 0x56038c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x56037c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56037c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | call | 0x560388 | 15 |
| expr_31 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000027, 8), (reg... | — | — |
| stmt_32 | StmtNode | assignment | 0x560388 | 16 |
| expr_33 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x560300, 8) | — | — |
| stmt_34 | StmtNode | load | 0x560390 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x560390 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | call | 0x56039c | 19 |
| expr_39 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x1000001f, 8), (reg... | — | — |
| stmt_40 | StmtNode | assignment | 0x56039c | 20 |
| expr_41 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x560010, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5603a4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x5603ac | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560360 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x560360 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x560360 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x560360 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004f, 8), (const, 0x2, 8) | inferred |
| 4 | 0x560368 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 5 | 0x560368 | if ((unique, 0x30c00, 1)) goto (ram, 0x5603a0, 1) |  | (ram, 0x5603a0, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x560368 | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 7 | 0x560368 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 8 | 0x560370 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x560374 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 10 | 0x560374 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x560374 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x560374 | if ((unique, 0x30c00, 1)) goto (ram, 0x56038c, 1) |  | (ram, 0x56038c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x56037c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x56037c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x560388 | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000027, 8), (register, 0x4008, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000027, 8),... | inferred |
| 16 | 0x560388 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x560300, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x560300, 8) | inferred |
| 17 | 0x560390 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x560390 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x56039c | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x1000001f, 8), (register, 0x4008, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x1000001f, 8),... | inferred |
| 20 | 0x56039c | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x560010, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x560010, 8) | inferred |
| 21 | 0x5603a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x5603ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x560350\n0x560368"]
    BB1["Block 1\n0x56036c\n0x560374"]
    BB2["Block 2\n0x560378\n0x560388"]
    BB3["Block 3\n0x56038c\n0x56039c"]
    BB4["Block 4\n0x5603a0\n0x5603ac"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560350 | 0x560368 | 0 | 2 |
| 1 | 0x56036c | 0x560374 | 1 | 2 |
| 2 | 0x560378 | 0x560388 | 1 | 1 |
| 3 | 0x56038c | 0x56039c | 2 | 1 |
| 4 | 0x5603a0 | 0x5603ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x560350\n0x56036b"]
    BB1["Block 1\n0x56036c\n0x560377"]
    BB2["Block 2\n0x560378\n0x56038b"]
    BB3["Block 3\n0x56038c\n0x56039f"]
    BB4["Block 4\n0x5603a0\n0x5603af"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560350 | 0x56036b | 7 |
| 1 | 0x56036c | 0x560377 | 3 |
| 2 | 0x560378 | 0x56038b | 5 |
| 3 | 0x56038c | 0x56039f | 5 |
| 4 | 0x5603a0 | 0x5603af | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3252b0, 8) |
| call_arg | callee: (ram, 0x327c90, 8) |
| call_arg | callee: (ram, 0x327c90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetEditableMaterialsCB["SetEditableMaterialsCB"]
    SetEditableMaterialsCB_caller["SetEditableMaterialsCB"]
    SetEditableMaterialsCB_caller --> SetEditableMaterialsCB
    GetAtomicId_callee["GetAtomicId"]
    SetEditableMaterialsCB -->|"call"| GetAtomicId_callee
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    SetEditableMaterialsCB -->|"call"| RpGeometryForAllMaterials_callee
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    SetEditableMaterialsCB -->|"call"| RpGeometryForAllMaterials_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEditableMaterialsCB` | `CVehicleModelInfo` | `0x3306f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x560370` | No | Yes | GetAtomicId |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x560388` | No | Yes | RpGeometryForAllMaterials |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x56039c` | No | Yes | RpGeometryForAllMaterials |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949428` | — | — | DATA | No | Yes |
| `0x951860` | — | — | DATA | No | Yes |
| `0x3306fc` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875a70` | — | — | INDIRECTION | No | Yes |
| `0x8c47c0` | — | — | DATA | No | Yes |
| `0x5603cc` | CVehicleModelInfo::SetEditableMaterials | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
