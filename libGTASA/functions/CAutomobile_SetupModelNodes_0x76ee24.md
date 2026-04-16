# Function: `SetupModelNodes`

> **Qualified Name:** `CAutomobile::SetupModelNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ee24` |
| **Signature** | `void SetupModelNodes(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x76ee24` .. `0x76ee5b` |

## Function Metadata

**Comment:**

Automobile.cpp:583
DWARF DIE: 10c9de4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupModelNodes(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ee24
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetupModelNodes(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: FillFrameArray @ 0x319d50 | CClumpModelInfo
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:583
   DWARF DIE: 10c9de4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupModelNodes(CAutomobile * this) */

void __thiscall CAutomobile::SetupModelNodes(CAutomobile *this)

{
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  memset(this->m_aCarNodes,0,200);
  CClumpModelInfo::FillFrameArray
            ((RpClump *)(this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject,
             this->m_aCarNodes);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ee34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x76ee44` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 2 | `0x76ee48` | **LOAD** | `(unique, 0x10000052, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x76ee48` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76ee48` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76ee48` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76ee48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76ee48` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 8 | `0x76ee58` | **CALL** | `` | `(ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x76ee58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ee24 | — |
| stmt_0 | StmtNode | assignment | 0x76ee34 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_2 | StmtNode | call | 0x76ee44 | 1 |
| expr_3 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0xc8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x76ee48 | 2 |
| expr_5 | ExprNode | (unique, 0x10000052, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76ee48 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76ee48 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76ee48 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76ee48 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76ee48 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x10000052, 8) | — | — |
| stmt_16 | StmtNode | call | 0x76ee58 | 8 |
| expr_17 | ExprNode | None (ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | return | 0x76ee58 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76ee34 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 1 | 0x76ee44 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0xc8, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 2 | 0x76ee48 | (unique, 0x10000052, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000052, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x76ee48 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x76ee48 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x76ee48 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x76ee48 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8), (const, 0x20, 8) | inferred |
| 7 | 0x76ee48 | (register, 0x4000, 8) = cast((unique, 0x10000052, 8)) | (register, 0x4000, 8) | (unique, 0x10000052, 8) | inferred |
| 8 | 0x76ee58 | (ram, 0x319d50, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x76ee58 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76ee24\n0x76ee58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ee24 | 0x76ee58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76ee24\n0x76ee5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76ee24 | 0x76ee5b | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x319d50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupModelNodes["SetupModelNodes"]
    memset_callee["memset"]
    SetupModelNodes -->|"call"| memset_callee
    FillFrameArray_callee["FillFrameArray"]
    SetupModelNodes -->|"call"| FillFrameArray_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x76ee44` | No | Yes | memset |
| `FillFrameArray` | `CClumpModelInfo` | `0x319d50` | `0x76ee58` | No | Yes | FillFrameArray |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884890` | — | — | INDIRECTION | No | Yes |
| `0x902658` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::SetupModelNodes | CAutomobile | WRITE | Yes | Yes |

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
