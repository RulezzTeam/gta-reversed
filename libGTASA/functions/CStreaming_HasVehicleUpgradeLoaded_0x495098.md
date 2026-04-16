# Function: `HasVehicleUpgradeLoaded`

> **Qualified Name:** `CStreaming::HasVehicleUpgradeLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x495098` |
| **Signature** | `bool HasVehicleUpgradeLoaded(int32 modelId)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x495098` .. `0x495113` |

## Function Metadata

**Comment:**

streaming.cpp:1584
DWARF DIE: 487ef8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x495098
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool HasVehicleUpgradeLoaded(int32 modelId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindOtherUpgrade @ 0x320cd0 | CVehicleModelInfo::CLinkedUpgradeList
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* streaming.cpp:1584
   DWARF DIE: 487ef8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::HasVehicleUpgradeLoaded(int32 modelId)

{
  bool bVar1;
  int16 iVar2;
  
                    /* Unresolved local var: bool hasLoaded@[???] */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if (ms_aInfoForModel[modelId].m_status == '\x01') {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 otherModelId@[???] */
    iVar2 = CVehicleModelInfo::CLinkedUpgradeList::FindOtherUpgrade
                      (&CVehicleModelInfo::ms_linkedUpgrades,(int16)modelId);
    if (iVar2 == -1) {
      bVar1 = true;
    }
    else {
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      bVar1 = ms_aInfoForModel[iVar2].m_status == '\x01';
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4950b4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4950b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x4950b8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4950b8` | **PTRADD** | `(unique, 0x10000049, 8)` | `(unique, 0x10000011, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4950b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000049, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4950bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 6 | `0x4950c0` | **CBRANCH** | `` | `(ram, 0x4950fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4950d0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x320cd0, 8), (unique, 0x10000031, 8), (register, 0x4008, 2)` | Direct function call |
| 8 | `0x4950d0` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x4950d0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xc8dab8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4950dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 11 | `0x4950dc` | **CBRANCH** | `` | `(ram, 0x495104, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4950e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4950ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x4950ec` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4950ec` | **PTRADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4950ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000059, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4950f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 18 | `0x4950f8` | **BRANCH** | `` | `(ram, 0x495108, 1)` | Unconditional jump to target address |
| 19 | `0x4950fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x495100` | **BRANCH** | `` | `(ram, 0x495108, 1)` | Unconditional jump to target address |
| 21 | `0x495104` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x495108` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x108, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x495110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x495110` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x108, 1) | ? | — | 65 | 164 | 99 |
| bVar1 | (register, 0x4000, 1) | ? | — | 122 | 164 | 42 |
| bVar1 | (register, 0x4000, 1) | ? | — | 164 | 167 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 164 | 165 | 1 |
| iVar2 | (register, 0x4000, 2) | ? | — | 45 | 53 | 8 |
| modelId | (register, 0x4000, 4) | ? | — | 21 | 131 | 110 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modelId | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x495108 | COPY@0x495110 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x495098 | — |
| block_1 | BlockNode | B1 | 0x4950fc | — |
| block_2 | BlockNode | B2 | 0x4950c4 | — |
| block_3 | BlockNode | B3 | 0x495104 | — |
| block_4 | BlockNode | B4 | 0x4950e0 | — |
| block_5 | BlockNode | B5 | 0x495108 | — |
| stmt_0 | StmtNode | assignment | 0x4950b4 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4950b8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4950b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4950b8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000011, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x4950b8 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000049, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4950bc | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x4950c0 | 6 |
| expr_13 | ExprNode | None (ram, 0x4950fc, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4950d0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 2) (ram, 0x320cd0, 8), (unique, 0x10000031, 8), (register,... | — | — |
| stmt_16 | StmtNode | assignment | 0x4950d0 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4950d0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xc8dab8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4950dc | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x4950dc | 11 |
| expr_23 | ExprNode | None (ram, 0x495104, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4950e0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_26 | StmtNode | load | 0x4950ec | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4950ec | 14 |
| expr_29 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4950ec | 15 |
| expr_31 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x4950ec | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000059, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4950f0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4950f8 | 18 |
| expr_37 | ExprNode | None (ram, 0x495108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4950fc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x495100 | 20 |
| expr_41 | ExprNode | None (ram, 0x495108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x495104 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x495108 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1), (register, 0x4000, 1), (register,... | — | — |
| stmt_46 | StmtNode | return | 0x495110 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x495110 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4950b4 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4950b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x4950b8 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 3 | 0x4950b8 | (unique, 0x10000049, 8) = ptradd((unique, 0x10000011, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000011, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 4 | 0x4950b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000049, 8), (const, 0x10, 8) | inferred |
| 5 | 0x4950bc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x4950c0 | if ((register, 0x108, 1)) goto (ram, 0x4950fc, 1) |  | (ram, 0x4950fc, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4950d0 | (register, 0x4000, 2) = (ram, 0x320cd0, 8)((unique, 0x10000031, 8), (register, 0x4008, 2)) | (register, 0x4000, 2) | (ram, 0x320cd0, 8), (unique, 0x10000031, 8), (register, 0x4008, 2) | inferred |
| 8 | 0x4950d0 | (register, 0x4008, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x4950d0 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xc8dab8, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xc8dab8, 8) | inferred |
| 10 | 0x4950dc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 11 | 0x4950dc | if ((unique, 0x31500, 1)) goto (ram, 0x495104, 1) |  | (ram, 0x495104, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x4950e0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 13 | 0x4950ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x4950ec | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 15 | 0x4950ec | (unique, 0x10000059, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 16 | 0x4950ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000059, 8), (const, 0x10, 8) | inferred |
| 17 | 0x4950f0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x4950f8 | branch((ram, 0x495108, 1)) |  | (ram, 0x495108, 1) | inferred |
| 19 | 0x4950fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x495100 | branch((ram, 0x495108, 1)) |  | (ram, 0x495108, 1) | inferred |
| 21 | 0x495104 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x495108 | (register, 0x4000, 1) = phi((register, 0x108, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x108, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 23 | 0x495110 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x495110 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x495098\n0x4950c0"]
    BB1["Block 1\n0x4950fc\n0x495100"]
    BB2["Block 2\n0x4950c4\n0x4950dc"]
    BB3["Block 3\n0x495104\n0x495104"]
    BB4["Block 4\n0x4950e0\n0x4950f8"]
    BB5["Block 5\n0x495108\n0x495110"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x495098 | 0x4950c0 | 0 | 2 |
| 1 | 0x4950fc | 0x495100 | 1 | 1 |
| 2 | 0x4950c4 | 0x4950dc | 1 | 2 |
| 3 | 0x495104 | 0x495104 | 1 | 1 |
| 4 | 0x4950e0 | 0x4950f8 | 1 | 1 |
| 5 | 0x495108 | 0x495110 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x495098\n0x4950c3"]
    BB1["Block 1\n0x4950c4\n0x4950df"]
    BB2["Block 2\n0x4950e0\n0x4950fb"]
    BB3["Block 3\n0x4950fc\n0x495103"]
    BB4["Block 4\n0x495104\n0x495107"]
    BB5["Block 5\n0x495108\n0x495113"]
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
| 0 | 0x495098 | 0x4950c3 | 11 |
| 1 | 0x4950c4 | 0x4950df | 7 |
| 2 | 0x4950e0 | 0x4950fb | 7 |
| 3 | 0x4950fc | 0x495103 | 2 |
| 4 | 0x495104 | 0x495107 | 1 |
| 5 | 0x495108 | 0x495113 | 3 |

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
| parameter | modelId | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320cd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasVehicleUpgradeLoaded["HasVehicleUpgradeLoaded"]
    HasVehicleUpgradeLoaded_caller["HasVehicleUpgradeLoaded"]
    HasVehicleUpgradeLoaded_caller --> HasVehicleUpgradeLoaded
    FindOtherUpgrade_callee["FindOtherUpgrade"]
    HasVehicleUpgradeLoaded -->|"call"| FindOtherUpgrade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindOtherUpgrade` | `CVehicleModelInfo::CLinkedUpgradeList` | `0x320cd0` | `0x4950d0` | No | Yes | FindOtherUpgrade |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9453a0` | — | — | DATA | No | Yes |
| `0x3285ec` | CStreaming::HasVehicleUpgradeLoaded | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870a88` | — | — | INDIRECTION | No | Yes |
| `0x8b0188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStreaming::HasVehicleUpgradeLoaded | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

