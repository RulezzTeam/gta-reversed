# Function: `GetOkAndDamagedAtomicCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f9a0` |
| **Signature** | `RwObject * GetOkAndDamagedAtomicCB(RwObject * pObj, void * pData)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x55f9a0` .. `0x55f9e7` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1244
DWARF DIE: 81a8d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f9a0
 * Signature: RwObject * GetOkAndDamagedAtomicCB(RwObject * pObj, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAtomicId @ 0x3252b0 | CVisibilityPlugins
 * TYPE: void * | void
 * TYPE: RwObject * | RwObject
 * TYPE: uint | uint
 * TYPE: long | long
 */

/* VehicleModelInfo.cpp:1244
   DWARF DIE: 81a8d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObject * GetOkAndDamagedAtomicCB(RwObject *pObj,void *pData)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = CVisibilityPlugins::GetAtomicId((RpAtomic *)pObj);
  if ((uVar1 & 1) == 0) {
    uVar1 = CVisibilityPlugins::GetAtomicId((RpAtomic *)pObj);
    if ((uVar1 >> 1 & 1) == 0) {
      return pObj;
    }
    lVar2 = 1;
  }
  else {
    lVar2 = 0;
  }
  *(RwObject **)((long)pData + lVar2 * 8) = pObj;
  return pObj;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f9b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x55f9b4` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x55f9b8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 3 | `0x55f9b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x55f9b8` | **CBRANCH** | `` | `(ram, 0x55f9d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55f9c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (unique, 0x1000001a, 8)` | Direct function call |
| 6 | `0x55f9c0` | **CAST** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x55f9c4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x55f9c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x55f9c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x55f9c4` | **CBRANCH** | `` | `(ram, 0x55f9d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x55f9c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 12 | `0x55f9cc` | **BRANCH** | `` | `(ram, 0x55f9d4, 1)` | Unconditional jump to target address |
| 13 | `0x55f9d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x55f9d4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 15 | `0x55f9d4` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (unique, 0xda00, 8)` | Integer addition |
| 16 | `0x55f9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x55f9d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x55f9d4` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x55f9d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 20 | `0x55f9dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x55f9dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 22 | `0x55f9e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x55f9e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 145 | 145 | 0 |
| pObj | (register, 0x4000, 8) | ? | — | 43 | 144 | 101 |
| uVar1 | (register, 0x4000, 4) | ? | — | 22 | 24 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 30 | 31 | 1 |
| lVar2 | (register, 0x4040, 8) | ? | — | 41 | 117 | 76 |
| lVar2 | (register, 0x4040, 8) | ? | — | 36 | 117 | 81 |
| lVar2 | (register, 0x4040, 8) | ? | — | 60 | 117 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pObj | RwObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pObj | RwObject * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x55f9d4 | INT_MULT@0x55f9d4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f9a0 | — |
| block_1 | BlockNode | B1 | 0x55f9d0 | — |
| block_2 | BlockNode | B2 | 0x55f9bc | — |
| block_3 | BlockNode | B3 | 0x55f9d8 | — |
| block_4 | BlockNode | B4 | 0x55f9c8 | — |
| block_5 | BlockNode | B5 | 0x55f9d4 | — |
| stmt_0 | StmtNode | call | 0x55f9b4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f9b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f9b8 | 2 |
| expr_5 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x55f9b8 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x55f9b8 | 4 |
| expr_9 | ExprNode | None (ram, 0x55f9d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | call | 0x55f9c0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55f9c0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55f9c4 | 7 |
| expr_15 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55f9c4 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x55f9c4 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x55f9c4 | 10 |
| expr_21 | ExprNode | None (ram, 0x55f9d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x55f9c8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x55f9cc | 12 |
| expr_25 | ExprNode | None (ram, 0x55f9d4, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x55f9d0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55f9d4 | 14 |
| expr_29 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55f9d4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (unique, 0xda00, 8) | — | — |
| stmt_32 | StmtNode | store | 0x55f9d4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55f9d4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55f9d4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55f9d4 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55f9dc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55f9dc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x55f9e4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x55f9e4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f9b4 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((unique, 0x10000012, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x55f9b4 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x55f9b8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 3 | 0x55f9b8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x55f9b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x55f9d0, 1) |  | (ram, 0x55f9d0, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x55f9c0 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((unique, 0x1000001a, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (unique, 0x1000001a, 8) | inferred |
| 6 | 0x55f9c0 | (unique, 0x1000001a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x55f9c4 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 8 | 0x55f9c4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 9 | 0x55f9c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x55f9c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x55f9d8, 1) |  | (ram, 0x55f9d8, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x55f9c8 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 12 | 0x55f9cc | branch((ram, 0x55f9d4, 1)) |  | (ram, 0x55f9d4, 1) | inferred |
| 13 | 0x55f9d0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x55f9d4 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x55f9d4 | (unique, 0x1000002a, 8) = (unique, 0x10000022, 8) + (unique, 0xda00, 8) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (unique, 0xda00, 8) | exact |
| 16 | 0x55f9d4 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 17 | 0x55f9d4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x55f9d4 | (unique, 0x10000022, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x55f9d4 | (unique, 0xe300, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8) | inferred |
| 20 | 0x55f9dc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x55f9dc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x55f9e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x55f9e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55f9a0\n0x55f9b8"]
    BB1["Block 1\n0x55f9d0\n0x55f9d0"]
    BB2["Block 2\n0x55f9bc\n0x55f9c4"]
    BB3["Block 3\n0x55f9d8\n0x55f9e4"]
    BB4["Block 4\n0x55f9c8\n0x55f9cc"]
    BB5["Block 5\n0x55f9d4\n0x55f9e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f9a0 | 0x55f9b8 | 0 | 2 |
| 1 | 0x55f9d0 | 0x55f9d0 | 1 | 1 |
| 2 | 0x55f9bc | 0x55f9c4 | 1 | 2 |
| 3 | 0x55f9d8 | 0x55f9e4 | 1 | 0 |
| 4 | 0x55f9c8 | 0x55f9cc | 1 | 1 |
| 5 | 0x55f9d4 | 0x55f9e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x55f9a0\n0x55f9bb"]
    BB1["Block 1\n0x55f9bc\n0x55f9c7"]
    BB2["Block 2\n0x55f9c8\n0x55f9cf"]
    BB3["Block 3\n0x55f9d0\n0x55f9d3"]
    BB4["Block 4\n0x55f9d4\n0x55f9d7"]
    BB5["Block 5\n0x55f9d8\n0x55f9e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f9a0 | 0x55f9bb | 7 |
| 1 | 0x55f9bc | 0x55f9c7 | 3 |
| 2 | 0x55f9c8 | 0x55f9cf | 2 |
| 3 | 0x55f9d0 | 0x55f9d3 | 1 |
| 4 | 0x55f9d4 | 0x55f9d7 | 1 |
| 5 | 0x55f9d8 | 0x55f9e7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pObj | RwObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3252b0, 8) |
| call_arg | callee: (ram, 0x3252b0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetOkAndDamagedAtomicCB["GetOkAndDamagedAtomicCB"]
    GetAtomicId_callee["GetAtomicId"]
    GetOkAndDamagedAtomicCB -->|"call"| GetAtomicId_callee
    GetAtomicId_callee["GetAtomicId"]
    GetOkAndDamagedAtomicCB -->|"call"| GetAtomicId_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x55f9b4` | No | Yes | GetAtomicId |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x55f9c0` | No | Yes | GetAtomicId |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a050` | — | — | DATA | No | Yes |
| `0x875a18` | — | — | INDIRECTION | No | Yes |
| `0x8c4680` | — | — | DATA | No | Yes |
| `0x55e794` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetOkAndDamagedAtomicCB | — | WRITE | Yes | Yes |
