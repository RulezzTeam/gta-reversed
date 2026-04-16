# Function: `HasInteriorHadStealDataSetup`

> **Qualified Name:** `InteriorManager_c::HasInteriorHadStealDataSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6344d8` |
| **Signature** | `bool8 HasInteriorHadStealDataSetup(InteriorManager_c * this, Interior_c * pInterior)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6344d8` .. `0x634527` |

## Function Metadata

**Comment:**

InteriorManager.cpp:440
DWARF DIE: b64a39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 HasInteriorHadStealDataSetup(InteriorManager_c * this, Interior_c * pInterior)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6344d8
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: bool8 HasInteriorHadStealDataSetup(InteriorManager_c * this, Interior_c * pInterior)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:440
   DWARF DIE: b64a39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 HasInteriorHadStealDataSetup(InteriorManager_c * this, Interior_c
   * pInterior) */

bool8 __thiscall
InteriorManager_c::HasInteriorHadStealDataSetup(InteriorManager_c *this,Interior_c *pInterior)

{
  long lVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (this->m_numStealInfosIds < 1) {
    return '\0';
  }
  lVar1 = 0;
  do {
    if (this->m_stealInfoSetupIds[lVar1] == pInterior->m_id) {
      return '\x01';
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 < this->m_numStealInfosIds);
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6344dc` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x6344dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6344dc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4e08, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6344e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4d100, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4 | `0x6344e4` | **CBRANCH** | `` | `(ram, 0x634518, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6344e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6344e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6344f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6344f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x6344f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6344f8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x4e0c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6344f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6344fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 13 | `0x634500` | **CBRANCH** | `` | `(ram, 0x634520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x634504` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x63450c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 16 | `0x63450c` | **CBRANCH** | `` | `(ram, 0x6344f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x634514` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x634514` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x63451c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x63451c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x634524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x634524` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 50 | 99 | 49 |
| lVar1 | (register, 0x4048, 8) | ? | — | 50 | 120 | 70 |
| lVar1 | (register, 0x4048, 8) | ? | — | 23 | 99 | 76 |
| this | (register, 0x4000, 8) | ? | — | 114 | 118 | 4 |
| pInterior | (register, 0x4008, 8) | ? | — | 115 | 115 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |
| pInterior | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x6344f8 | PTRADD@0x6344f8, INT_ADD@0x634504 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6344d8 | — |
| block_1 | BlockNode | B1 | 0x634518 | — |
| block_2 | BlockNode | B2 | 0x6344e8 | — |
| block_3 | BlockNode | B3 | 0x6344f8 | — |
| block_4 | BlockNode | B4 | 0x634520 | — |
| block_5 | BlockNode | B5 | 0x634504 | — |
| block_6 | BlockNode | B6 | 0x634510 | — |
| stmt_0 | StmtNode | load | 0x6344dc | 0 |
| expr_1 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6344dc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6344dc | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4e08, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6344e4 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (unique, 0x4d100, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6344e4 | 4 |
| expr_9 | ExprNode | None (ram, 0x634518, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6344e8 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6344e8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6344f0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6344f8 | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6344f8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6344f8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x4e0c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6344f8 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x6344fc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x634500 | 13 |
| expr_27 | ExprNode | None (ram, 0x634520, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x634504 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63450c | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x63450c | 16 |
| expr_33 | ExprNode | None (ram, 0x6344f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | return | 0x634514 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x634514 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | return | 0x63451c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x63451c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | return | 0x634524 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x634524 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6344dc | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x6344dc | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 2 | 0x6344dc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4e08, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4e08, 8) | inferred |
| 3 | 0x6344e4 | (unique, 0x2400, 1) = int_sless((unique, 0x4d100, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4d100, 4), (const, 0x1, 4) | inferred |
| 4 | 0x6344e4 | if ((unique, 0x2400, 1)) goto (ram, 0x634518, 1) |  | (ram, 0x634518, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x6344e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6344e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6344f0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6344f8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x6344f8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6344f8 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x4e0c, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x4e0c, 8) | inferred |
| 11 | 0x6344f8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6344fc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x48f00, 4) | inferred |
| 13 | 0x634500 | if ((register, 0x108, 1)) goto (ram, 0x634520, 1) |  | (ram, 0x634520, 1), (register, 0x108, 1) | inferred |
| 14 | 0x634504 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 15 | 0x63450c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 16 | 0x63450c | if ((unique, 0x2400, 1)) goto (ram, 0x6344f8, 1) |  | (ram, 0x6344f8, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x634514 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x634514 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x63451c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x63451c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x634524 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x634524 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6344d8\n0x6344e4"]
    BB1["Block 1\n0x634518\n0x63451c"]
    BB2["Block 2\n0x6344e8\n0x6344f4"]
    BB3["Block 3\n0x6344f8\n0x634500"]
    BB4["Block 4\n0x634520\n0x634524"]
    BB5["Block 5\n0x634504\n0x63450c"]
    BB6["Block 6\n0x634510\n0x634514"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6344d8 | 0x6344e4 | 0 | 2 |
| 1 | 0x634518 | 0x63451c | 1 | 0 |
| 2 | 0x6344e8 | 0x6344f4 | 1 | 1 |
| 3 | 0x6344f8 | 0x634500 | 2 | 2 |
| 4 | 0x634520 | 0x634524 | 1 | 0 |
| 5 | 0x634504 | 0x63450c | 1 | 2 |
| 6 | 0x634510 | 0x634514 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6344d8\n0x6344e7"]
    BB1["Block 1\n0x6344e8\n0x6344f7"]
    BB2["Block 2\n0x6344f8\n0x634503"]
    BB3["Block 3\n0x634504\n0x63450f"]
    BB4["Block 4\n0x634510\n0x634517"]
    BB5["Block 5\n0x634518\n0x63451f"]
    BB6["Block 6\n0x634520\n0x634527"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6344d8 | 0x6344e7 | 4 |
| 1 | 0x6344e8 | 0x6344f7 | 4 |
| 2 | 0x6344f8 | 0x634503 | 3 |
| 3 | 0x634504 | 0x63450f | 3 |
| 4 | 0x634510 | 0x634517 | 2 |
| 5 | 0x634518 | 0x63451f | 2 |
| 6 | 0x634520 | 0x634527 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |
| parameter | pInterior | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasInteriorHadStealDataSetup["HasInteriorHadStealDataSetup"]
    HasInteriorHadStealDataSetup_caller["HasInteriorHadStealDataSetup"]
    HasInteriorHadStealDataSetup_caller --> HasInteriorHadStealDataSetup
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasInteriorHadStealDataSetup` | `InteriorManager_c` | `0x32ae10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9467b8` | — | — | DATA | No | Yes |
| `0x32ae1c` | InteriorManager_c::HasInteriorHadStealDataSetup | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a870` | — | — | INDIRECTION | No | Yes |
| `0x8d8b70` | — | — | DATA | No | Yes |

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

