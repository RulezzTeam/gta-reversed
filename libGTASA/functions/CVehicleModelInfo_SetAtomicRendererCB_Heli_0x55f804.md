# Function: `SetAtomicRendererCB_Heli`

> **Qualified Name:** `CVehicleModelInfo::SetAtomicRendererCB_Heli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f804` |
| **Signature** | `RpAtomic * SetAtomicRendererCB_Heli(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x55f804` .. `0x55f883` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1141
DWARF DIE: 81a6a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f804
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpAtomic * SetAtomicRendererCB_Heli(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: SetAtomicRenderCallback @ 0x32b420 | CVisibilityPlugins
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined * | undefined
 */

/* VehicleModelInfo.cpp:1141
   DWARF DIE: 81a6a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVehicleModelInfo::SetAtomicRendererCB_Heli(RpAtomic *pAtomic,void *pData)

{
  int iVar1;
  char *__s1;
  code *renderCB;
  
                    /* Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: char * pName@[???] */
  __s1 = GetFrameNodeName((pAtomic->object).object.parent);
  iVar1 = strncmp(__s1,"toprotor",8);
  if (iVar1 == 0) {
    renderCB = CVisibilityPlugins::RenderHeliRotorAlphaCB;
  }
  else {
    iVar1 = strncmp(__s1,"rearrotor",9);
    if (iVar1 == 0) {
      renderCB = CVisibilityPlugins::RenderHeliTailRotorAlphaCB;
    }
    else {
      renderCB = (RpAtomicCallBackRender)0x0;
    }
  }
  CVisibilityPlugins::SetAtomicRenderCallback(pAtomic,renderCB);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f814` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55f814` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55f814` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55f814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55f818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x55f82c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x10000025, 8), (...` | Direct function call |
| 6 | `0x55f82c` | **COPY** | `(unique, 0x10000025, 8)` | `(const, 0x845950, 8)` | Direct copy/assignment of a value |
| 7 | `0x55f830` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x55f830` | **CBRANCH** | `` | `(ram, 0x55f858, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x55f844` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x1000002d, 8), (...` | Direct function call |
| 10 | `0x55f844` | **COPY** | `(unique, 0x1000002d, 8)` | `(const, 0x845959, 8)` | Direct copy/assignment of a value |
| 11 | `0x55f848` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x55f848` | **CBRANCH** | `` | `(ram, 0x55f864, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x55f850` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x55f854` | **BRANCH** | `` | `(ram, 0x55f870, 1)` | Unconditional jump to target address |
| 15 | `0x55f85c` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fa768, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55f860` | **BRANCH** | `` | `(ram, 0x55f86c, 1)` | Unconditional jump to target address |
| 17 | `0x55f868` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fa8a8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55f870` | **CALL** | `` | `(ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x55f870` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x55f878` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x55f880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| pAtomic | (register, 0x4000, 8) | ? | — | 56 | 187 | 131 |
| iVar1 | (register, 0x4000, 4) | ? | — | 35 | 36 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 49 | 50 | 1 |
| __s1 | (register, 0x4000, 8) | ? | — | 23 | 49 | 26 |
| renderCB | (register, 0x4008, 8) | ? | — | 56 | 147 | 91 |
| renderCB | (register, 0x4008, 8) | ? | — | 53 | 147 | 94 |
| renderCB | (register, 0x4008, 8) | ? | — | 75 | 147 | 72 |
| renderCB | (register, 0x4008, 8) | ? | — | 79 | 147 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| __s1 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| renderCB | (register, 0x4008, 8) | 0x55f870 | CALL@0x55f870 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f804 | — |
| block_1 | BlockNode | B1 | 0x55f858 | — |
| block_2 | BlockNode | B2 | 0x55f834 | — |
| block_3 | BlockNode | B3 | 0x55f84c | — |
| block_4 | BlockNode | B4 | 0x55f864 | — |
| block_5 | BlockNode | B5 | 0x55f870 | — |
| stmt_0 | StmtNode | load | 0x55f814 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f814 | 1 |
| expr_3 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f814 | 2 |
| expr_5 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55f814 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000045, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x55f818 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | call | 0x55f82c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x55f82c | 6 |
| expr_13 | ExprNode | (unique, 0x10000025, 8) (const, 0x845950, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55f830 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x55f830 | 8 |
| expr_17 | ExprNode | None (ram, 0x55f858, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x55f844 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x55f844 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002d, 8) (const, 0x845959, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55f848 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x55f848 | 12 |
| expr_25 | ExprNode | None (ram, 0x55f864, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x55f850 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x55f854 | 14 |
| expr_29 | ExprNode | None (ram, 0x55f870, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x55f85c | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fa768, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x55f860 | 16 |
| expr_33 | ExprNode | None (ram, 0x55f86c, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x55f868 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fa8a8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x55f870 | 18 |
| expr_37 | ExprNode | None (ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55f870 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_40 | StmtNode | assignment | 0x55f878 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x55f880 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f814 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55f814 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55f814 | (unique, 0x10000045, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55f814 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000045, 8), (const, 0x8, 8) | inferred |
| 4 | 0x55f818 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x55f82c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x4000, 8), (unique, 0x10000025, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x10000025, 8),... | inferred |
| 6 | 0x55f82c | (unique, 0x10000025, 8) = copy((const, 0x845950, 8)) | (unique, 0x10000025, 8) | (const, 0x845950, 8) | inferred |
| 7 | 0x55f830 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x55f830 | if ((unique, 0x31500, 1)) goto (ram, 0x55f858, 1) |  | (ram, 0x55f858, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x55f844 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x4000, 8), (unique, 0x1000002d, 8), (const, 0x9, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x1000002d, 8),... | inferred |
| 10 | 0x55f844 | (unique, 0x1000002d, 8) = copy((const, 0x845959, 8)) | (unique, 0x1000002d, 8) | (const, 0x845959, 8) | inferred |
| 11 | 0x55f848 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x55f848 | if ((unique, 0x31500, 1)) goto (ram, 0x55f864, 1) |  | (ram, 0x55f864, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x55f850 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x55f854 | branch((ram, 0x55f870, 1)) |  | (ram, 0x55f870, 1) | inferred |
| 15 | 0x55f85c | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa768, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fa768, 8) | inferred |
| 16 | 0x55f860 | branch((ram, 0x55f86c, 1)) |  | (ram, 0x55f86c, 1) | inferred |
| 17 | 0x55f868 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa8a8, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fa8a8, 8) | inferred |
| 18 | 0x55f870 | (ram, 0x32b420, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x55f870 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x55f878 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x55f880 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x55f804\n0x55f830"]
    BB1["Block 1\n0x55f858\n0x55f860"]
    BB2["Block 2\n0x55f834\n0x55f848"]
    BB3["Block 3\n0x55f84c\n0x55f854"]
    BB4["Block 4\n0x55f864\n0x55f868"]
    BB5["Block 5\n0x55f870\n0x55f880"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f804 | 0x55f830 | 0 | 2 |
| 1 | 0x55f858 | 0x55f860 | 1 | 1 |
| 2 | 0x55f834 | 0x55f848 | 1 | 2 |
| 3 | 0x55f84c | 0x55f854 | 1 | 1 |
| 4 | 0x55f864 | 0x55f868 | 1 | 1 |
| 5 | 0x55f870 | 0x55f880 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55f804\n0x55f833"]
    BB1["Block 1\n0x55f834\n0x55f84b"]
    BB2["Block 2\n0x55f84c\n0x55f857"]
    BB3["Block 3\n0x55f858\n0x55f863"]
    BB4["Block 4\n0x55f864\n0x55f86b"]
    BB5["Block 5\n0x55f86c\n0x55f86f"]
    BB6["Block 6\n0x55f870\n0x55f883"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f804 | 0x55f833 | 12 |
| 1 | 0x55f834 | 0x55f84b | 6 |
| 2 | 0x55f84c | 0x55f857 | 3 |
| 3 | 0x55f858 | 0x55f863 | 3 |
| 4 | 0x55f864 | 0x55f86b | 2 |
| 5 | 0x55f86c | 0x55f86f | 1 |
| 6 | 0x55f870 | 0x55f883 | 5 |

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
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b420, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetAtomicRendererCB_Heli["SetAtomicRendererCB_Heli"]
    GetFrameNodeName_callee["GetFrameNodeName"]
    SetAtomicRendererCB_Heli -->|"call"| GetFrameNodeName_callee
    strncmp_callee["strncmp"]
    SetAtomicRendererCB_Heli -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetAtomicRendererCB_Heli -->|"call"| strncmp_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    SetAtomicRendererCB_Heli -->|"call"| SetAtomicRenderCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f818` | No | Yes | GetFrameNodeName |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55f82c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55f844` | No | Yes | strncmp |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x55f870` | No | Yes | SetAtomicRenderCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8759f8` | — | — | INDIRECTION | No | Yes |
| `0x8c4600` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::SetAtomicRendererCB_Heli | CVehicleModelInfo | WRITE | Yes | Yes |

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
