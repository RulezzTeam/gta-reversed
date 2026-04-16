# Function: `IsPositionClearForPed`

> **Qualified Name:** `CPedPlacement::IsPositionClearForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bfad4` |
| **Signature** | `bool IsPositionClearForPed(CVector * vPos, float fRange, int MaxNum, CEntity * * pKindaCollidingObjects, bool8 considerVehicles, bool8 considerPeds, bool8 considerObjects)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedPlacement` |
| **Class** | `CPedPlacement` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6bfad4` .. `0x6bfb4f` |

## Function Metadata

**Comment:**

pedplacement.cpp:29
DWARF DIE: def884
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bfad4
 * Qualified namespace: CPedPlacement
 * Class / struct (namespace): CPedPlacement
 * Signature: bool IsPositionClearForPed(CVector * vPos, float fRange, int MaxNum, CEntity * * pKindaCollidingObjects, bool8 considerVehicles, bool8 considerPeds, bool8 considerObjects)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsKindaColliding @ 0x325800 | CWorld
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CEntity * * | CEntity
 * TYPE: short[2] | short[2
 */

/* pedplacement.cpp:29
   DWARF DIE: def884
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedPlacement::IsPositionClearForPed
               (CVector *vPos,float fRange,int MaxNum,CEntity **pKindaCollidingObjects,
               bool8 considerVehicles,bool8 considerPeds,bool8 considerObjects)

{
  int iVar1;
  float Range;
  short local_14 [2];
  
                    /* Unresolved local var: Int16 NumObjectsInRange@[???] */
  Range = 0.75;
  if (fRange != -1.0) {
    Range = fRange;
  }
  iVar1 = 2;
  if (MaxNum != -1) {
    iVar1 = MaxNum;
  }
  CWorld::FindObjectsKindaColliding
            (vPos,Range,true,local_14,(Int16)iVar1,pKindaCollidingObjects,false,
             considerVehicles != '\0',considerPeds != '\0',considerObjects != '\0',false);
  return local_14[0] == 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bfae4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point inequality comparison |
| 1 | `0x6bfaf0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 2 | `0x6bfaf0` | **CBRANCH** | `` | `(ram, 0x6bfaf4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6bfaf0` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4 | `0x6bfaf0` | **COPY** | `(unique, 0x10000040, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 5 | `0x6bfaf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 6 | `0x6bfaf4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6bfaf8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6bfaf8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6bfaf8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 10 | `0x6bfaf8` | **COPY** | `(unique, 0x10000034, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 11 | `0x6bfaf8` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 12 | `0x6bfafc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x6bfb04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x6bfb10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x6bfb1c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bfb34` | **CALL** | `` | `(ram, 0x325800, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 17 | `0x6bfb34` | **SUBPIECE** | `(register, 0x4018, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x6bfb34` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6bfb40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffec, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 20 | `0x6bfb4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x6bfb4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vPos | (register, 0x4000, 8) | ? | — | 105 | 105 | 0 |
| MaxNum | (register, 0x4008, 4) | ? | — | 54 | 234 | 180 |
| fRange | (register, 0x5000, 4) | ? | — | 211 | 236 | 25 |
| considerVehicles | (register, 0x4018, 1) | ? | — | 65 | 65 | 0 |
| pKindaCollidingObjects | (register, 0x4010, 8) | ? | — | 105 | 105 | 0 |
| considerObjects | (register, 0x4028, 1) | ? | — | 84 | 84 | 0 |
| considerPeds | (register, 0x4020, 1) | ? | — | 74 | 74 | 0 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 143 | 170 | 27 |
| iVar1 | (unique, 0x10000034, 4) | ? | — | 143 | 233 | 90 |
| iVar1 | (unique, 0x10000038, 4) | ? | — | 143 | 234 | 91 |
| Range | (unique, 0x1000003c, 4) | ? | — | 194 | 235 | 41 |
| Range | (unique, 0x10000040, 4) | ? | — | 194 | 236 | 42 |
| Range | (register, 0x5000, 4) | ? | — | 105 | 194 | 89 |
| local_14 | (stack, 0xffffffffffffffec, 2) | ? | — | 226 | 226 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 2) | ? | — | 120 | 226 | 106 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPos | CVector * | 1 |
| MaxNum | int | 1 |
| fRange | float | 1 |
| considerVehicles | typedef bool8 uchar | 1 |
| pKindaCollidingObjects | CEntity * * | 1 |
| considerObjects | typedef bool8 uchar | 1 |
| considerPeds | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x6bfaf8 | SUBPIECE@0x6bfb34 |
| Range | (register, 0x5000, 4) | 0x6bfaf4 | CALL@0x6bfb34 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 24

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bfad4 | — |
| block_1 | BlockNode | B1 | 0x6bfaf0 | — |
| block_2 | BlockNode | B2 | 0x6bfaf4 | — |
| block_3 | BlockNode | B3 | 0x6bfaf8 | — |
| block_4 | BlockNode | B4 | 0x6bfaf8 | — |
| stmt_0 | StmtNode | assignment | 0x6bfae4 | 0 |
| expr_1 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bfaf0 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x3f400000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6bfaf0 | 2 |
| expr_5 | ExprNode | None (ram, 0x6bfaf4, 1), (register, 0x101, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bfaf0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bfaf0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bfaf4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bfaf4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (unique, 0x1000003c, 4), (unique, 0x10000040, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6bfaf8 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bfaf8 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000034, 4), (unique, 0x10000038, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bfaf8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bfaf8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 4) (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bfaf8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000038, 4) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bfafc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bfb04 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bfb10 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4028, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bfb1c | 15 |
| expr_31 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6bfb34 | 16 |
| expr_33 | ExprNode | None (ram, 0x325800, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_34 | StmtNode | assignment | 0x6bfb34 | 17 |
| expr_35 | ExprNode | (register, 0x4018, 2) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bfb34 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffec, 2) (stack, 0xffffffffffffffec, 2), (const, 0x69, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bfb40 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffec, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | return | 0x6bfb4c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bfb4c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bfae4 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 1 | 0x6bfaf0 | (register, 0x5000, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5000, 4) | (const, 0x3f400000, 4) | inferred |
| 2 | 0x6bfaf0 | if ((register, 0x101, 1)) goto (ram, 0x6bfaf4, 1) |  | (ram, 0x6bfaf4, 1), (register, 0x101, 1) | inferred |
| 3 | 0x6bfaf0 | (unique, 0x1000003c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000003c, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x6bfaf0 | (unique, 0x10000040, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000040, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x6bfaf4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 6 | 0x6bfaf4 | (register, 0x5000, 4) = phi((unique, 0x1000003c, 4), (unique, 0x10000040, 4)) | (register, 0x5000, 4) | (unique, 0x1000003c, 4), (unique, 0x10000040, 4) | inferred |
| 7 | 0x6bfaf8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6bfaf8 | (unique, 0x3b200, 4) = phi((unique, 0x10000034, 4), (unique, 0x10000038, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000034, 4), (unique, 0x10000038, 4) | inferred |
| 9 | 0x6bfaf8 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 10 | 0x6bfaf8 | (unique, 0x10000034, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000034, 4) | (register, 0x4048, 4) | inferred |
| 11 | 0x6bfaf8 | (unique, 0x10000038, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000038, 4) | (register, 0x4008, 4) | inferred |
| 12 | 0x6bfafc | (register, 0x108, 1) = int_notequal((register, 0x4018, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 13 | 0x6bfb04 | (register, 0x108, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 14 | 0x6bfb10 | (register, 0x108, 1) = int_notequal((register, 0x4028, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4028, 1), (const, 0x0, 1) | inferred |
| 15 | 0x6bfb1c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 16 | 0x6bfb34 | (ram, 0x325800, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x1, 1), (register, 0x4010, 8), (register, 0x4018, 2), (register, 0x4010, 8), (const, 0x0, 1), (register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1), (const, 0x0, 1)) |  | (ram, 0x325800, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 17 | 0x6bfb34 | (register, 0x4018, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x4018, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 18 | 0x6bfb34 | (stack, 0xffffffffffffffec, 2) = indirect((stack, 0xffffffffffffffec, 2), (const, 0x69, 4)) | (stack, 0xffffffffffffffec, 2) | (stack, 0xffffffffffffffec, 2), (const, 0x69, 4) | inferred |
| 19 | 0x6bfb40 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffec, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (stack, 0xffffffffffffffec, 2), (const, 0x0, 2) | inferred |
| 20 | 0x6bfb4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x6bfb4c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined2 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6bfad4\n0x6bfaf0"]
    BB1["Block 1\n0x6bfaf0\n0x6bfaf0"]
    BB2["Block 2\n0x6bfaf4\n0x6bfaf8"]
    BB3["Block 3\n0x6bfaf8\n0x6bfaf8"]
    BB4["Block 4\n0x6bfaf8\n0x6bfb4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bfad4 | 0x6bfaf0 | 0 | 2 |
| 1 | 0x6bfaf0 | 0x6bfaf0 | 1 | 1 |
| 2 | 0x6bfaf4 | 0x6bfaf8 | 2 | 2 |
| 3 | 0x6bfaf8 | 0x6bfaf8 | 1 | 1 |
| 4 | 0x6bfaf8 | 0x6bfb4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bfad4\n0x6bfb4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bfad4 | 0x6bfb4f | 31 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPos | CVector * |
| parameter | MaxNum | int |
| parameter | fRange | float |
| parameter | considerVehicles | typedef bool8 uchar |
| parameter | pKindaCollidingObjects | CEntity * * |
| parameter | considerObjects | typedef bool8 uchar |
| parameter | considerPeds | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPositionClearForPed["IsPositionClearForPed"]
    IsPositionClearForPed_caller["IsPositionClearForPed"]
    IsPositionClearForPed_caller --> IsPositionClearForPed
    FindObjectsKindaColliding_callee["FindObjectsKindaColliding"]
    IsPositionClearForPed -->|"call"| FindObjectsKindaColliding_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPositionClearForPed` | `CPedPlacement` | `0x330450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsKindaColliding` | `CWorld` | `0x325800` | `0x6bfb34` | No | Yes | FindObjectsKindaColliding |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9492d8` | — | — | DATA | No | Yes |
| `0x33045c` | CPedPlacement::IsPositionClearForPed | CPedPlacement | COMPUTED_CALL | Yes | Yes |
| `0x87dea0` | — | — | INDIRECTION | No | Yes |
| `0x8e7118` | — | — | DATA | No | Yes |

## Class Context: `CPedPlacement`

```mermaid
classDiagram
    class CPedPlacement {
        undefined ?
        IsPositionClearOfCars()
        FindZCoorForPed()
        IsPositionClearForPed()
        IsPositionClearForPed()
        IsPositionClearOfCars()
    }
    note "No inheritance relations found"
```

