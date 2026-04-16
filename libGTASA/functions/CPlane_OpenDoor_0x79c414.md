# Function: `OpenDoor`

> **Qualified Name:** `CPlane::OpenDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79c414` |
| **Signature** | `void OpenDoor(CPlane * this, CPed * pPed, int32 index, eDoors DoorID, float timeRatio, bool bPlaySoundSample)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x79c414` .. `0x79c41b` |

## Function Metadata

**Comment:**

Planes.cpp:1799
DWARF DIE: 115bd50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void OpenDoor(CPlane * this, CPed * pPed, int32 index, eDoors DoorID, float timeRatio, bool bPlaySoundSample)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79c414
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void OpenDoor(CPlane * this, CPed * pPed, int32 index, eDoors DoorID, float timeRatio, bool bPlaySoundSample)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenDoor @ 0x319fa0 | CAutomobile
 * TYPE: float | float
 * TYPE: eDoors | eDoors
 * TYPE: bool | bool
 * TYPE: CPlane * | CPlane
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:1799
   DWARF DIE: 115bd50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void OpenDoor(CPlane * this, CPed * pPed, int32 index, eDoors DoorID,
   float timeRatio, bool bPlaySoundSample) */

void __thiscall
CPlane::OpenDoor(CPlane *this,CPed *pPed,int32 index,eDoors DoorID,float timeRatio,
                bool bPlaySoundSample)

{
                    /* Unresolved local var: bool TEST_SLIDE_DOOR_CODE@[???] */
  CAutomobile::OpenDoor(&this->super_CAutomobile,pPed,index,DoorID,timeRatio,bPlaySoundSample);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79c418` | **CALL** | `` | `(ram, 0x319fa0, 8), (unique, 0x1000000b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x79c418` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x79c418` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| timeRatio | (register, 0x5000, 4) | ? | — | 2 | 2 | 0 |
| DoorID | (register, 0x4018, 4) | ? | — | 2 | 2 | 0 |
| bPlaySoundSample | (register, 0x4020, 1) | ? | — | 2 | 2 | 0 |
| this | (register, 0x4000, 8) | ? | — | 27 | 27 | 0 |
| index | (register, 0x4010, 4) | ? | — | 2 | 2 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| timeRatio | float | 1 |
| DoorID | eDoors | 1 |
| bPlaySoundSample | bool | 1 |
| this | CPlane * | 1 |
| index | typedef int32 sdword | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79c414 | — |
| stmt_0 | StmtNode | call | 0x79c418 | 0 |
| expr_1 | ExprNode | None (ram, 0x319fa0, 8), (unique, 0x1000000b, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | return | 0x79c418 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79c418 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79c418 | (ram, 0x319fa0, 8)((unique, 0x1000000b, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x5000, 4), (register, 0x4020, 1)) |  | (ram, 0x319fa0, 8), (unique, 0x1000000b, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x79c418 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x79c418 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79c414\n0x79c418"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79c414 | 0x79c418 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79c414\n0x79c41b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79c414 | 0x79c41b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | timeRatio | float |
| parameter | DoorID | eDoors |
| parameter | bPlaySoundSample | bool |
| parameter | this | CPlane * |
| parameter | index | typedef int32 sdword |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OpenDoor["OpenDoor"]
    OpenDoor_callee["OpenDoor"]
    OpenDoor -->|"call"| OpenDoor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenDoor` | `CAutomobile` | `0x319fa0` | `0x79c418` | No | Yes | OpenDoor |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885428` | — | — | INDIRECTION | No | Yes |
| `0x9058b0` | — | — | DATA | No | Yes |
| `0x93ca48` | — | — | DATA | No | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
