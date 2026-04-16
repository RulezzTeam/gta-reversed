# Function: `SetModelIndex`

> **Qualified Name:** `CAutomobile::SetModelIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ede8` |
| **Signature** | `void SetModelIndex(CAutomobile * this, uint32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x76ede8` .. `0x76ee23` |

## Function Metadata

**Comment:**

Automobile.cpp:569
DWARF DIE: 10c9d79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetModelIndex(CAutomobile * this, uint32 index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ede8
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetModelIndex(CAutomobile * this, uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetModelIndex @ 0x326130 | CVehicle
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: FillFrameArray @ 0x319d50 | CClumpModelInfo
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:569
   DWARF DIE: 10c9d79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetModelIndex(CAutomobile * this, uint32 index) */

void __thiscall CAutomobile::SetModelIndex(CAutomobile *this,uint32 index)

{
  CVehicle::SetModelIndex(&this->super_CVehicle,index);
                    /* Begin: inline void SetupModelNodes(CAutomobile * this)
                       Begin: lexical_block_0_0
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
| 0 | `0x76edf8` | **CALL** | `` | `(ram, 0x326130, 8), (unique, 0x1000005b, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x76edf8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x76edfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76ee0c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 4 | `0x76ee10` | **LOAD** | `(unique, 0x10000063, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x76ee10` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76ee10` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76ee10` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76ee10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76ee10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 10 | `0x76ee20` | **CALL** | `` | `(ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x76ee20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 21 | 21 | 0 |
| this | (register, 0x4000, 8) | ? | — | 97 | 105 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef uint32 dword | 1 |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ede8 | — |
| stmt_0 | StmtNode | call | 0x76edf8 | 0 |
| expr_1 | ExprNode | None (ram, 0x326130, 8), (unique, 0x1000005b, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x76edf8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x76edfc | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_6 | StmtNode | call | 0x76ee0c | 3 |
| expr_7 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0xc8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x76ee10 | 4 |
| expr_9 | ExprNode | (unique, 0x10000063, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76ee10 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76ee10 | 6 |
| expr_13 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76ee10 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76ee10 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76ee10 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x10000063, 8) | — | — |
| stmt_20 | StmtNode | call | 0x76ee20 | 10 |
| expr_21 | ExprNode | None (ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | return | 0x76ee20 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76edf8 | (ram, 0x326130, 8)((unique, 0x1000005b, 8), (register, 0x4008, 4)) |  | (ram, 0x326130, 8), (unique, 0x1000005b, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x76edf8 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x76edfc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 3 | 0x76ee0c | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0xc8, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 4 | 0x76ee10 | (unique, 0x10000063, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000063, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x76ee10 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x76ee10 | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 7 | 0x76ee10 | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 8 | 0x76ee10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x20, 8) | inferred |
| 9 | 0x76ee10 | (register, 0x4000, 8) = cast((unique, 0x10000063, 8)) | (register, 0x4000, 8) | (unique, 0x10000063, 8) | inferred |
| 10 | 0x76ee20 | (ram, 0x319d50, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x76ee20 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76ede8\n0x76ee20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ede8 | 0x76ee20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76ede8\n0x76ee23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76ede8 | 0x76ee23 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef uint32 dword |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326130, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x319d50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelIndex["SetModelIndex"]
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> SetModelIndex
    SetModelIndex_callee["SetModelIndex"]
    SetModelIndex -->|"call"| SetModelIndex_callee
    memset_callee["memset"]
    SetModelIndex -->|"call"| memset_callee
    FillFrameArray_callee["FillFrameArray"]
    SetModelIndex -->|"call"| FillFrameArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAutomobile` | `CAutomobile` | `0x76e500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetModelIndex` | `CVehicle` | `0x326130` | `0x76edf8` | No | Yes | SetModelIndex |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x76ee0c` | No | Yes | memset |
| `FillFrameArray` | `CClumpModelInfo` | `0x319d50` | `0x76ee20` | No | Yes | FillFrameArray |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884888` | — | — | INDIRECTION | No | Yes |
| `0x902638` | — | — | DATA | No | Yes |
| `0x76e5d4` | CAutomobile::CAutomobile | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x93bb80` | — | — | DATA | No | Yes |
| `0x93c4f8` | — | — | DATA | No | Yes |
| `0x93c748` | — | — | DATA | No | Yes |
| `0x93c998` | — | — | DATA | No | Yes |
| `0x93cbe8` | — | — | DATA | No | Yes |
| `0x93ce38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::SetModelIndex | CAutomobile | WRITE | Yes | Yes |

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
