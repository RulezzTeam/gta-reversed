# Function: `SetupMaterialPlateTexture`

> **Qualified Name:** `CCustomCarPlateMgr::SetupMaterialPlateTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8ac0` |
| **Signature** | `RpMaterial * SetupMaterialPlateTexture(RpMaterial * pMaterial, char * PlateText, uint8 plateDesign)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `CCustomCarPlateMgr` |
| **Class** | `CCustomCarPlateMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7c8ac0` .. `0x7c8b13` |

## Function Metadata

**Comment:**

CustomCarPlateMgr.cpp:578
DWARF DIE: 1219cdc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c8ac0
 * Qualified namespace: CCustomCarPlateMgr
 * Class / struct (namespace): CCustomCarPlateMgr
 * Signature: RpMaterial * SetupMaterialPlateTexture(RpMaterial * pMaterial, char * PlateText, uint8 plateDesign)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreatePlateTexture @ 0x7c8b14 | CCustomCarPlateMgr
 * CALLEE: RpMaterialSetTexture @ 0x318fe0 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: char * | char
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* CustomCarPlateMgr.cpp:578
   DWARF DIE: 1219cdc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial *
CCustomCarPlateMgr::SetupMaterialPlateTexture
          (RpMaterial *pMaterial,char *PlateText,uint8 plateDesign)

{
  RwTexture *texture;
  
                    /* Unresolved local var: RwTexture * newPlateTex@[???] */
  if (pMaterial != (RpMaterial *)0x0) {
    texture = CreatePlateTexture(PlateText,plateDesign);
    if (texture == (RwTexture *)0x0) {
      pMaterial = (RpMaterial *)0x0;
    }
    else {
      RpMaterialSetTexture(pMaterial,texture);
      RwTextureDestroy(texture);
    }
  }
  return pMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c8ad0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7c8ad0` | **CBRANCH** | `` | `(ram, 0x7c8b04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7c8adc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7c8b14, 8), (register, 0x4008, 8), (register, 0x4010, 1)` | Direct function call |
| 3 | `0x7c8ae4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x7c8ae4` | **CBRANCH** | `` | `(ram, 0x7c8b00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7c8af0` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x7c8af8` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x7c8afc` | **BRANCH** | `` | `(ram, 0x7c8b04, 1)` | Unconditional jump to target address |
| 8 | `0x7c8b00` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x7c8b04` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7c8b08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 11 | `0x7c8b10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | ? | — | 25 | 35 | 10 |
| PlateText | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| pMaterial | (register, 0x4000, 8) | ? | — | 20 | 99 | 79 |
| pMaterial | (register, 0x4098, 8) | ? | — | 43 | 99 | 56 |
| pMaterial | (register, 0x4098, 8) | ? | — | 53 | 99 | 46 |
| plateDesign | (register, 0x4010, 1) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlateText | char * | 1 |
| pMaterial | RpMaterial * | 3 |
| plateDesign | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture | RwTexture * | (register, 0x4000, 8) |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pMaterial | (register, 0x4098, 8) | 0x7c8b04 | COPY@0x7c8b08 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c8ac0 | — |
| block_1 | BlockNode | B1 | 0x7c8ad4 | — |
| block_2 | BlockNode | B2 | 0x7c8b00 | — |
| block_3 | BlockNode | B3 | 0x7c8ae8 | — |
| block_4 | BlockNode | B4 | 0x7c8b04 | — |
| stmt_0 | StmtNode | assignment | 0x7c8ad0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7c8ad0 | 1 |
| expr_3 | ExprNode | None (ram, 0x7c8b04, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7c8adc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x7c8b14, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x7c8ae4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7c8ae4 | 4 |
| expr_9 | ExprNode | None (ram, 0x7c8b00, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7c8af0 | 5 |
| expr_11 | ExprNode | None (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7c8af8 | 6 |
| expr_13 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7c8afc | 7 |
| expr_15 | ExprNode | None (ram, 0x7c8b04, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c8b00 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c8b04 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x7c8b08 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | return | 0x7c8b10 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c8ad0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7c8ad0 | if ((unique, 0x31600, 1)) goto (ram, 0x7c8b04, 1) |  | (ram, 0x7c8b04, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7c8adc | (register, 0x4000, 8) = (ram, 0x7c8b14, 8)((register, 0x4008, 8), (register, 0x4010, 1)) | (register, 0x4000, 8) | (ram, 0x7c8b14, 8), (register, 0x4008, 8), (register, 0x4010, 1) | inferred |
| 3 | 0x7c8ae4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7c8ae4 | if ((unique, 0x31600, 1)) goto (ram, 0x7c8b00, 1) |  | (ram, 0x7c8b00, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7c8af0 | (ram, 0x318fe0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x7c8af8 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x7c8afc | branch((ram, 0x7c8b04, 1)) |  | (ram, 0x7c8b04, 1) | inferred |
| 8 | 0x7c8b00 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x7c8b04 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 10 | 0x7c8b08 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 11 | 0x7c8b10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8ac0\n0x7c8ad0"]
    BB1["Block 1\n0x7c8ad4\n0x7c8ae4"]
    BB2["Block 2\n0x7c8b00\n0x7c8b00"]
    BB3["Block 3\n0x7c8ae8\n0x7c8afc"]
    BB4["Block 4\n0x7c8b04\n0x7c8b10"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8ac0 | 0x7c8ad0 | 0 | 2 |
| 1 | 0x7c8ad4 | 0x7c8ae4 | 1 | 2 |
| 2 | 0x7c8b00 | 0x7c8b00 | 1 | 1 |
| 3 | 0x7c8ae8 | 0x7c8afc | 1 | 1 |
| 4 | 0x7c8b04 | 0x7c8b10 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8ac0\n0x7c8ad3"]
    BB1["Block 1\n0x7c8ad4\n0x7c8ae7"]
    BB2["Block 2\n0x7c8ae8\n0x7c8aff"]
    BB3["Block 3\n0x7c8b00\n0x7c8b03"]
    BB4["Block 4\n0x7c8b04\n0x7c8b13"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c8ac0 | 0x7c8ad3 | 5 |
| 1 | 0x7c8ad4 | 0x7c8ae7 | 5 |
| 2 | 0x7c8ae8 | 0x7c8aff | 6 |
| 3 | 0x7c8b00 | 0x7c8b03 | 1 |
| 4 | 0x7c8b04 | 0x7c8b13 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlateText | char * |
| parameter | pMaterial | RpMaterial * |
| parameter | plateDesign | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c8b14, 8) |
| call_arg | callee: (ram, 0x318fe0, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupMaterialPlateTexture["SetupMaterialPlateTexture"]
    CreatePlateTexture_callee["CreatePlateTexture"]
    SetupMaterialPlateTexture -->|"call"| CreatePlateTexture_callee
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    SetupMaterialPlateTexture -->|"call"| RpMaterialSetTexture_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    SetupMaterialPlateTexture -->|"call"| RwTextureDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreatePlateTexture` | `CCustomCarPlateMgr` | `0x7c8b14` | `0x7c8adc` | No | No |  |
| `RpMaterialSetTexture` | `—` | `0x318fe0` | `0x7c8af0` | No | Yes | RpMaterialSetTexture |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c8af8` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8861d8` | — | — | INDIRECTION | No | Yes |
| `0x909600` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomCarPlateMgr::SetupMaterialPlateTexture | CCustomCarPlateMgr | WRITE | Yes | Yes |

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

