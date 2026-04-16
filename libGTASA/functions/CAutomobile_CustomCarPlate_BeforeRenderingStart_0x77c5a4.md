# Function: `CustomCarPlate_BeforeRenderingStart`

> **Qualified Name:** `CAutomobile::CustomCarPlate_BeforeRenderingStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77c5a4` |
| **Signature** | `void CustomCarPlate_BeforeRenderingStart(CAutomobile * this, CVehicleModelInfo * pModelInfo)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x77c5a4` .. `0x77c5d3` |

## Function Metadata

**Comment:**

Automobile.cpp:8112
DWARF DIE: 10d9d25
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CustomCarPlate_BeforeRenderingStart(CAutomobile * this, CVehicleModelInfo * pModelInfo)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77c5a4
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void CustomCarPlate_BeforeRenderingStart(CAutomobile * this, CVehicleModelInfo * pModelInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialSetTexture @ 0x318fe0 | (global)
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:8112
   DWARF DIE: 10d9d25
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CustomCarPlate_BeforeRenderingStart(CAutomobile * this,
   CVehicleModelInfo * pModelInfo) */

void __thiscall
CAutomobile::CustomCarPlate_BeforeRenderingStart(CAutomobile *this,CVehicleModelInfo *pModelInfo)

{
  RpMaterial *material;
  
  material = pModelInfo->pCustomPlateMaterial;
  if (material != (RpMaterial *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RpMaterial * pMaterial@[???] */
    pOldMatTexture = material->texture;
    pOldMatTexture->refCount = pOldMatTexture->refCount + 1;
    RpMaterialSetTexture(material,(this->super_CVehicle).pCustomPlateTexture);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77c5a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x77c5a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77c5a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x77c5a8` | **CBRANCH** | `` | `(ram, 0x77c5d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x77c5ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 5 | `0x77c5ac` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x77c5b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x77c5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x77c5bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x77c5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 10 | `0x77c5c0` | **INDIRECT** | `(ram, 0xda1e40, 8)` | `(register, 0x4048, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x77c5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x77c5c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x77c5c4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x77c5c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x77c5cc` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4040, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x77c5cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x77c5cc` | **INDIRECT** | `(ram, 0xda1e40, 8)` | `(ram, 0xda1e40, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x77c5cc` | **COPY** | `(ram, 0xda1e40, 8)` | `(ram, 0xda1e40, 8)` | Direct copy/assignment of a value |
| 19 | `0x77c5d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x77c5d0` | **COPY** | `(ram, 0xda1e40, 8)` | `(ram, 0xda1e40, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pModelInfo | (register, 0x4008, 8) | ? | — | 50 | 50 | 0 |
| material | (register, 0x4040, 8) | ? | — | 1 | 51 | 50 |
| this | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModelInfo | CVehicleModelInfo * | 1 |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77c5a4 | — |
| block_1 | BlockNode | B1 | 0x77c5d0 | — |
| block_2 | BlockNode | B2 | 0x77c5ac | — |
| stmt_0 | StmtNode | load | 0x77c5a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77c5a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77c5a8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x77c5a8 | 3 |
| expr_7 | ExprNode | None (ram, 0x77c5d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x77c5ac | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77c5ac | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x77c5b8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77c5b8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x64, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77c5bc | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | store | 0x77c5c0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x77c5c0 | 10 |
| expr_21 | ExprNode | (ram, 0xda1e40, 8) (register, 0x4048, 8), (const, 0x14, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x77c5c0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x64, 8) | — | — |
| stmt_24 | StmtNode | load | 0x77c5c4 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77c5c4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77c5c4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8), (const, 0x728, 8) | — | — |
| stmt_30 | StmtNode | call | 0x77c5cc | 15 |
| expr_31 | ExprNode | None (ram, 0x318fe0, 8), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | return | 0x77c5cc | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x77c5cc | 17 |
| expr_35 | ExprNode | (ram, 0xda1e40, 8) (ram, 0xda1e40, 8), (const, 0x18, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x77c5cc | 18 |
| expr_37 | ExprNode | (ram, 0xda1e40, 8) (ram, 0xda1e40, 8) | — | — |
| stmt_38 | StmtNode | return | 0x77c5d0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x77c5d0 | 20 |
| expr_41 | ExprNode | (ram, 0xda1e40, 8) (ram, 0xda1e40, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77c5a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x77c5a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 2 | 0x77c5a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77c5a8 | if ((unique, 0x31600, 1)) goto (ram, 0x77c5d0, 1) |  | (ram, 0x77c5d0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x77c5ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 5 | 0x77c5ac | (unique, 0x10000012, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x77c5b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x77c5b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x64, 8) | inferred |
| 8 | 0x77c5bc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 9 | 0x77c5c0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 10 | 0x77c5c0 | (ram, 0xda1e40, 8) = indirect((register, 0x4048, 8), (const, 0x14, 4)) | (ram, 0xda1e40, 8) | (register, 0x4048, 8), (const, 0x14, 4) | inferred |
| 11 | 0x77c5c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x64, 8) | inferred |
| 12 | 0x77c5c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x77c5c4 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x77c5c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8), (const, 0x728, 8) | inferred |
| 15 | 0x77c5cc | (ram, 0x318fe0, 8)((register, 0x4040, 8), (register, 0x4008, 8)) |  | (ram, 0x318fe0, 8), (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x77c5cc | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x77c5cc | (ram, 0xda1e40, 8) = indirect((ram, 0xda1e40, 8), (const, 0x18, 4)) | (ram, 0xda1e40, 8) | (ram, 0xda1e40, 8), (const, 0x18, 4) | inferred |
| 18 | 0x77c5cc | (ram, 0xda1e40, 8) = copy((ram, 0xda1e40, 8)) | (ram, 0xda1e40, 8) | (ram, 0xda1e40, 8) | inferred |
| 19 | 0x77c5d0 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x77c5d0 | (ram, 0xda1e40, 8) = copy((ram, 0xda1e40, 8)) | (ram, 0xda1e40, 8) | (ram, 0xda1e40, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x77c5a4\n0x77c5a8"]
    BB1["Block 1\n0x77c5d0\n0x77c5d0"]
    BB2["Block 2\n0x77c5ac\n0x77c5cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77c5a4 | 0x77c5a8 | 0 | 2 |
| 1 | 0x77c5d0 | 0x77c5d0 | 1 | 0 |
| 2 | 0x77c5ac | 0x77c5cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x77c5a4\n0x77c5ab"]
    BB1["Block 1\n0x77c5ac\n0x77c5cf"]
    BB2["Block 2\n0x77c5d0\n0x77c5d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77c5a4 | 0x77c5ab | 2 |
| 1 | 0x77c5ac | 0x77c5cf | 9 |
| 2 | 0x77c5d0 | 0x77c5d3 | 1 |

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
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x318fe0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CustomCarPlate_BeforeRenderingStart["CustomCarPlate_BeforeRenderingStart"]
    CustomCarPlate_BeforeRenderingStart_caller["CustomCarPlate_BeforeRenderingStart"]
    CustomCarPlate_BeforeRenderingStart_caller --> CustomCarPlate_BeforeRenderingStart
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    CustomCarPlate_BeforeRenderingStart -->|"call"| RpMaterialSetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomCarPlate_BeforeRenderingStart` | `CAutomobile` | `0x326b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialSetTexture` | `—` | `0x318fe0` | `0x77c5cc` | No | Yes | RpMaterialSetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944630` | — | — | DATA | No | Yes |
| `0x326b0c` | CAutomobile::CustomCarPlate_BeforeRenderingStart | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884a60` | — | — | INDIRECTION | No | Yes |
| `0x902f70` | — | — | DATA | No | Yes |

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
