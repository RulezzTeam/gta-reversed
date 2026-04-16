# Function: `ExtraVertColourPluginAttach`

> **Qualified Name:** `CCustomBuildingDNPipeline::ExtraVertColourPluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48bff8` |
| **Signature** | `RwBool ExtraVertColourPluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x48bff8` .. `0x48c09b` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:385
DWARF DIE: 450a0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48bff8
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: RwBool ExtraVertColourPluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryRegisterPlugin @ 0x31fe20 | (global)
 * CALLEE: RpGeometryRegisterPluginStream @ 0x31fcd0 | (global)
 * TYPE: uint | uint
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* CustomBuildingDNPipeline.cpp:385
   DWARF DIE: 450a0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CCustomBuildingDNPipeline::ExtraVertColourPluginAttach(void)

{
  RwInt32 RVar1;
  uint uVar2;
  
  ms_extraVertColourPluginOffset = -1;
  ms_extraVertColourPluginOffset =
       RpGeometryRegisterPlugin
                 (0x18,0x253f2f9,pluginExtraVertColourConstructorCB,
                  pluginExtraVertColourDestructorCB,(RwPluginObjectCopy)0x0);
  if (ms_extraVertColourPluginOffset == -1) {
    uVar2 = 0;
  }
  else {
    RVar1 = RpGeometryRegisterPluginStream
                      (0x253f2f9,pluginExtraVertColourStreamReadCB,
                       pluginExtraVertColourStreamWriteCB,pluginExtraVertColourStreamGetSizeCB);
    if (RVar1 < 0) {
      uVar2 = 0;
      ms_extraVertColourPluginOffset = -1;
    }
    else {
      uVar2 = (uint)(ms_extraVertColourPluginOffset != -1);
    }
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c018` | **COPY** | `(ram, 0x95ebb8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x48c034` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fe20, 8), (const, 0x18, 4), (const, 0x253f2f9, 4), (unique,...` | Direct function call |
| 2 | `0x48c034` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48c034` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0x48c09c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48c034` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x48c0c0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48c038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 6 | `0x48c040` | **CBRANCH** | `` | `(ram, 0x48c07c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x48c064` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fcd0, 8), (const, 0x253f2f9, 4), (unique, 0x10000026, 8), (...` | Direct function call |
| 8 | `0x48c064` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(register, 0x4000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x48c064` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x48c11c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x48c064` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x48c2c4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48c064` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x48c324, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48c068` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x48c068` | **CBRANCH** | `` | `(ram, 0x48c084, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x48c070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95ebb8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 15 | `0x48c074` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x48c078` | **BRANCH** | `` | `(ram, 0x48c090, 1)` | Unconditional jump to target address |
| 17 | `0x48c07c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x48c080` | **BRANCH** | `` | `(ram, 0x48c090, 1)` | Unconditional jump to target address |
| 19 | `0x48c084` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x48c08c` | **COPY** | `(ram, 0x95ebb8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 21 | `0x48c090` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x48c090` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x48c098` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x48c098` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 25 | `0x48c098` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 157 | 202 | 45 |
| uVar2 | (register, 0x4000, 4) | ? | — | 85 | 202 | 117 |
| uVar2 | (register, 0x4000, 4) | ? | — | 202 | 203 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 201 | 202 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 65 | 68 | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | 0x48c090 | COPY@0x48c098 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48bff8 | — |
| block_1 | BlockNode | B1 | 0x48c07c | — |
| block_2 | BlockNode | B2 | 0x48c044 | — |
| block_3 | BlockNode | B3 | 0x48c084 | — |
| block_4 | BlockNode | B4 | 0x48c06c | — |
| block_5 | BlockNode | B5 | 0x48c090 | — |
| stmt_0 | StmtNode | assignment | 0x48c018 | 0 |
| expr_1 | ExprNode | (ram, 0x95ebb8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | call | 0x48c034 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31fe20, 8), (const, 0x18, 4), (const, 0x253f2f9... | — | — |
| stmt_4 | StmtNode | assignment | 0x48c034 | 2 |
| expr_5 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x25, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48c034 | 3 |
| expr_7 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0x48c09c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48c034 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x48c0c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48c038 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x48c040 | 6 |
| expr_13 | ExprNode | None (ram, 0x48c07c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x48c064 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31fcd0, 8), (const, 0x253f2f9, 4), (unique, 0x1... | — | — |
| stmt_16 | StmtNode | assignment | 0x48c064 | 8 |
| expr_17 | ExprNode | (ram, 0x95ebb8, 4) (register, 0x4000, 4), (const, 0x41, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48c064 | 9 |
| expr_19 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x48c11c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48c064 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x48c2c4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48c064 | 11 |
| expr_23 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x48c324, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48c068 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x48c068 | 13 |
| expr_27 | ExprNode | None (ram, 0x48c084, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x48c070 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0x95ebb8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48c074 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x48c078 | 16 |
| expr_33 | ExprNode | None (ram, 0x48c090, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x48c07c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x48c080 | 18 |
| expr_37 | ExprNode | None (ram, 0x48c090, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x48c084 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48c08c | 20 |
| expr_41 | ExprNode | (ram, 0x95ebb8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48c090 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_44 | StmtNode | assignment | 0x48c090 | 22 |
| expr_45 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | return | 0x48c098 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48c098 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48c098 | 25 |
| expr_51 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c018 | (ram, 0x95ebb8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x95ebb8, 4) | (const, 0xffffffff, 4) | inferred |
| 1 | 0x48c034 | (register, 0x4000, 4) = (ram, 0x31fe20, 8)((const, 0x18, 4), (const, 0x253f2f9, 4), (unique, 0x10000016, 8), (unique, 0x1000001e, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31fe20, 8), (const, 0x18, 4), (const, 0x253f2f9, 4), (uniqu... | inferred |
| 2 | 0x48c034 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x25, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x25, 4) | inferred |
| 3 | 0x48c034 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0x48c09c, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0x48c09c, 8) | inferred |
| 4 | 0x48c034 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x48c0c0, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x48c0c0, 8) | inferred |
| 5 | 0x48c038 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 6 | 0x48c040 | if ((register, 0x108, 1)) goto (ram, 0x48c07c, 1) |  | (ram, 0x48c07c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x48c064 | (register, 0x4000, 4) = (ram, 0x31fcd0, 8)((const, 0x253f2f9, 4), (unique, 0x10000026, 8), (unique, 0x1000002e, 8), (unique, 0x10000036, 8)) | (register, 0x4000, 4) | (ram, 0x31fcd0, 8), (const, 0x253f2f9, 4), (unique, 0x10000026, 8),... | inferred |
| 8 | 0x48c064 | (ram, 0x95ebb8, 4) = indirect((register, 0x4000, 4), (const, 0x41, 4)) | (ram, 0x95ebb8, 4) | (register, 0x4000, 4), (const, 0x41, 4) | inferred |
| 9 | 0x48c064 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x48c11c, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x48c11c, 8) | inferred |
| 10 | 0x48c064 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x48c2c4, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x48c2c4, 8) | inferred |
| 11 | 0x48c064 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x48c324, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x48c324, 8) | inferred |
| 12 | 0x48c068 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x48c068 | if ((unique, 0x30c00, 1)) goto (ram, 0x48c084, 1) |  | (ram, 0x48c084, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x48c070 | (register, 0x108, 1) = int_notequal((ram, 0x95ebb8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x95ebb8, 4), (const, 0xffffffff, 4) | inferred |
| 15 | 0x48c074 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 16 | 0x48c078 | branch((ram, 0x48c090, 1)) |  | (ram, 0x48c090, 1) | inferred |
| 17 | 0x48c07c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x48c080 | branch((ram, 0x48c090, 1)) |  | (ram, 0x48c090, 1) | inferred |
| 19 | 0x48c084 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x48c08c | (ram, 0x95ebb8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x95ebb8, 4) | (const, 0xffffffff, 4) | inferred |
| 21 | 0x48c090 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x48c090 | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (register, 0x4000, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (register, 0x4000, 4) | inferred |
| 23 | 0x48c098 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x48c098 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 25 | 0x48c098 | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x48bff8\n0x48c040"]
    BB1["Block 1\n0x48c07c\n0x48c080"]
    BB2["Block 2\n0x48c044\n0x48c068"]
    BB3["Block 3\n0x48c084\n0x48c08c"]
    BB4["Block 4\n0x48c06c\n0x48c078"]
    BB5["Block 5\n0x48c090\n0x48c098"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48bff8 | 0x48c040 | 0 | 2 |
| 1 | 0x48c07c | 0x48c080 | 1 | 1 |
| 2 | 0x48c044 | 0x48c068 | 1 | 2 |
| 3 | 0x48c084 | 0x48c08c | 1 | 1 |
| 4 | 0x48c06c | 0x48c078 | 1 | 1 |
| 5 | 0x48c090 | 0x48c098 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x48bff8\n0x48c043"]
    BB1["Block 1\n0x48c044\n0x48c06b"]
    BB2["Block 2\n0x48c06c\n0x48c07b"]
    BB3["Block 3\n0x48c07c\n0x48c083"]
    BB4["Block 4\n0x48c084\n0x48c08f"]
    BB5["Block 5\n0x48c090\n0x48c09b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48bff8 | 0x48c043 | 19 |
| 1 | 0x48c044 | 0x48c06b | 10 |
| 2 | 0x48c06c | 0x48c07b | 4 |
| 3 | 0x48c07c | 0x48c083 | 2 |
| 4 | 0x48c084 | 0x48c08f | 3 |
| 5 | 0x48c090 | 0x48c09b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe20, 8) |
| call_arg | callee: (ram, 0x31fcd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ExtraVertColourPluginAttach["ExtraVertColourPluginAttach"]
    ExtraVertColourPluginAttach_caller["ExtraVertColourPluginAttach"]
    ExtraVertColourPluginAttach_caller --> ExtraVertColourPluginAttach
    RpGeometryRegisterPlugin_callee["RpGeometryRegisterPlugin"]
    ExtraVertColourPluginAttach -->|"call"| RpGeometryRegisterPlugin_callee
    RpGeometryRegisterPluginStream_callee["RpGeometryRegisterPluginStream"]
    ExtraVertColourPluginAttach -->|"call"| RpGeometryRegisterPluginStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ExtraVertColourPluginAttach` | `CCustomBuildingDNPipeline` | `0x319b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryRegisterPlugin` | `—` | `0x31fe20` | `0x48c034` | No | Yes | RpGeometryRegisterPlugin |
| `RpGeometryRegisterPluginStream` | `—` | `0x31fcd0` | `0x48c064` | No | Yes | RpGeometryRegisterPluginStream |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de50` | — | — | DATA | No | Yes |
| `0x319b4c` | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | COMPUTED_CALL | Yes | Yes |
| `0x870490` | — | — | INDIRECTION | No | Yes |
| `0x8ae988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

