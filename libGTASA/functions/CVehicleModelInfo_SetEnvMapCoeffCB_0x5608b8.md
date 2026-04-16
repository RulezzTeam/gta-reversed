# Function: `SetEnvMapCoeffCB`

> **Qualified Name:** `CVehicleModelInfo::SetEnvMapCoeffCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5608b8` |
| **Signature** | `RpMaterial * SetEnvMapCoeffCB(RpMaterial * pMaterial, void * pData)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5608b8` .. `0x5608ff` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2691
DWARF DIE: 81ba40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5608b8
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpMaterial * SetEnvMapCoeffCB(RpMaterial * pMaterial, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMatFXMaterialGetEffects @ 0x323860 | (global)
 * CALLEE: RpMatFXMaterialSetEnvMapCoefficient @ 0x319760 | (global)
 * TYPE: void * | void
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RpMatFXMaterialFlags | RpMatFXMaterialFlags
 */

/* WARNING: Enum "RpMatFXMaterialFlags": Some values do not have unique names */
/* VehicleModelInfo.cpp:2691
   DWARF DIE: 81ba40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * CVehicleModelInfo::SetEnvMapCoeffCB(RpMaterial *pMaterial,void *pData)

{
  RpMatFXMaterialFlags RVar1;
  
                    /* Unresolved local var: UInt32 coeff@[???] */
  RVar1 = RpMatFXMaterialGetEffects(pMaterial);
  if (RVar1 == rpMATFXEFFECTENVMAP) {
    RpMatFXMaterialSetEnvMapCoefficient(pMaterial,(float)((ulong)pData & 0xffffffff) / 1000.0);
  }
  return pMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5608cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323860, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x5608d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2 | `0x5608d4` | **CBRANCH** | `` | `(ram, 0x5608f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5608e0` | **INT_AND** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000017, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 4 | `0x5608e0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 5 | `0x5608e0` | **CAST** | `(unique, 0x10000017, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x5608e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 7 | `0x5608ec` | **CALL** | `` | `(ram, 0x319760, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 8 | `0x5608f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x5608fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 168 | 168 | 0 |
| pMaterial | (register, 0x4000, 8) | ? | — | 22 | 62 | 40 |
| RVar1 | (register, 0x4000, 4) | ? | — | 22 | 28 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pMaterial | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5608b8 | — |
| block_1 | BlockNode | B1 | 0x5608d8 | — |
| block_2 | BlockNode | B2 | 0x5608f0 | — |
| stmt_0 | StmtNode | call | 0x5608cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x323860, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5608d0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5608d4 | 2 |
| expr_5 | ExprNode | None (ram, 0x5608f0, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5608e0 | 3 |
| expr_7 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x10000017, 8), (const, 0xffffffff, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5608e0 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5608e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000017, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5608e8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_14 | StmtNode | call | 0x5608ec | 7 |
| expr_15 | ExprNode | None (ram, 0x319760, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5608f4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x5608fc | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5608cc | (register, 0x4000, 4) = (ram, 0x323860, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x323860, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x5608d0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 2 | 0x5608d4 | if ((register, 0x108, 1)) goto (ram, 0x5608f0, 1) |  | (ram, 0x5608f0, 1), (register, 0x108, 1) | inferred |
| 3 | 0x5608e0 | (unique, 0x2b9700, 8) = int_and((unique, 0x10000017, 8), (const, 0xffffffff, 8)) | (unique, 0x2b9700, 8) | (unique, 0x10000017, 8), (const, 0xffffffff, 8) | inferred |
| 4 | 0x5608e0 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 5 | 0x5608e0 | (unique, 0x10000017, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000017, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x5608e8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 7 | 0x5608ec | (ram, 0x319760, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x319760, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 8 | 0x5608f4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x5608fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5608b8\n0x5608d4"]
    BB1["Block 1\n0x5608d8\n0x5608ec"]
    BB2["Block 2\n0x5608f0\n0x5608fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5608b8 | 0x5608d4 | 0 | 2 |
| 1 | 0x5608d8 | 0x5608ec | 1 | 1 |
| 2 | 0x5608f0 | 0x5608fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5608b8\n0x5608d7"]
    BB1["Block 1\n0x5608d8\n0x5608ef"]
    BB2["Block 2\n0x5608f0\n0x5608ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5608b8 | 0x5608d7 | 8 |
| 1 | 0x5608d8 | 0x5608ef | 6 |
| 2 | 0x5608f0 | 0x5608ff | 4 |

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
| call_arg | callee: (ram, 0x319760, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetEnvMapCoeffCB["SetEnvMapCoeffCB"]
    RpMatFXMaterialGetEffects_callee["RpMatFXMaterialGetEffects"]
    SetEnvMapCoeffCB -->|"call"| RpMatFXMaterialGetEffects_callee
    RpMatFXMaterialSetEnvMapCoefficient_callee["RpMatFXMaterialSetEnvMapCoefficient"]
    SetEnvMapCoeffCB -->|"call"| RpMatFXMaterialSetEnvMapCoefficient_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMatFXMaterialGetEffects` | `—` | `0x323860` | `0x5608cc` | No | Yes | RpMatFXMaterialGetEffects |
| `RpMatFXMaterialSetEnvMapCoefficient` | `—` | `0x319760` | `0x5608ec` | No | Yes | RpMatFXMaterialSetEnvMapCoefficient |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fbb0` | — | — | DATA | No | Yes |
| `0x875af8` | — | — | INDIRECTION | No | Yes |
| `0x8c49a8` | — | — | DATA | No | Yes |
| `0x55f1fc` | CVehicleModelInfo::SetEnvMapCoeffAtomicCB | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::SetEnvMapCoeffCB | CVehicleModelInfo | WRITE | Yes | Yes |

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
