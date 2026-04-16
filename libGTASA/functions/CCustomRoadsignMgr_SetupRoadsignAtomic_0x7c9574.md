# Function: `SetupRoadsignAtomic`

> **Qualified Name:** `CCustomRoadsignMgr::SetupRoadsignAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c9574` |
| **Signature** | `RpAtomic * SetupRoadsignAtomic(RpAtomic * pAtomic, char * RoadsignText, int32 nNumLetters)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCustomRoadsignMgr` |
| **Class** | `CCustomRoadsignMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7c9574` .. `0x7c95c7` |

## Function Metadata

**Comment:**

CustomRoadsignMgr.cpp:660
DWARF DIE: 121dff1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c9574
 * Qualified namespace: CCustomRoadsignMgr
 * Class / struct (namespace): CCustomRoadsignMgr
 * Signature: RpAtomic * SetupRoadsignAtomic(RpAtomic * pAtomic, char * RoadsignText, int32 nNumLetters)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateRoadsignTexture @ 0x7c9168 | CCustomRoadsignMgr
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 */

/* CustomRoadsignMgr.cpp:660
   DWARF DIE: 121dff1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic *
CCustomRoadsignMgr::SetupRoadsignAtomic(RpAtomic *pAtomic,char *RoadsignText,int32 nNumLetters)

{
  RwTexture *pData;
  RpGeometry *geometry;
  
                    /* Unresolved local var: RpGeometry * pGeometry@[???]
                       Unresolved local var: RwTexture * pTexture@[???] */
  geometry = pAtomic->geometry;
  pData = CreateRoadsignTexture(RoadsignText,nNumLetters);
  if (pData == (RwTexture *)0x0) {
    pAtomic = (RpAtomic *)0x0;
  }
  else {
    RpGeometryForAllMaterials(geometry,SetTextureMatCB,pData);
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c9584` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7c9584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c9590` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7c9168, 8), (register, 0x4008, 8), (register, 0x4010, 4)` | Direct function call |
| 3 | `0x7c9598` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x7c9598` | **CBRANCH** | `` | `(ram, 0x7c95b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7c95ac` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x40a0, 8), (unique, 0x10000012, 8), (...` | Direct function call |
| 6 | `0x7c95ac` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x7c95c8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7c95b0` | **BRANCH** | `` | `(ram, 0x7c95b8, 1)` | Unconditional jump to target address |
| 8 | `0x7c95b4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x7c95b8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7c95bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 11 | `0x7c95c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 25 | 40 | 15 |
| geometry | (register, 0x40a0, 8) | ? | — | 21 | 40 | 19 |
| pAtomic | (register, 0x4000, 8) | ? | — | 94 | 110 | 16 |
| pAtomic | (register, 0x4098, 8) | ? | — | 48 | 94 | 46 |
| pAtomic | (register, 0x4098, 8) | ? | — | 58 | 94 | 36 |
| nNumLetters | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |
| RoadsignText | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 3 |
| nNumLetters | typedef int32 sdword | 1 |
| RoadsignText | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pData | RwTexture * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAtomic | (register, 0x4098, 8) | 0x7c95b8 | COPY@0x7c95bc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c9574 | — |
| block_1 | BlockNode | B1 | 0x7c95b4 | — |
| block_2 | BlockNode | B2 | 0x7c959c | — |
| block_3 | BlockNode | B3 | 0x7c95b8 | — |
| stmt_0 | StmtNode | load | 0x7c9584 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c9584 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7c9590 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x7c9168, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x7c9598 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7c9598 | 4 |
| expr_9 | ExprNode | None (ram, 0x7c95b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7c95ac | 5 |
| expr_11 | ExprNode | None (ram, 0x327c90, 8), (register, 0x40a0, 8), (unique, 0x10000012, 8), (reg... | — | — |
| stmt_12 | StmtNode | assignment | 0x7c95ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x7c95c8, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7c95b0 | 7 |
| expr_15 | ExprNode | None (ram, 0x7c95b8, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c95b4 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c95b8 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c95bc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | return | 0x7c95c4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c9584 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7c9584 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7c9590 | (register, 0x4000, 8) = (ram, 0x7c9168, 8)((register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x7c9168, 8), (register, 0x4008, 8), (register, 0x4010, 4) | inferred |
| 3 | 0x7c9598 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7c9598 | if ((unique, 0x31600, 1)) goto (ram, 0x7c95b4, 1) |  | (ram, 0x7c95b4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7c95ac | (ram, 0x327c90, 8)((register, 0x40a0, 8), (unique, 0x10000012, 8), (register, 0x4000, 8)) |  | (ram, 0x327c90, 8), (register, 0x40a0, 8), (unique, 0x10000012, 8),... | inferred |
| 6 | 0x7c95ac | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x7c95c8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x7c95c8, 8) | inferred |
| 7 | 0x7c95b0 | branch((ram, 0x7c95b8, 1)) |  | (ram, 0x7c95b8, 1) | inferred |
| 8 | 0x7c95b4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x7c95b8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 10 | 0x7c95bc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 11 | 0x7c95c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9574\n0x7c9598"]
    BB1["Block 1\n0x7c95b4\n0x7c95b4"]
    BB2["Block 2\n0x7c959c\n0x7c95b0"]
    BB3["Block 3\n0x7c95b8\n0x7c95c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c9574 | 0x7c9598 | 0 | 2 |
| 1 | 0x7c95b4 | 0x7c95b4 | 1 | 1 |
| 2 | 0x7c959c | 0x7c95b0 | 1 | 1 |
| 3 | 0x7c95b8 | 0x7c95c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9574\n0x7c959b"]
    BB1["Block 1\n0x7c959c\n0x7c95b3"]
    BB2["Block 2\n0x7c95b4\n0x7c95b7"]
    BB3["Block 3\n0x7c95b8\n0x7c95c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c9574 | 0x7c959b | 10 |
| 1 | 0x7c959c | 0x7c95b3 | 6 |
| 2 | 0x7c95b4 | 0x7c95b7 | 1 |
| 3 | 0x7c95b8 | 0x7c95c7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | nNumLetters | typedef int32 sdword |
| parameter | RoadsignText | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c9168, 8) |
| call_arg | callee: (ram, 0x327c90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupRoadsignAtomic["SetupRoadsignAtomic"]
    CreateRoadsignTexture_callee["CreateRoadsignTexture"]
    SetupRoadsignAtomic -->|"call"| CreateRoadsignTexture_callee
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    SetupRoadsignAtomic -->|"call"| RpGeometryForAllMaterials_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateRoadsignTexture` | `CCustomRoadsignMgr` | `0x7c9168` | `0x7c9590` | No | No |  |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x7c95ac` | No | Yes | RpGeometryForAllMaterials |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886228` | — | — | INDIRECTION | No | Yes |
| `0x909748` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomRoadsignMgr::SetupRoadsignAtomic | CCustomRoadsignMgr | WRITE | Yes | Yes |

## Class Context: `CCustomRoadsignMgr`

```mermaid
classDiagram
    class CCustomRoadsignMgr {
        undefined ?
        Shutdown()
        RenderRoadsignAtomic()
        Initialise()
        CreateRoadsignAtomic()
        Initialise()
    }
    note "No inheritance relations found"
```

