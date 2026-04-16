# Function: `GetMatFXEffectMaterialCB`

> **Qualified Name:** `CVehicleModelInfo::GetMatFXEffectMaterialCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560800` |
| **Signature** | `RpMaterial * GetMatFXEffectMaterialCB(RpMaterial * pMaterial, void * pData)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x560800` .. `0x56083b` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2642
DWARF DIE: 81ba09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560800
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpMaterial * GetMatFXEffectMaterialCB(RpMaterial * pMaterial, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMatFXMaterialGetEffects @ 0x323860 | (global)
 * TYPE: void * | void
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RpMatFXMaterialFlags | RpMatFXMaterialFlags
 */

/* WARNING: Enum "RpMatFXMaterialFlags": Some values do not have unique names */
/* VehicleModelInfo.cpp:2642
   DWARF DIE: 81ba09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * CVehicleModelInfo::GetMatFXEffectMaterialCB(RpMaterial *pMaterial,void *pData)

{
  RpMatFXMaterialFlags RVar1;
  
  RVar1 = RpMatFXMaterialGetEffects(pMaterial);
  if (RVar1 != rpMATFXEFFECTNULL) {
    RVar1 = RpMatFXMaterialGetEffects(pMaterial);
    pMaterial = (RpMaterial *)0x0;
    *(RpMatFXMaterialFlags *)pData = RVar1;
  }
  return pMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560814` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323860, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x560818` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x560818` | **CBRANCH** | `` | `(ram, 0x56082c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x560820` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323860, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x560824` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x560828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000013, 8), (register, 0x4000, 4)` | Store value to memory address |
| 6 | `0x560828` | **CAST** | `(unique, 0x10000013, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x56082c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x560830` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 9 | `0x560838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 102 | 102 | 0 |
| pMaterial | (register, 0x4000, 8) | ? | — | 22 | 83 | 61 |
| pMaterial | (register, 0x4098, 8) | ? | — | 37 | 83 | 46 |
| pMaterial | (register, 0x4098, 8) | ? | — | 28 | 83 | 55 |
| RVar1 | (register, 0x4000, 4) | ? | — | 22 | 23 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 27 | 30 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pMaterial | RpMaterial * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pMaterial | (register, 0x4098, 8) | 0x56082c | COPY@0x560830 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560800 | — |
| block_1 | BlockNode | B1 | 0x56081c | — |
| block_2 | BlockNode | B2 | 0x56082c | — |
| stmt_0 | StmtNode | call | 0x560814 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x323860, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x560818 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x560818 | 2 |
| expr_5 | ExprNode | None (ram, 0x56082c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x560820 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x323860, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x560824 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x560828 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000013, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x560828 | 6 |
| expr_13 | ExprNode | (unique, 0x10000013, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56082c | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x560830 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | return | 0x560838 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560814 | (register, 0x4000, 4) = (ram, 0x323860, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x323860, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x560818 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x560818 | if ((unique, 0x31500, 1)) goto (ram, 0x56082c, 1) |  | (ram, 0x56082c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x560820 | (register, 0x4000, 4) = (ram, 0x323860, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x323860, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x560824 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x560828 | *((unique, 0x10000013, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000013, 8), (register, 0x4000, 4) | exact |
| 6 | 0x560828 | (unique, 0x10000013, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000013, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x56082c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 8 | 0x560830 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 9 | 0x560838 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x560800\n0x560818"]
    BB1["Block 1\n0x56081c\n0x560828"]
    BB2["Block 2\n0x56082c\n0x560838"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560800 | 0x560818 | 0 | 2 |
| 1 | 0x56081c | 0x560828 | 1 | 1 |
| 2 | 0x56082c | 0x560838 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x560800\n0x56081b"]
    BB1["Block 1\n0x56081c\n0x56082b"]
    BB2["Block 2\n0x56082c\n0x56083b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560800 | 0x56081b | 7 |
| 1 | 0x56081c | 0x56082b | 4 |
| 2 | 0x56082c | 0x56083b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323860, 8) |
| call_arg | callee: (ram, 0x323860, 8) |
| global_write | addr: (unique, 0x10000013, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMatFXEffectMaterialCB["GetMatFXEffectMaterialCB"]
    RpMatFXMaterialGetEffects_callee["RpMatFXMaterialGetEffects"]
    GetMatFXEffectMaterialCB -->|"call"| RpMatFXMaterialGetEffects_callee
    RpMatFXMaterialGetEffects_callee["RpMatFXMaterialGetEffects"]
    GetMatFXEffectMaterialCB -->|"call"| RpMatFXMaterialGetEffects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMatFXMaterialGetEffects` | `—` | `0x323860` | `0x560814` | No | Yes | RpMatFXMaterialGetEffects |
| `RpMatFXMaterialGetEffects` | `—` | `0x323860` | `0x560820` | No | Yes | RpMatFXMaterialGetEffects |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875ae8` | — | — | INDIRECTION | No | Yes |
| `0x8c4968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::GetMatFXEffectMaterialCB | CVehicleModelInfo | WRITE | Yes | Yes |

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
