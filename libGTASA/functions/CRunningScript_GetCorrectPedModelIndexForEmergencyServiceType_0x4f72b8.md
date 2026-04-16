# Function: `GetCorrectPedModelIndexForEmergencyServiceType`

> **Qualified Name:** `CRunningScript::GetCorrectPedModelIndexForEmergencyServiceType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f72b8` |
| **Signature** | `void GetCorrectPedModelIndexForEmergencyServiceType(CRunningScript * this, Int32 PedType, Int32 * pPedModelIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x4f72b8` .. `0x4f732f` |

## Function Metadata

**Comment:**

script.cpp:9629
DWARF DIE: 608128
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetCorrectPedModelIndexForEmergencyServiceType(CRunningScript * this, Int32 PedType, Int32 * pPedModelIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f72b8
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void GetCorrectPedModelIndexForEmergencyServiceType(CRunningScript * this, Int32 PedType, Int32 * pPedModelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: Int32 * | Int32
 */

/* script.cpp:9629
   DWARF DIE: 608128
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetCorrectPedModelIndexForEmergencyServiceType(CRunningScript *
   this, Int32 PedType, Int32 * pPedModelIndex) */

void __thiscall
CRunningScript::GetCorrectPedModelIndexForEmergencyServiceType
          (CRunningScript *this,Int32 PedType,Int32 *pPedModelIndex)

{
  Int32 IVar1;
  
  switch(*pPedModelIndex) {
  case 0x118:
  case 0x119:
  case 0x11a:
  case 0x11c:
    if (PedType != 6) {
      return;
    }
    *pPedModelIndex = 0;
    return;
  case 0x11b:
    if (PedType != 6) {
      return;
    }
    IVar1 = 7;
    break;
  case 0x11d:
    if (PedType != 6) {
      return;
    }
    IVar1 = 2;
    break;
  case 0x11e:
    if (PedType != 6) {
      return;
    }
    IVar1 = 4;
    break;
  case 0x11f:
    if (PedType != 6) {
      return;
    }
    IVar1 = 5;
    break;
  default:
    goto switchD_004f72d8_default;
  }
  *pPedModelIndex = IVar1;
switchD_004f72d8_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f72b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1 | `0x4f72d8` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x4f72dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4f72e0` | **CBRANCH** | `` | `(ram, 0x4f732c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4f72e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x4f72e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4f72ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 7 | `0x4f72f0` | **CBRANCH** | `` | `(ram, 0x4f732c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4f72f4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 9 | `0x4f72f8` | **BRANCH** | `` | `(ram, 0x4f7328, 1)` | Unconditional jump to target address |
| 10 | `0x4f72fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4f7300` | **CBRANCH** | `` | `(ram, 0x4f732c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4f7304` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 13 | `0x4f7308` | **BRANCH** | `` | `(ram, 0x4f7328, 1)` | Unconditional jump to target address |
| 14 | `0x4f730c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 15 | `0x4f7310` | **CBRANCH** | `` | `(ram, 0x4f732c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4f7314` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 17 | `0x4f7318` | **BRANCH** | `` | `(ram, 0x4f7328, 1)` | Unconditional jump to target address |
| 18 | `0x4f731c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 19 | `0x4f7320` | **CBRANCH** | `` | `(ram, 0x4f732c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4f7324` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 21 | `0x4f7328` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4)` | Store value to memory address |
| 22 | `0x4f7328` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4f732c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x4f732c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x4f732c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x4f732c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x4f732c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x4f732c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4040, 4) | ? | — | 58 | 187 | 129 |
| IVar1 | (register, 0x4040, 4) | ? | — | 187 | 190 | 3 |
| IVar1 | (register, 0x4040, 4) | ? | — | 187 | 189 | 2 |
| IVar1 | (register, 0x4040, 4) | ? | — | 187 | 188 | 1 |
| IVar1 | (register, 0x4040, 4) | ? | — | 186 | 187 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPedModelIndex | (register, 0x4010, 8) | ? | — | 1 | 100 | 99 |
| PedType | (register, 0x4008, 4) | ? | — | 48 | 108 | 60 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| pPedModelIndex | Int32 * | 1 |
| PedType | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (register, 0x4040, 4) | 0x4f7328 | STORE@0x4f7328 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f72b8 | — |
| block_1 | BlockNode | B1 | 0x4f730c | — |
| block_2 | BlockNode | B2 | 0x4f732c | — |
| block_3 | BlockNode | B3 | 0x4f7314 | — |
| block_4 | BlockNode | B4 | 0x4f731c | — |
| block_5 | BlockNode | B5 | 0x4f732c | — |
| block_6 | BlockNode | B6 | 0x4f7324 | — |
| block_7 | BlockNode | B7 | 0x4f72fc | — |
| block_8 | BlockNode | B8 | 0x4f732c | — |
| block_9 | BlockNode | B9 | 0x4f7304 | — |
| block_10 | BlockNode | B10 | 0x4f72ec | — |
| block_11 | BlockNode | B11 | 0x4f732c | — |
| block_12 | BlockNode | B12 | 0x4f72f4 | — |
| block_13 | BlockNode | B13 | 0x4f7328 | — |
| block_14 | BlockNode | B14 | 0x4f732c | — |
| block_15 | BlockNode | B15 | 0x4f72dc | — |
| block_16 | BlockNode | B16 | 0x4f72e4 | — |
| block_17 | BlockNode | B17 | 0x4f732c | — |
| stmt_0 | StmtNode | load | 0x4f72b8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4f72d8 | 1 |
| expr_3 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f72dc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x6, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4f72e0 | 3 |
| expr_7 | ExprNode | None (ram, 0x4f732c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | store | 0x4f72e4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | return | 0x4f72e8 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f72ec | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x6, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4f72f0 | 7 |
| expr_15 | ExprNode | None (ram, 0x4f732c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f72f4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4f72f8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4f7328, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f72fc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x6, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4f7300 | 11 |
| expr_23 | ExprNode | None (ram, 0x4f732c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f7304 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4f7308 | 13 |
| expr_27 | ExprNode | None (ram, 0x4f7328, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f730c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x6, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4f7310 | 15 |
| expr_31 | ExprNode | None (ram, 0x4f732c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f7314 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4f7318 | 17 |
| expr_35 | ExprNode | None (ram, 0x4f7328, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f731c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x6, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4f7320 | 19 |
| expr_39 | ExprNode | None (ram, 0x4f732c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f7324 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | store | 0x4f7328 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f7328 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_46 | StmtNode | return | 0x4f732c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x4f732c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | return | 0x4f732c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x4f732c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x4f732c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x4f732c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f72b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 1 | 0x4f72d8 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 2 | 0x4f72dc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x6, 4) | inferred |
| 3 | 0x4f72e0 | if ((register, 0x108, 1)) goto (ram, 0x4f732c, 1) |  | (ram, 0x4f732c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4f72e4 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 5 | 0x4f72e8 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x4f72ec | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x6, 4) | inferred |
| 7 | 0x4f72f0 | if ((register, 0x108, 1)) goto (ram, 0x4f732c, 1) |  | (ram, 0x4f732c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4f72f4 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 9 | 0x4f72f8 | branch((ram, 0x4f7328, 1)) |  | (ram, 0x4f7328, 1) | inferred |
| 10 | 0x4f72fc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x6, 4) | inferred |
| 11 | 0x4f7300 | if ((register, 0x108, 1)) goto (ram, 0x4f732c, 1) |  | (ram, 0x4f732c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4f7304 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 13 | 0x4f7308 | branch((ram, 0x4f7328, 1)) |  | (ram, 0x4f7328, 1) | inferred |
| 14 | 0x4f730c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x6, 4) | inferred |
| 15 | 0x4f7310 | if ((register, 0x108, 1)) goto (ram, 0x4f732c, 1) |  | (ram, 0x4f732c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4f7314 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 17 | 0x4f7318 | branch((ram, 0x4f7328, 1)) |  | (ram, 0x4f7328, 1) | inferred |
| 18 | 0x4f731c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x6, 4) | inferred |
| 19 | 0x4f7320 | if ((register, 0x108, 1)) goto (ram, 0x4f732c, 1) |  | (ram, 0x4f732c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4f7324 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 21 | 0x4f7328 | *((register, 0x4010, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | exact |
| 22 | 0x4f7328 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 23 | 0x4f732c | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x4f732c | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x4f732c | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x4f732c | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x4f732c | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x4f732c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4f72b8\n0x4f72d8"]
    BB1["Block 1\n0x4f730c\n0x4f7310"]
    BB2["Block 2\n0x4f732c\n0x4f732c"]
    BB3["Block 3\n0x4f7314\n0x4f7318"]
    BB4["Block 4\n0x4f731c\n0x4f7320"]
    BB5["Block 5\n0x4f732c\n0x4f732c"]
    BB6["Block 6\n0x4f7324\n0x4f7324"]
    BB7["Block 7\n0x4f72fc\n0x4f7300"]
    BB8["Block 8\n0x4f732c\n0x4f732c"]
    BB9["Block 9\n0x4f7304\n0x4f7308"]
    BB10["Block 10\n0x4f72ec\n0x4f72f0"]
    BB11["Block 11\n0x4f732c\n0x4f732c"]
    BB12["Block 12\n0x4f72f4\n0x4f72f8"]
    BB13["Block 13\n0x4f7328\n0x4f7328"]
    BB14["Block 14\n0x4f732c\n0x4f732c"]
    BB15["Block 15\n0x4f72dc\n0x4f72e0"]
    BB16["Block 16\n0x4f72e4\n0x4f72e8"]
    BB17["Block 17\n0x4f732c\n0x4f732c"]
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB17
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB17
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB17
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB17
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB17
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f72b8 | 0x4f72d8 | 0 | 6 |
| 1 | 0x4f730c | 0x4f7310 | 1 | 2 |
| 2 | 0x4f732c | 0x4f732c | 1 | 0 |
| 3 | 0x4f7314 | 0x4f7318 | 1 | 1 |
| 4 | 0x4f731c | 0x4f7320 | 1 | 2 |
| 5 | 0x4f732c | 0x4f732c | 1 | 0 |
| 6 | 0x4f7324 | 0x4f7324 | 1 | 1 |
| 7 | 0x4f72fc | 0x4f7300 | 1 | 2 |
| 8 | 0x4f732c | 0x4f732c | 1 | 0 |
| 9 | 0x4f7304 | 0x4f7308 | 1 | 1 |
| 10 | 0x4f72ec | 0x4f72f0 | 1 | 2 |
| 11 | 0x4f732c | 0x4f732c | 1 | 0 |
| 12 | 0x4f72f4 | 0x4f72f8 | 1 | 1 |
| 13 | 0x4f7328 | 0x4f7328 | 4 | 1 |
| 14 | 0x4f732c | 0x4f732c | 2 | 0 |
| 15 | 0x4f72dc | 0x4f72e0 | 1 | 2 |
| 16 | 0x4f72e4 | 0x4f72e8 | 1 | 0 |
| 17 | 0x4f732c | 0x4f732c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4f72b8\n0x4f72c7"]
    BB1["Block 1\n0x4f72c8\n0x4f72d7"]
    BB2["Block 2\n0x4f72d8\n0x4f72db"]
    BB3["Block 3\n0x4f72dc\n0x4f72e3"]
    BB4["Block 4\n0x4f72e4\n0x4f72eb"]
    BB5["Block 5\n0x4f72ec\n0x4f72f3"]
    BB6["Block 6\n0x4f72f4\n0x4f72fb"]
    BB7["Block 7\n0x4f72fc\n0x4f7303"]
    BB8["Block 8\n0x4f7304\n0x4f730b"]
    BB9["Block 9\n0x4f730c\n0x4f7313"]
    BB10["Block 10\n0x4f7314\n0x4f731b"]
    BB11["Block 11\n0x4f731c\n0x4f7323"]
    BB12["Block 12\n0x4f7324\n0x4f7327"]
    BB13["Block 13\n0x4f7328\n0x4f732b"]
    BB14["Block 14\n0x4f732c\n0x4f732f"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f72b8 | 0x4f72c7 | 4 |
| 1 | 0x4f72c8 | 0x4f72d7 | 4 |
| 2 | 0x4f72d8 | 0x4f72db | 1 |
| 3 | 0x4f72dc | 0x4f72e3 | 2 |
| 4 | 0x4f72e4 | 0x4f72eb | 2 |
| 5 | 0x4f72ec | 0x4f72f3 | 2 |
| 6 | 0x4f72f4 | 0x4f72fb | 2 |
| 7 | 0x4f72fc | 0x4f7303 | 2 |
| 8 | 0x4f7304 | 0x4f730b | 2 |
| 9 | 0x4f730c | 0x4f7313 | 2 |
| 10 | 0x4f7314 | 0x4f731b | 2 |
| 11 | 0x4f731c | 0x4f7323 | 2 |
| 12 | 0x4f7324 | 0x4f7327 | 1 |
| 13 | 0x4f7328 | 0x4f732b | 1 |
| 14 | 0x4f732c | 0x4f732f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 6 |
| 0 | 7 |
| 7 | 9 |
| 0 | 10 |
| 10 | 12 |
| 0 | 13 |
| 0 | 15 |
| 15 | 16 |
| 0 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 15, 10, 7, 4, 1, 17 | out_edges=6 |
| jump_table_candidate | 0 | 0x4f72d8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |
| parameter | pPedModelIndex | Int32 * |
| parameter | PedType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetCorrectPedModelIndexForEmergencyServiceType["GetCorrectPedModelIndexForEmergencyServiceType"]
    GetCorrectPedModelIndexForEmergencyServiceType_caller["GetCorrectPedModelIndexForEmergencyServiceType"]
    GetCorrectPedModelIndexForEmergencyServiceType_caller --> GetCorrectPedModelIndexForEmergencyServiceType
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCorrectPedModelIndexForEmergencyServiceType` | `CRunningScript` | `0x32c8f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947528` | — | — | DATA | No | Yes |
| `0x32c8fc` | CRunningScript::GetCorrectPedModelIndexForEmergencyServiceType | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872a48` | — | — | INDIRECTION | No | Yes |
| `0x8b8b60` | — | — | DATA | No | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

