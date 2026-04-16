# Function: `SetStealableObjectStolen`

> **Qualified Name:** `InteriorManager_c::SetStealableObjectStolen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6345e0` |
| **Signature** | `void SetStealableObjectStolen(InteriorManager_c * this, CEntity * pEntity, bool8 isStolen)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6345e0` .. `0x634623` |

## Function Metadata

**Comment:**

InteriorManager.cpp:506
DWARF DIE: b64b4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetStealableObjectStolen(InteriorManager_c * this, CEntity * pEntity, bool8 isStolen)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6345e0
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: void SetStealableObjectStolen(InteriorManager_c * this, CEntity * pEntity, bool8 isStolen)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool8 * | bool8
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:506
   DWARF DIE: b64b4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetStealableObjectStolen(InteriorManager_c * this, CEntity *
   pEntity, bool8 isStolen) */

void __thiscall
InteriorManager_c::SetStealableObjectStolen(InteriorManager_c *this,CEntity *pEntity,bool8 isStolen)

{
  long lVar1;
  bool8 *pbVar2;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_numStealableObjects) {
    lVar1 = 0;
    pbVar2 = &this->m_stealableInfos[0].isStolen;
    do {
      if (((StealableInfo_t *)(pbVar2 + -0x1c))->pEntity == pEntity) {
        *pbVar2 = isStolen;
        return;
      }
      lVar1 = lVar1 + 1;
      pbVar2 = pbVar2 + 0x20;
    } while (lVar1 < this->m_numStealableObjects);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6345e4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x6345e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6345e4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4f0c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6345ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4d100, 4)` | Signed integer less-than (<) |
| 4 | `0x6345ec` | **CBRANCH** | `` | `(ram, 0x634618, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6345f4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x6345f8` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x4f10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6345f8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000001d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6345fc` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6345fc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 10 | `0x6345fc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6345fc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6345fc` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6345fc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 14 | `0x634600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 15 | `0x634604` | **CBRANCH** | `` | `(ram, 0x63461c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x634608` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x634610` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x634614` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 19 | `0x634614` | **CBRANCH** | `` | `(ram, 0x6345fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x634618` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x63461c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4010, 1)` | Store value to memory address |
| 22 | `0x634620` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar2 | (unique, 0x23700, 8) | ? | — | 59 | 110 | 51 |
| pbVar2 | (unique, 0x24100, 8) | ? | — | 110 | 124 | 14 |
| pbVar2 | (register, 0x4050, 8) | ? | — | 28 | 110 | 82 |
| isStolen | (register, 0x4010, 1) | ? | — | 69 | 69 | 0 |
| this | (register, 0x4000, 8) | ? | — | 120 | 121 | 1 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 43 | 108 | 65 |
| lVar1 | (register, 0x4048, 8) | ? | — | 43 | 108 | 65 |
| lVar1 | (register, 0x4048, 8) | ? | — | 20 | 108 | 88 |
| pEntity | (register, 0x4008, 8) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| isStolen | typedef bool8 uchar | 1 |
| this | InteriorManager_c * | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar2 | (register, 0x4050, 8) | 0x6345fc | PTRADD@0x6345fc, STORE@0x63461c, PTRADD@0x634610 |
| lVar1 | (register, 0x4048, 8) | 0x6345fc | INT_ADD@0x634608 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6345e0 | — |
| block_1 | BlockNode | B1 | 0x6345f0 | — |
| block_2 | BlockNode | B2 | 0x6345fc | — |
| block_3 | BlockNode | B3 | 0x63461c | — |
| block_4 | BlockNode | B4 | 0x634608 | — |
| block_5 | BlockNode | B5 | 0x634618 | — |
| stmt_0 | StmtNode | load | 0x6345e4 | 0 |
| expr_1 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6345e4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6345e4 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4f0c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6345ec | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4d100, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6345ec | 4 |
| expr_9 | ExprNode | None (ram, 0x634618, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6345f4 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6345f8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x4f10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6345f8 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000001d, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6345fc | 8 |
| expr_17 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe4, 8)... | — | — |
| stmt_18 | StmtNode | load | 0x6345fc | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6345fc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6345fc | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6345fc | 12 |
| expr_25 | ExprNode | (unique, 0x1000002d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6345fc | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x634600 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x634604 | 15 |
| expr_31 | ExprNode | None (ram, 0x63461c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x634608 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x634610 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x634614 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x634614 | 19 |
| expr_39 | ExprNode | None (ram, 0x6345fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | return | 0x634618 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x63461c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4010, 1) | — | — |
| stmt_44 | StmtNode | return | 0x634620 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6345e4 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x6345e4 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 2 | 0x6345e4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4f0c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4f0c, 8) | inferred |
| 3 | 0x6345ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4d100, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4d100, 4) | inferred |
| 4 | 0x6345ec | if ((unique, 0x2400, 1)) goto (ram, 0x634618, 1) |  | (ram, 0x634618, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x6345f4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x6345f8 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4f10, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x4f10, 8) | inferred |
| 7 | 0x6345f8 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x1c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000001d, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x6345fc | (unique, 0x1000003d, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (unique, 0x1000003d, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 9 | 0x6345fc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 10 | 0x6345fc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x6345fc | (register, 0x4050, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6345fc | (unique, 0x1000002d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6345fc | (unique, 0xcb00, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000003d, 8) | inferred |
| 14 | 0x634600 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x634604 | if ((register, 0x108, 1)) goto (ram, 0x63461c, 1) |  | (ram, 0x63461c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x634608 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 17 | 0x634610 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 18 | 0x634614 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 19 | 0x634614 | if ((unique, 0x2400, 1)) goto (ram, 0x6345fc, 1) |  | (ram, 0x6345fc, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x634618 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x63461c | *((register, 0x4050, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4010, 1) | exact |
| 22 | 0x634620 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6345e0\n0x6345ec"]
    BB1["Block 1\n0x6345f0\n0x6345f8"]
    BB2["Block 2\n0x6345fc\n0x634604"]
    BB3["Block 3\n0x63461c\n0x634620"]
    BB4["Block 4\n0x634608\n0x634614"]
    BB5["Block 5\n0x634618\n0x634618"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6345e0 | 0x6345ec | 0 | 2 |
| 1 | 0x6345f0 | 0x6345f8 | 1 | 1 |
| 2 | 0x6345fc | 0x634604 | 2 | 2 |
| 3 | 0x63461c | 0x634620 | 1 | 0 |
| 4 | 0x634608 | 0x634614 | 1 | 2 |
| 5 | 0x634618 | 0x634618 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6345e0\n0x6345ef"]
    BB1["Block 1\n0x6345f0\n0x6345fb"]
    BB2["Block 2\n0x6345fc\n0x634607"]
    BB3["Block 3\n0x634608\n0x634617"]
    BB4["Block 4\n0x634618\n0x63461b"]
    BB5["Block 5\n0x63461c\n0x634623"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6345e0 | 0x6345ef | 4 |
| 1 | 0x6345f0 | 0x6345fb | 3 |
| 2 | 0x6345fc | 0x634607 | 3 |
| 3 | 0x634608 | 0x634617 | 4 |
| 4 | 0x634618 | 0x63461b | 1 |
| 5 | 0x63461c | 0x634623 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | isStolen | typedef bool8 uchar |
| parameter | this | InteriorManager_c * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetStealableObjectStolen["SetStealableObjectStolen"]
    SetStealableObjectStolen_caller["SetStealableObjectStolen"]
    SetStealableObjectStolen_caller --> SetStealableObjectStolen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetStealableObjectStolen` | `InteriorManager_c` | `0x32da20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947dc0` | — | — | DATA | No | Yes |
| `0x32da2c` | InteriorManager_c::SetStealableObjectStolen | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a888` | — | — | INDIRECTION | No | Yes |
| `0x8d8bb8` | — | — | DATA | No | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

