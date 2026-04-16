# Function: `CustomCarPlate_AfterRenderingStop`

> **Qualified Name:** `CAutomobile::CustomCarPlate_AfterRenderingStop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77c5d4` |
| **Signature** | `void CustomCarPlate_AfterRenderingStop(CAutomobile * this, CVehicleModelInfo * pModelInfo)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x77c5d4` .. `0x77c60b` |

## Function Metadata

**Comment:**

Automobile.cpp:8128
DWARF DIE: 10d9d97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CustomCarPlate_AfterRenderingStop(CAutomobile * this, CVehicleModelInfo * pModelInfo)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77c5d4
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void CustomCarPlate_AfterRenderingStop(CAutomobile * this, CVehicleModelInfo * pModelInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialSetTexture @ 0x318fe0 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:8128
   DWARF DIE: 10d9d97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CustomCarPlate_AfterRenderingStop(CAutomobile * this,
   CVehicleModelInfo * pModelInfo) */

void __thiscall
CAutomobile::CustomCarPlate_AfterRenderingStop(CAutomobile *this,CVehicleModelInfo *pModelInfo)

{
  if (pModelInfo->pCustomPlateMaterial != (RpMaterial *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RpMaterial * pMaterial@[???] */
    RpMaterialSetTexture(pModelInfo->pCustomPlateMaterial,pOldMatTexture);
    RwTextureDestroy(pOldMatTexture);
    pOldMatTexture = (RwTexture *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77c5d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x77c5d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77c5d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x77c5d8` | **CBRANCH** | `` | `(ram, 0x77c608, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x77c5f0` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4000, 8), (ram, 0xda1e40, 8)` | Direct function call |
| 5 | `0x77c5f0` | **INDIRECT** | `(ram, 0xda1e40, 8)` | `(ram, 0xda1e40, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x77c5f8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xda1e40, 8)` | Direct function call |
| 7 | `0x77c5f8` | **INDIRECT** | `(ram, 0xda1e40, 8)` | `(ram, 0xda1e40, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x77c600` | **COPY** | `(ram, 0xda1e40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x77c608` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x77c608` | **COPY** | `(ram, 0xda1e40, 8)` | `(ram, 0xda1e40, 8)` | Direct copy/assignment of a value |
| 11 | `0x77c608` | **MULTIEQUAL** | `(ram, 0xda1e40, 8)` | `(ram, 0xda1e40, 8), (ram, 0xda1e40, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pModelInfo | (register, 0x4008, 8) | ? | — | 102 | 102 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModelInfo | CVehicleModelInfo * | 1 |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77c5d4 | — |
| block_1 | BlockNode | B1 | 0x77c5dc | — |
| block_2 | BlockNode | B2 | 0x77c608 | — |
| stmt_0 | StmtNode | load | 0x77c5d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77c5d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77c5d8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x77c5d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x77c608, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x77c5f0 | 4 |
| expr_9 | ExprNode | None (ram, 0x318fe0, 8), (register, 0x4000, 8), (ram, 0xda1e40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77c5f0 | 5 |
| expr_11 | ExprNode | (ram, 0xda1e40, 8) (ram, 0xda1e40, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | call | 0x77c5f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xda1e40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77c5f8 | 7 |
| expr_15 | ExprNode | (ram, 0xda1e40, 8) (ram, 0xda1e40, 8), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x77c600 | 8 |
| expr_17 | ExprNode | (ram, 0xda1e40, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x77c608 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77c608 | 10 |
| expr_21 | ExprNode | (ram, 0xda1e40, 8) (ram, 0xda1e40, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77c608 | 11 |
| expr_23 | ExprNode | (ram, 0xda1e40, 8) (ram, 0xda1e40, 8), (ram, 0xda1e40, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77c5d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x77c5d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 2 | 0x77c5d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77c5d8 | if ((unique, 0x31600, 1)) goto (ram, 0x77c608, 1) |  | (ram, 0x77c608, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x77c5f0 | (ram, 0x318fe0, 8)((register, 0x4000, 8), (ram, 0xda1e40, 8)) |  | (ram, 0x318fe0, 8), (register, 0x4000, 8), (ram, 0xda1e40, 8) | inferred |
| 5 | 0x77c5f0 | (ram, 0xda1e40, 8) = indirect((ram, 0xda1e40, 8), (const, 0x18, 4)) | (ram, 0xda1e40, 8) | (ram, 0xda1e40, 8), (const, 0x18, 4) | inferred |
| 6 | 0x77c5f8 | (ram, 0x328c80, 8)((ram, 0xda1e40, 8)) |  | (ram, 0x328c80, 8), (ram, 0xda1e40, 8) | inferred |
| 7 | 0x77c5f8 | (ram, 0xda1e40, 8) = indirect((ram, 0xda1e40, 8), (const, 0x1c, 4)) | (ram, 0xda1e40, 8) | (ram, 0xda1e40, 8), (const, 0x1c, 4) | inferred |
| 8 | 0x77c600 | (ram, 0xda1e40, 8) = copy((const, 0x0, 8)) | (ram, 0xda1e40, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x77c608 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x77c608 | (ram, 0xda1e40, 8) = copy((ram, 0xda1e40, 8)) | (ram, 0xda1e40, 8) | (ram, 0xda1e40, 8) | inferred |
| 11 | 0x77c608 | (ram, 0xda1e40, 8) = phi((ram, 0xda1e40, 8), (ram, 0xda1e40, 8)) | (ram, 0xda1e40, 8) | (ram, 0xda1e40, 8), (ram, 0xda1e40, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x77c5d4\n0x77c5d8"]
    BB1["Block 1\n0x77c5dc\n0x77c604"]
    BB2["Block 2\n0x77c608\n0x77c608"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77c5d4 | 0x77c5d8 | 0 | 2 |
| 1 | 0x77c5dc | 0x77c604 | 1 | 1 |
| 2 | 0x77c608 | 0x77c608 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x77c5d4\n0x77c5db"]
    BB1["Block 1\n0x77c5dc\n0x77c607"]
    BB2["Block 2\n0x77c608\n0x77c60b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77c5d4 | 0x77c5db | 2 |
| 1 | 0x77c5dc | 0x77c607 | 11 |
| 2 | 0x77c608 | 0x77c60b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModelInfo | CVehicleModelInfo * |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x318fe0, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CustomCarPlate_AfterRenderingStop["CustomCarPlate_AfterRenderingStop"]
    CustomCarPlate_AfterRenderingStop_caller["CustomCarPlate_AfterRenderingStop"]
    CustomCarPlate_AfterRenderingStop_caller --> CustomCarPlate_AfterRenderingStop
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    CustomCarPlate_AfterRenderingStop -->|"call"| RpMaterialSetTexture_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    CustomCarPlate_AfterRenderingStop -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomCarPlate_AfterRenderingStop` | `CAutomobile` | `0x3279c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialSetTexture` | `—` | `0x318fe0` | `0x77c5f0` | No | Yes | RpMaterialSetTexture |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x77c5f8` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d90` | — | — | DATA | No | Yes |
| `0x3279cc` | CAutomobile::CustomCarPlate_AfterRenderingStop | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884a68` | — | — | INDIRECTION | No | Yes |
| `0x902f88` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
