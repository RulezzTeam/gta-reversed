# Function: `LockDoor`

> **Qualified Name:** `CObject::LockDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63d418` |
| **Signature** | `void LockDoor(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x63d418` .. `0x63d433` |

## Function Metadata

**Comment:**

Object.cpp:2687
DWARF DIE: ba6c59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void LockDoor(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63d418
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void LockDoor(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetDoorAngle @ 0x63f3f0 | CObject
 * TYPE: /DWARF/Object.h/CObject/CObjectFlags
pack()
Structure CObjectFlags {
   0   uint32:1(0)   1   bIsPic | /DWARF/Object.h/CObject/CObjectFlags
pack()
Structure CObjectFlags {
   0   uint32:1(0)   1   bIsPickUp   ""
   0   uint32:1(1)   1   bNoPickUpEffects   ""
   0   uint32:1(2)   1   bPickUpCostsMoney   ""
   0   uint32:1(3)   1   bPickUpOutOfStock   ""
   0   uint32:1(4)   1   bGlassShattered   ""
   0   uint32:1(5)   1   bGlassBrokenAltogether   ""
   0   uint32:1(6)   1   bHasExploded   ""
   0   uint32:1(7)   1   bParentIsACar   ""
   1   uint32:1(0)   1   bLampPostCollision   ""
   1   uint32:1(1)   1   bCanBeTargettedByPlayer   ""
   1   uint32:1(2)   1   bHasBeenShattered   ""
   1   uint32:1(3)   1   bTrainNearby   ""
   1   uint32:1(4)   1   bHasBeenPhotographed   ""
   1   uint32:1(5)   1   bIsStealable   ""
   1   uint32:1(6)   1   bWasDoorLocked   ""
   1   uint32:1(7)   1   bDoorOpenedEnough   ""
   2   uint32:1(0)   1   bReferencedCollision   ""
   2   uint32:1(1)   1   bScaled   ""
   2   uint32:1(2)   1   bWinchCanPickMeUp   ""
   2   uint32:1(3)   1   bLandedOnMovingCol   ""
   2   uint32:2(4)   1   ScriptBrainStatus   ""
   2   uint32:1(6)   1   bFadeOut   ""
   2   uint32:1(7)   1   bCalculateLighting   ""
   3   uint32:1(0)   1   bEnableDisabledAttractors   ""
   3   uint32:1(1)   1   bDoPreRenderButDontRender   ""
}
Length: 4 Alignment: 4
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2687
   DWARF DIE: ba6c59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void LockDoor(CObject * this) */

void __thiscall CObject::LockDoor(CObject *this)

{
  CObjectFlags CVar1;
  
  CVar1 = this->m_nObjectFlags;
  (this->super_CPhysical).m_nPhysicalFlags =
       (CPhysicalFlags)((uint)(this->super_CPhysical).m_nPhysicalFlags | 0xc);
  this->m_nObjectFlags = (CObjectFlags)((uint)CVar1 & 0xffff7fff);
  ResetDoorAngle(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63d418` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x63d418` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63d418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000009, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63d41c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x63d41c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63d420` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000049, 4), (const, 0xc, 4)` | Bitwise OR |
| 6 | `0x63d420` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x63d424` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000004d, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| 8 | `0x63d424` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 9 | `0x63d428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000051, 4)` | Store value to memory address |
| 10 | `0x63d428` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63d428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63d428` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 13 | `0x63d42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000055, 4)` | Store value to memory address |
| 14 | `0x63d42c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63d42c` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 16 | `0x63d430` | **CALL** | `` | `(ram, 0x63f3f0, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x63d430` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 4 | 38 | 34 |
| this | (register, 0x4000, 8) | ? | — | 14 | 34 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63d418 | — |
| stmt_0 | StmtNode | load | 0x63d418 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63d418 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63d418 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000009, 8), (const, 0x64, 8) | — | — |
| stmt_6 | StmtNode | load | 0x63d41c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63d41c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63d420 | 5 |
| expr_11 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000049, 4), (const, 0xc, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x63d420 | 6 |
| expr_13 | ExprNode | (unique, 0x10000049, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63d424 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000004d, 4), (const, 0xffff7fff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63d424 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | store | 0x63d428 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000051, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63d428 | 10 |
| expr_21 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63d428 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (const, 0x64, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63d428 | 12 |
| expr_25 | ExprNode | (unique, 0x10000051, 4) (unique, 0x59b00, 4) | — | — |
| stmt_26 | StmtNode | store | 0x63d42c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000055, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63d42c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63d42c | 15 |
| expr_31 | ExprNode | (unique, 0x10000055, 4) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | call | 0x63d430 | 16 |
| expr_33 | ExprNode | None (ram, 0x63f3f0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x63d430 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63d418 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x63d418 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x63d418 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000009, 8), (const, 0x64, 8) | inferred |
| 3 | 0x63d41c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x63d41c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 5 | 0x63d420 | (unique, 0x59b00, 4) = int_or((unique, 0x10000049, 4), (const, 0xc, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000049, 4), (const, 0xc, 4) | inferred |
| 6 | 0x63d420 | (unique, 0x10000049, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000049, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x63d424 | (unique, 0x24300, 4) = int_and((unique, 0x1000004d, 4), (const, 0xffff7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000004d, 4), (const, 0xffff7fff, 4) | inferred |
| 8 | 0x63d424 | (unique, 0x1000004d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000004d, 4) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x63d428 | *((unique, 0xc000, 8)) = (unique, 0x10000051, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000051, 4) | exact |
| 10 | 0x63d428 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x63d428 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (const, 0x64, 8) | inferred |
| 12 | 0x63d428 | (unique, 0x10000051, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000051, 4) | (unique, 0x59b00, 4) | inferred |
| 13 | 0x63d42c | *((unique, 0xc000, 8)) = (unique, 0x10000055, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000055, 4) | exact |
| 14 | 0x63d42c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 15 | 0x63d42c | (unique, 0x10000055, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000055, 4) | (unique, 0x24300, 4) | inferred |
| 16 | 0x63d430 | (ram, 0x63f3f0, 8)((register, 0x4000, 8)) |  | (ram, 0x63f3f0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x63d430 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63d418\n0x63d430"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63d418 | 0x63d430 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63d418\n0x63d433"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63d418 | 0x63d433 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x63f3f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LockDoor["LockDoor"]
    LockDoor_caller["LockDoor"]
    LockDoor_caller --> LockDoor
    ResetDoorAngle_callee["ResetDoorAngle"]
    LockDoor -->|"call"| ResetDoorAngle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LockDoor` | `CObject` | `0x32fc20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetDoorAngle` | `CObject` | `0x63f3f0` | `0x63d430` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ec0` | — | — | DATA | No | Yes |
| `0x32fc2c` | CObject::LockDoor | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ada0` | — | — | INDIRECTION | No | Yes |
| `0x8da108` | — | — | DATA | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
