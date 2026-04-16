# Function: `SetupClumpAfterVehicleUpgrade`

> **Qualified Name:** `CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c89a4` |
| **Signature** | `bool8 SetupClumpAfterVehicleUpgrade(RpClump * pClump, RpMaterial * pCarPlateMaterial, uint8 plateDesign)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CCustomCarPlateMgr` |
| **Class** | `CCustomCarPlateMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7c89a4` .. `0x7c89e3` |

## Function Metadata

**Comment:**

CustomCarPlateMgr.cpp:523
DWARF DIE: 1219bd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c89a4
 * Qualified namespace: CCustomCarPlateMgr
 * Class / struct (namespace): CCustomCarPlateMgr
 * Signature: bool8 SetupClumpAfterVehicleUpgrade(RpClump * pClump, RpMaterial * pCarPlateMaterial, uint8 plateDesign)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: RpMaterial * | RpMaterial
 */

/* CustomCarPlateMgr.cpp:523
   DWARF DIE: 1219bd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade
                (RpClump *pClump,RpMaterial *pCarPlateMaterial,uint8 plateDesign)

{
  if (pCarPlateMaterial != (RpMaterial *)0x0) {
    currentCarPlateDesign = plateDesign;
    pPlateMaterial = pCarPlateMaterial;
    RpClumpForAllAtomics(pClump,SetCustomCarPlateAfterUpgradeCB,(void *)0x0);
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c89a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7c89a4` | **CBRANCH** | `` | `(ram, 0x7c89dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7c89cc` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8), (...` | Direct function call |
| 3 | `0x7c89cc` | **INDIRECT** | `(ram, 0xdc7ed0, 1)` | `(unique, 0x10000012, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7c89cc` | **INDIRECT** | `(ram, 0xdc7ed8, 8)` | `(unique, 0x10000013, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7c89cc` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x7c89e4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c89cc` | **COPY** | `(unique, 0x10000012, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 7 | `0x7c89cc` | **COPY** | `(unique, 0x10000013, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 8 | `0x7c89d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x7c89d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x7c89d8` | **COPY** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1)` | Direct copy/assignment of a value |
| 11 | `0x7c89d8` | **COPY** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8)` | Direct copy/assignment of a value |
| 12 | `0x7c89e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x7c89e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x7c89e0` | **COPY** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1)` | Direct copy/assignment of a value |
| 15 | `0x7c89e0` | **COPY** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| plateDesign | (register, 0x4010, 1) | ? | — | 72 | 72 | 0 |
| pCarPlateMaterial | (register, 0x4008, 8) | ? | — | 0 | 73 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| plateDesign | typedef uint8 uchar | 1 |
| pCarPlateMaterial | RpMaterial * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c89a4 | — |
| block_1 | BlockNode | B1 | 0x7c89dc | — |
| block_2 | BlockNode | B2 | 0x7c89a8 | — |
| stmt_0 | StmtNode | assignment | 0x7c89a4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7c89a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x7c89dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7c89cc | 2 |
| expr_5 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8), (con... | — | — |
| stmt_6 | StmtNode | assignment | 0x7c89cc | 3 |
| expr_7 | ExprNode | (ram, 0xdc7ed0, 1) (unique, 0x10000012, 1), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c89cc | 4 |
| expr_9 | ExprNode | (ram, 0xdc7ed8, 8) (unique, 0x10000013, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c89cc | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x7c89e4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c89cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 1) (register, 0x4010, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c89cc | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | return | 0x7c89d8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c89d8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c89d8 | 10 |
| expr_21 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c89d8 | 11 |
| expr_23 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8) | — | — |
| stmt_24 | StmtNode | return | 0x7c89e0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c89e0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c89e0 | 14 |
| expr_29 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c89e0 | 15 |
| expr_31 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c89a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7c89a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7c89dc, 1) |  | (ram, 0x7c89dc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7c89cc | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000000a, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8),... | inferred |
| 3 | 0x7c89cc | (ram, 0xdc7ed0, 1) = indirect((unique, 0x10000012, 1), (const, 0x1a, 4)) | (ram, 0xdc7ed0, 1) | (unique, 0x10000012, 1), (const, 0x1a, 4) | inferred |
| 4 | 0x7c89cc | (ram, 0xdc7ed8, 8) = indirect((unique, 0x10000013, 8), (const, 0x1a, 4)) | (ram, 0xdc7ed8, 8) | (unique, 0x10000013, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x7c89cc | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x7c89e4, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x7c89e4, 8) | inferred |
| 6 | 0x7c89cc | (unique, 0x10000012, 1) = copy((register, 0x4010, 1)) | (unique, 0x10000012, 1) | (register, 0x4010, 1) | inferred |
| 7 | 0x7c89cc | (unique, 0x10000013, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000013, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x7c89d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x7c89d8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x7c89d8 | (ram, 0xdc7ed0, 1) = copy((ram, 0xdc7ed0, 1)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1) | inferred |
| 11 | 0x7c89d8 | (ram, 0xdc7ed8, 8) = copy((ram, 0xdc7ed8, 8)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8) | inferred |
| 12 | 0x7c89e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x7c89e0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x7c89e0 | (ram, 0xdc7ed0, 1) = copy((ram, 0xdc7ed0, 1)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1) | inferred |
| 15 | 0x7c89e0 | (ram, 0xdc7ed8, 8) = copy((ram, 0xdc7ed8, 8)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7c89a4\n0x7c89a4"]
    BB1["Block 1\n0x7c89dc\n0x7c89e0"]
    BB2["Block 2\n0x7c89a8\n0x7c89d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c89a4 | 0x7c89a4 | 0 | 2 |
| 1 | 0x7c89dc | 0x7c89e0 | 1 | 0 |
| 2 | 0x7c89a8 | 0x7c89d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7c89a4\n0x7c89a7"]
    BB1["Block 1\n0x7c89a8\n0x7c89db"]
    BB2["Block 2\n0x7c89dc\n0x7c89e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c89a4 | 0x7c89a7 | 1 |
| 1 | 0x7c89a8 | 0x7c89db | 13 |
| 2 | 0x7c89dc | 0x7c89e3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | plateDesign | typedef uint8 uchar |
| parameter | pCarPlateMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupClumpAfterVehicleUpgrade["SetupClumpAfterVehicleUpgrade"]
    SetupClumpAfterVehicleUpgrade_caller["SetupClumpAfterVehicleUpgrade"]
    SetupClumpAfterVehicleUpgrade_caller --> SetupClumpAfterVehicleUpgrade
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetupClumpAfterVehicleUpgrade -->|"call"| RpClumpForAllAtomics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupClumpAfterVehicleUpgrade` | `CCustomCarPlateMgr` | `0x320810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7c89cc` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9414b8` | — | — | DATA | No | Yes |
| `0x32081c` | CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade | CCustomCarPlateMgr | COMPUTED_CALL | Yes | Yes |
| `0x8861b8` | — | — | INDIRECTION | No | Yes |
| `0x909588` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7c89dc` | CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade | CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade | CCustomCarPlateMgr | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CCustomCarPlateMgr`

```mermaid
classDiagram
    class CCustomCarPlateMgr {
        undefined ?
        GeneratePlateText()
        SetupClumpAfterVehicleUpgrade()
        CreatePlateTexture()
        SetupClump()
        Initialise()
    }
    note "No inheritance relations found"
```

