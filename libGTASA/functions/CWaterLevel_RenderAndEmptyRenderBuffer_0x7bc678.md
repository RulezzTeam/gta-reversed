# Function: `RenderAndEmptyRenderBuffer`

> **Qualified Name:** `CWaterLevel::RenderAndEmptyRenderBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bc678` |
| **Signature** | `void RenderAndEmptyRenderBuffer(CWaterLevel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7bc678` .. `0x7bc6ef` |

## Function Metadata

**Comment:**

WaterLevel.cpp:4984
DWARF DIE: 11e7468
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bc678
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderAndEmptyRenderBuffer(CWaterLevel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: CWaterLevel * | CWaterLevel
 * TYPE: void * | void
 */

/* WaterLevel.cpp:4984
   DWARF DIE: 11e7468
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CWaterLevel::RenderAndEmptyRenderBuffer(CWaterLevel *this)

{
  void *pvVar1;
  
  if (TempBufferVerticesStored != 0) {
    LittleTest();
    pvVar1 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1);
    if (pvVar1 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive
                (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
      RwIm3DEnd();
    }
  }
  TempBufferVerticesStored = 0;
  TempBufferIndicesStored = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bc690` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7bc690` | **CBRANCH** | `` | `(ram, 0x7bc6d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7bc694` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 3 | `0x7bc694` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7bc694` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7bc6ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000036, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 6 | `0x7bc6ac` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7bc6ac` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7bc6ac` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7bc6ac` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0x10000026, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x7bc6b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7bc6b0` | **CBRANCH** | `` | `(ram, 0x7bc6d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7bc6cc` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000002e, 8), (ram, 0...` | Direct function call |
| 13 | `0x7bc6cc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7bc6cc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7bc6cc` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7bc6d0` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 17 | `0x7bc6d0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7bc6d0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7bc6d4` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x7bc6e4` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x7bc6ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x7bc6ec` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 23 | `0x7bc6ec` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pvVar1 | (register, 0x4000, 8) | ? | — | 35 | 36 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWaterLevel * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bc678 | — |
| block_1 | BlockNode | B1 | 0x7bc694 | — |
| block_2 | BlockNode | B2 | 0x7bc6b4 | — |
| block_3 | BlockNode | B3 | 0x7bc6d4 | — |
| stmt_0 | StmtNode | assignment | 0x7bc690 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xe206fc, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7bc690 | 1 |
| expr_3 | ExprNode | None (ram, 0x7bc6d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7bc694 | 2 |
| expr_5 | ExprNode | None (ram, 0x31e480, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bc694 | 3 |
| expr_7 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bc694 | 4 |
| expr_9 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | call | 0x7bc6ac | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x10000036, 8), (ram, 0xe2... | — | — |
| stmt_12 | StmtNode | assignment | 0x7bc6ac | 6 |
| expr_13 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bc6ac | 7 |
| expr_15 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bc6ac | 8 |
| expr_17 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bc6ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 8) (unique, 0x10000026, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bc6b0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7bc6b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x7bc6d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x7bc6cc | 12 |
| expr_25 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000002e, 8), (ram, 0xe2... | — | — |
| stmt_26 | StmtNode | assignment | 0x7bc6cc | 13 |
| expr_27 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bc6cc | 14 |
| expr_29 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bc6cc | 15 |
| expr_31 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7bc6d0 | 16 |
| expr_33 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bc6d0 | 17 |
| expr_35 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bc6d0 | 18 |
| expr_37 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bc6d4 | 19 |
| expr_39 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bc6e4 | 20 |
| expr_41 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | return | 0x7bc6ec | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bc6ec | 22 |
| expr_45 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bc6ec | 23 |
| expr_47 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bc690 | (unique, 0x31500, 1) = int_notequal((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7bc690 | if ((unique, 0x31500, 1)) goto (ram, 0x7bc6d4, 1) |  | (ram, 0x7bc6d4, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7bc694 | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 3 | 0x7bc694 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x19, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x19, 4) | inferred |
| 4 | 0x7bc694 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x19, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x19, 4) | inferred |
| 5 | 0x7bc6ac | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x10000036, 8), (ram, 0xe206fc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x10000036, 8), (ram, 0xe206fc, 4), (c... | inferred |
| 6 | 0x7bc6ac | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x23, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x23, 4) | inferred |
| 7 | 0x7bc6ac | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x23, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x23, 4) | inferred |
| 8 | 0x7bc6ac | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 9 | 0x7bc6ac | (unique, 0x10000036, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x0, 4)) | (unique, 0x10000036, 8) | (unique, 0x10000026, 8), (const, 0x0, 4) | inferred |
| 10 | 0x7bc6b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7bc6b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7bc6d4, 1) |  | (ram, 0x7bc6d4, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x7bc6cc | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x1000002e, 8), (ram, 0xe206f8, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000002e, 8), (ram,... | inferred |
| 13 | 0x7bc6cc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x33, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x33, 4) | inferred |
| 14 | 0x7bc6cc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x33, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x33, 4) | inferred |
| 15 | 0x7bc6cc | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 16 | 0x7bc6d0 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 17 | 0x7bc6d0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x35, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x35, 4) | inferred |
| 18 | 0x7bc6d0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x35, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x35, 4) | inferred |
| 19 | 0x7bc6d4 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x7bc6e4 | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x7bc6ec | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x7bc6ec | (ram, 0xe206f8, 4) = copy((ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4) | inferred |
| 23 | 0x7bc6ec | (ram, 0xe206fc, 4) = copy((ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7bc678\n0x7bc690"]
    BB1["Block 1\n0x7bc694\n0x7bc6b0"]
    BB2["Block 2\n0x7bc6b4\n0x7bc6d0"]
    BB3["Block 3\n0x7bc6d4\n0x7bc6ec"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bc678 | 0x7bc690 | 0 | 2 |
| 1 | 0x7bc694 | 0x7bc6b0 | 1 | 2 |
| 2 | 0x7bc6b4 | 0x7bc6d0 | 1 | 1 |
| 3 | 0x7bc6d4 | 0x7bc6ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7bc678\n0x7bc693"]
    BB1["Block 1\n0x7bc694\n0x7bc6b3"]
    BB2["Block 2\n0x7bc6b4\n0x7bc6d3"]
    BB3["Block 3\n0x7bc6d4\n0x7bc6ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bc678 | 0x7bc693 | 7 |
| 1 | 0x7bc694 | 0x7bc6b3 | 8 |
| 2 | 0x7bc6b4 | 0x7bc6d3 | 8 |
| 3 | 0x7bc6d4 | 0x7bc6ef | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWaterLevel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderAndEmptyRenderBuffer["RenderAndEmptyRenderBuffer"]
    LittleTest_callee["LittleTest"]
    RenderAndEmptyRenderBuffer -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderAndEmptyRenderBuffer -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderAndEmptyRenderBuffer -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderAndEmptyRenderBuffer -->|"call"| RwIm3DEnd_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LittleTest` | `—` | `0x31e480` | `0x7bc694` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7bc6ac` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7bc6cc` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7bc6d0` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e38` | — | — | INDIRECTION | No | Yes |
| `0x9083f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | WRITE | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

