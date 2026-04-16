# Function: `SetupClump`

> **Qualified Name:** `CCustomCarPlateMgr::SetupClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c892c` |
| **Signature** | `RpMaterial * SetupClump(RpClump * pClump, char * pText, uint8 plateDesign)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `CCustomCarPlateMgr` |
| **Class** | `CCustomCarPlateMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7c892c` .. `0x7c896b` |

## Function Metadata

**Comment:**

CustomCarPlateMgr.cpp:443
DWARF DIE: 1219b3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c892c
 * Qualified namespace: CCustomCarPlateMgr
 * Class / struct (namespace): CCustomCarPlateMgr
 * Signature: RpMaterial * SetupClump(RpClump * pClump, char * pText, uint8 plateDesign)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char * | char
 * TYPE: RpClump * | RpClump
 */

/* CustomCarPlateMgr.cpp:443
   DWARF DIE: 1219b3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * CCustomCarPlateMgr::SetupClump(RpClump *pClump,char *pText,uint8 plateDesign)

{
  pPlateMaterial = (RpMaterial *)0x0;
  currentCarPlateDesign = plateDesign;
  RpClumpForAllAtomics(pClump,SetCustomCarPlateCB,pText);
  return pPlateMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c8954` | **COPY** | `(ram, 0xdc7ed8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7c8958` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 2 | `0x7c8958` | **INDIRECT** | `(ram, 0xdc7ed0, 1)` | `(unique, 0x10000011, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7c8958` | **INDIRECT** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7c8958` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x7c896c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c8958` | **COPY** | `(unique, 0x10000011, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 6 | `0x7c895c` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0xdc7ed8, 8)` | Direct copy/assignment of a value |
| 7 | `0x7c8968` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x7c8968` | **COPY** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1)` | Direct copy/assignment of a value |
| 9 | `0x7c8968` | **COPY** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plateDesign | (register, 0x4010, 1) | ? | — | 75 | 75 | 0 |
| pText | (register, 0x4008, 8) | ? | — | 35 | 35 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 35 | 35 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| plateDesign | typedef uint8 uchar | 1 |
| pText | char * | 1 |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c892c | — |
| stmt_0 | StmtNode | assignment | 0x7c8954 | 0 |
| expr_1 | ExprNode | (ram, 0xdc7ed8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7c8958 | 1 |
| expr_3 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_4 | StmtNode | assignment | 0x7c8958 | 2 |
| expr_5 | ExprNode | (ram, 0xdc7ed0, 1) (unique, 0x10000011, 1), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c8958 | 3 |
| expr_7 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c8958 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x7c896c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c8958 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 1) (register, 0x4010, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c895c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0xdc7ed8, 8) | — | — |
| stmt_14 | StmtNode | return | 0x7c8968 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c8968 | 8 |
| expr_17 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c8968 | 9 |
| expr_19 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c8954 | (ram, 0xdc7ed8, 8) = copy((const, 0x0, 8)) | (ram, 0xdc7ed8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7c8958 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4008, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 2 | 0x7c8958 | (ram, 0xdc7ed0, 1) = indirect((unique, 0x10000011, 1), (const, 0x23, 4)) | (ram, 0xdc7ed0, 1) | (unique, 0x10000011, 1), (const, 0x23, 4) | inferred |
| 3 | 0x7c8958 | (ram, 0xdc7ed8, 8) = indirect((ram, 0xdc7ed8, 8), (const, 0x23, 4)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8), (const, 0x23, 4) | inferred |
| 4 | 0x7c8958 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x7c896c, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x7c896c, 8) | inferred |
| 5 | 0x7c8958 | (unique, 0x10000011, 1) = copy((register, 0x4010, 1)) | (unique, 0x10000011, 1) | (register, 0x4010, 1) | inferred |
| 6 | 0x7c895c | (register, 0x4000, 8) = copy((ram, 0xdc7ed8, 8)) | (register, 0x4000, 8) | (ram, 0xdc7ed8, 8) | inferred |
| 7 | 0x7c8968 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x7c8968 | (ram, 0xdc7ed0, 1) = copy((ram, 0xdc7ed0, 1)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1) | inferred |
| 9 | 0x7c8968 | (ram, 0xdc7ed8, 8) = copy((ram, 0xdc7ed8, 8)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c892c\n0x7c8968"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c892c | 0x7c8968 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c892c\n0x7c896b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c892c | 0x7c896b | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | plateDesign | typedef uint8 uchar |
| parameter | pText | char * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupClump["SetupClump"]
    SetupClump_caller["SetupClump"]
    SetupClump_caller --> SetupClump
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetupClump -->|"call"| RpClumpForAllAtomics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupClump` | `CCustomCarPlateMgr` | `0x327cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7c8958` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f08` | — | — | DATA | No | Yes |
| `0x327cbc` | CCustomCarPlateMgr::SetupClump | CCustomCarPlateMgr | COMPUTED_CALL | Yes | Yes |
| `0x8861a8` | — | — | INDIRECTION | No | Yes |
| `0x909548` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomCarPlateMgr::SetupClump | CCustomCarPlateMgr | WRITE | Yes | Yes |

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

