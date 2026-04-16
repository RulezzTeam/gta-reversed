# Function: `FindGroundZForCoord`

> **Qualified Name:** `CWorld::FindGroundZForCoord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60f3a0` |
| **Signature** | `float FindGroundZForCoord(float x, float y)` |
| **Return Type** | `float` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x60f3a0` .. `0x60f407` |

## Function Metadata

**Comment:**

World.cpp:3355
DWARF DIE: adaa0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60f3a0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: float FindGroundZForCoord(float x, float y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x60a700 | CWorld
 * TYPE: float | float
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
 */

/* World.cpp:3355
   DWARF DIE: adaa0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CWorld::FindGroundZForCoord(float x,float y)

{
  bool bVar1;
  CEntity *pCStack_58;
  CColPoint CStack_50;
  CVector local_20;
  
                    /* Unresolved local var: bool ReturnValue@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector TestCoors@[???] */
  local_20.super_RwV3d.z = 1000.0;
  local_20.super_RwV3d.x = x;
  local_20.super_RwV3d.y = y;
  bVar1 = ProcessVerticalLine(&local_20,-1000.0,&CStack_50,&pCStack_58,true,false,false,false,true,
                              false,(CStoredCollPoly *)0x0);
  if (!bVar1) {
    CStack_50.m_vecPosition.super_RwV3d.z = 20.0;
  }
  return CStack_50.m_vecPosition.super_RwV3d.z;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60f3b0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 1 | `0x60f3c0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60f3c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60f3c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x60f3e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60a700, 8), (register, 0x4000, 8), (const, 0xc47a0000, 4), (u...` | Direct function call |
| 5 | `0x60f3e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x60f3e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000042, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x60f3e8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000046, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x60f3e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x60f3e8` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 10 | `0x60f3e8` | **COPY** | `(unique, 0x10000046, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 11 | `0x60f3fc` | **CBRANCH** | `` | `(ram, 0x60f400, 1), (unique, 0x10000029, 1)` | Conditional branch based on boolean condition |
| 12 | `0x60f3fc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 13 | `0x60f3fc` | **BOOL_NEGATE** | `(unique, 0x10000029, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 14 | `0x60f400` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x60f404` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 4) | ? | — | 173 | 173 | 0 |
| y | (register, 0x5020, 4) | ? | — | 174 | 174 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 60 | 169 | 109 |
| local_20 | (unique, 0x10000042, 4) | ? | — | 164 | 173 | 9 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 164 | 164 | 0 |
| CStack_50 | (register, 0x5000, 4) | ? | — | 106 | 142 | 36 |
| CStack_50 | (register, 0x5000, 4) | ? | — | 93 | 142 | 49 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 163 | 163 | 0 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 142 | 163 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| y | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| x | float | (register, 0x5000, 4) |
| CStack_50 | /DWARF/ColPoint.h/CColPoint pack() Structure CColPoint {    0   CVector   12   m_vecPosition   ""    12   float   4   pad   ""    16   CVector   12   m_vecNormal   ""    28   float   4   pad2   ""    32   ColData   3   m_dataA   ""    35   ColData   3   m_dataB   ""    40   float   4   m_fDepth   "" } Length: 44 Alignment: 4  | (register, 0x5000, 4) |
| CStack_50 | /DWARF/ColPoint.h/CColPoint pack() Structure CColPoint {    0   CVector   12   m_vecPosition   ""    12   float   4   pad   ""    16   CVector   12   m_vecNormal   ""    28   float   4   pad2   ""    32   ColData   3   m_dataA   ""    35   ColData   3   m_dataB   ""    40   float   4   m_fDepth   "" } Length: 44 Alignment: 4  | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_50 | (register, 0x5000, 4) | 0x60f400 | RETURN@0x60f404 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 14

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60f3a0 | — |
| block_1 | BlockNode | B1 | 0x60f3fc | — |
| block_2 | BlockNode | B2 | 0x60f400 | — |
| stmt_0 | StmtNode | assignment | 0x60f3b0 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x447a0000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x60f3c0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60f3c4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60f3c8 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x60f3e8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x60a700, 8), (register, 0x4000, 8), (const, 0xc4... | — | — |
| stmt_10 | StmtNode | assignment | 0x60f3e8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60f3e8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x10000042, 4), (const, 0x3c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60f3e8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe4, 4) (unique, 0x10000046, 4), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60f3e8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60f3e8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000042, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60f3e8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000046, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x60f3fc | 11 |
| expr_23 | ExprNode | None (ram, 0x60f400, 1), (unique, 0x10000029, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x60f3fc | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x41a00000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x60f3fc | 13 |
| expr_27 | ExprNode | (unique, 0x10000029, 1) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x60f400 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | return | 0x60f404 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60f3b0 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x447a0000, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x447a0000, 4) | inferred |
| 1 | 0x60f3c0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 2 | 0x60f3c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x60f3c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 4 | 0x60f3e8 | (register, 0x4000, 1) = (ram, 0x60a700, 8)((register, 0x4000, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x60a700, 8), (register, 0x4000, 8), (const, 0xc47a0000, 4), ... | inferred |
| 5 | 0x60f3e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3c, 4) | inferred |
| 6 | 0x60f3e8 | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x10000042, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x10000042, 4), (const, 0x3c, 4) | inferred |
| 7 | 0x60f3e8 | (stack, 0xffffffffffffffe4, 4) = indirect((unique, 0x10000046, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffe4, 4) | (unique, 0x10000046, 4), (const, 0x3c, 4) | inferred |
| 8 | 0x60f3e8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x3c, 4) | inferred |
| 9 | 0x60f3e8 | (unique, 0x10000042, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000042, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x60f3e8 | (unique, 0x10000046, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000046, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x60f3fc | if ((unique, 0x10000029, 1)) goto (ram, 0x60f400, 1) |  | (ram, 0x60f400, 1), (unique, 0x10000029, 1) | inferred |
| 12 | 0x60f3fc | (register, 0x5000, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5000, 4) | (const, 0x41a00000, 4) | inferred |
| 13 | 0x60f3fc | (unique, 0x10000029, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000029, 1) | (register, 0x4000, 1) | inferred |
| 14 | 0x60f400 | (register, 0x5000, 4) = phi((stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x60f404 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x60f3a0\n0x60f3fc"]
    BB1["Block 1\n0x60f3fc\n0x60f3fc"]
    BB2["Block 2\n0x60f400\n0x60f404"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60f3a0 | 0x60f3fc | 0 | 2 |
| 1 | 0x60f3fc | 0x60f3fc | 1 | 1 |
| 2 | 0x60f400 | 0x60f404 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x60f3a0\n0x60f407"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60f3a0 | 0x60f407 | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60a700, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindGroundZForCoord["FindGroundZForCoord"]
    FindGroundZForCoord_caller["FindGroundZForCoord"]
    FindGroundZForCoord_caller --> FindGroundZForCoord
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    FindGroundZForCoord -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x60a700` | `0x60f3e8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e668` | — | — | DATA | No | Yes |
| `0x31ab7c` | CWorld::FindGroundZForCoord | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879d08` | — | — | INDIRECTION | No | Yes |
| `0x8d5818` | — | — | DATA | No | Yes |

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

