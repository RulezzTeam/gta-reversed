# Function: `FindRoofZFor3DCoord`

> **Qualified Name:** `CWorld::FindRoofZFor3DCoord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60f4a4` |
| **Signature** | `float FindRoofZFor3DCoord(float x, float y, float z, bool * pBool)` |
| **Return Type** | `float` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x60f4a4` .. `0x60f527` |

## Function Metadata

**Comment:**

World.cpp:3419
DWARF DIE: adaae3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60f4a4
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: float FindRoofZFor3DCoord(float x, float y, float z, bool * pBool)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x60a700 | CWorld
 * TYPE: float | float
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: bool | bool
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* World.cpp:3419
   DWARF DIE: adaae3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CWorld::FindRoofZFor3DCoord(float x,float y,float z,bool *pBool)

{
  bool bVar1;
  CColPoint CStack_60;
  CVector local_30;
  CEntity *pCStack_18;
  
                    /* Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector TestCoors@[???]
                       Unresolved local var: bool ReturnValue@[???] */
  local_30.super_RwV3d.x = x;
  local_30.super_RwV3d.y = y;
  local_30.super_RwV3d.z = z;
  bVar1 = ProcessVerticalLine(&local_30,1000.0,&CStack_60,&pCStack_18,true,false,false,false,true,
                              false,(CStoredCollPoly *)0x0);
  if (bVar1) {
    if (pBool != (bool *)0x0) {
      *pBool = true;
    }
  }
  else {
    CStack_60.m_vecPosition.super_RwV3d.z = 20.0;
    if (pBool != (bool *)0x0) {
      *pBool = false;
    }
  }
  return CStack_60.m_vecPosition.super_RwV3d.z;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60f4c4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x60f4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60f4cc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60f4f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60a700, 8), (register, 0x4000, 8), (const, 0x447a0000, 4), (u...` | Direct function call |
| 4 | `0x60f4f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x60f4f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000004b, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x60f4f0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000004f, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x60f4f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000053, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x60f4f0` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x60f4f0` | **COPY** | `(unique, 0x1000004f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x60f4f0` | **COPY** | `(unique, 0x10000053, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 11 | `0x60f4f4` | **CBRANCH** | `` | `(ram, 0x60f50c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x60f4f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x60f4f8` | **CBRANCH** | `` | `(ram, 0x60f504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x60f500` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x60f50c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 16 | `0x60f510` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x60f510` | **CBRANCH** | `` | `(ram, 0x60f518, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x60f514` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x60f518` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x60f524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x5020, 4) | ? | — | 179 | 179 | 0 |
| CStack_60 | (register, 0x5000, 4) | ? | — | 90 | 144 | 54 |
| CStack_60 | (register, 0x5000, 4) | ? | — | 91 | 144 | 53 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 166 | 166 | 0 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 144 | 166 | 22 |
| x | (register, 0x5000, 4) | ? | — | 178 | 178 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 55 | 60 | 5 |
| pBool | (register, 0x4000, 8) | ? | — | 61 | 101 | 40 |
| z | (register, 0x5040, 4) | ? | — | 180 | 180 | 0 |
| local_30 | (unique, 0x1000004b, 4) | ? | — | 167 | 178 | 11 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 167 | 167 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |
| pBool | bool * | 1 |
| z | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CStack_60 | /DWARF/ColPoint.h/CColPoint pack() Structure CColPoint {    0   CVector   12   m_vecPosition   ""    12   float   4   pad   ""    16   CVector   12   m_vecNormal   ""    28   float   4   pad2   ""    32   ColData   3   m_dataA   ""    35   ColData   3   m_dataB   ""    40   float   4   m_fDepth   "" } Length: 44 Alignment: 4  | (register, 0x5000, 4) |
| CStack_60 | /DWARF/ColPoint.h/CColPoint pack() Structure CColPoint {    0   CVector   12   m_vecPosition   ""    12   float   4   pad   ""    16   CVector   12   m_vecNormal   ""    28   float   4   pad2   ""    32   ColData   3   m_dataA   ""    35   ColData   3   m_dataB   ""    40   float   4   m_fDepth   "" } Length: 44 Alignment: 4  | (register, 0x5000, 4) |
| x | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_60 | (register, 0x5000, 4) | 0x60f518 | RETURN@0x60f524 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 21

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60f4a4 | — |
| block_1 | BlockNode | B1 | 0x60f50c | — |
| block_2 | BlockNode | B2 | 0x60f514 | — |
| block_3 | BlockNode | B3 | 0x60f4f8 | — |
| block_4 | BlockNode | B4 | 0x60f4fc | — |
| block_5 | BlockNode | B5 | 0x60f518 | — |
| stmt_0 | StmtNode | assignment | 0x60f4c4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60f4c8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60f4cc | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x60f4f0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x60a700, 8), (register, 0x4000, 8), (const, 0x44... | — | — |
| stmt_8 | StmtNode | assignment | 0x60f4f0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x37, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x60f4f0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x1000004b, 4), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60f4f0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x1000004f, 4), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60f4f0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000053, 4), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60f4f0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004b, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60f4f0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004f, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60f4f0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 4) (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x60f4f4 | 11 |
| expr_23 | ExprNode | None (ram, 0x60f50c, 1), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x60f4f8 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x60f4f8 | 13 |
| expr_27 | ExprNode | None (ram, 0x60f504, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | store | 0x60f500 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x60f50c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x41a00000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x60f510 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x60f510 | 17 |
| expr_35 | ExprNode | None (ram, 0x60f518, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | store | 0x60f514 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x60f518 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (stack, 0... | — | — |
| stmt_40 | StmtNode | return | 0x60f524 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60f4c4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x60f4c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x60f4cc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 3 | 0x60f4f0 | (register, 0x4000, 1) = (ram, 0x60a700, 8)((register, 0x4000, 8), (const, 0x447a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x60a700, 8), (register, 0x4000, 8), (const, 0x447a0000, 4), ... | inferred |
| 4 | 0x60f4f0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x37, 4) | inferred |
| 5 | 0x60f4f0 | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x1000004b, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x1000004b, 4), (const, 0x37, 4) | inferred |
| 6 | 0x60f4f0 | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x1000004f, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x1000004f, 4), (const, 0x37, 4) | inferred |
| 7 | 0x60f4f0 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000053, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000053, 4), (const, 0x37, 4) | inferred |
| 8 | 0x60f4f0 | (unique, 0x1000004b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000004b, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x60f4f0 | (unique, 0x1000004f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000004f, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x60f4f0 | (unique, 0x10000053, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000053, 4) | (register, 0x5040, 4) | inferred |
| 11 | 0x60f4f4 | if ((register, 0x4000, 1)) goto (ram, 0x60f50c, 1) |  | (ram, 0x60f50c, 1), (register, 0x4000, 1) | inferred |
| 12 | 0x60f4f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x60f4f8 | if ((unique, 0x31600, 1)) goto (ram, 0x60f504, 1) |  | (ram, 0x60f504, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x60f500 | *((register, 0x4000, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 1) | exact |
| 15 | 0x60f50c | (register, 0x5000, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5000, 4) | (const, 0x41a00000, 4) | inferred |
| 16 | 0x60f510 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x60f510 | if ((unique, 0x31600, 1)) goto (ram, 0x60f518, 1) |  | (ram, 0x60f518, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x60f514 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 19 | 0x60f518 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffff... | inferred |
| 20 | 0x60f524 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x60f4a4\n0x60f4f4"]
    BB1["Block 1\n0x60f50c\n0x60f510"]
    BB2["Block 2\n0x60f514\n0x60f514"]
    BB3["Block 3\n0x60f4f8\n0x60f4f8"]
    BB4["Block 4\n0x60f4fc\n0x60f500"]
    BB5["Block 5\n0x60f518\n0x60f524"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60f4a4 | 0x60f4f4 | 0 | 2 |
| 1 | 0x60f50c | 0x60f510 | 1 | 2 |
| 2 | 0x60f514 | 0x60f514 | 1 | 1 |
| 3 | 0x60f4f8 | 0x60f4f8 | 1 | 2 |
| 4 | 0x60f4fc | 0x60f500 | 1 | 1 |
| 5 | 0x60f518 | 0x60f524 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x60f4a4\n0x60f4f7"]
    BB1["Block 1\n0x60f4f8\n0x60f4fb"]
    BB2["Block 2\n0x60f4fc\n0x60f503"]
    BB3["Block 3\n0x60f504\n0x60f50b"]
    BB4["Block 4\n0x60f50c\n0x60f513"]
    BB5["Block 5\n0x60f514\n0x60f517"]
    BB6["Block 6\n0x60f518\n0x60f527"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60f4a4 | 0x60f4f7 | 21 |
| 1 | 0x60f4f8 | 0x60f4fb | 1 |
| 2 | 0x60f4fc | 0x60f503 | 2 |
| 3 | 0x60f504 | 0x60f50b | 2 |
| 4 | 0x60f50c | 0x60f513 | 2 |
| 5 | 0x60f514 | 0x60f517 | 1 |
| 6 | 0x60f518 | 0x60f527 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |
| parameter | pBool | bool * |
| parameter | z | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60a700, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindRoofZFor3DCoord["FindRoofZFor3DCoord"]
    FindRoofZFor3DCoord_caller["FindRoofZFor3DCoord"]
    FindRoofZFor3DCoord_caller --> FindRoofZFor3DCoord
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    FindRoofZFor3DCoord -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindRoofZFor3DCoord` | `CWorld` | `0x3193b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x60a700` | `0x60f4f0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da88` | — | — | DATA | No | Yes |
| `0x3193bc` | CWorld::FindRoofZFor3DCoord | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879d18` | — | — | INDIRECTION | No | Yes |
| `0x8d5858` | — | — | DATA | No | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

