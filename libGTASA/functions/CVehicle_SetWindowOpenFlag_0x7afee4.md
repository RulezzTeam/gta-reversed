# Function: `SetWindowOpenFlag`

> **Qualified Name:** `CVehicle::SetWindowOpenFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7afee4` |
| **Signature** | `void SetWindowOpenFlag(CVehicle * this, uint8 nDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x7afee4` .. `0x7aff17` |

## Function Metadata

**Comment:**

Vehicle.cpp:7667
DWARF DIE: 11cc1f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetWindowOpenFlag(CVehicle * this, uint8 nDoor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7afee4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetWindowOpenFlag(CVehicle * this, uint8 nDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameFromId @ 0x31d120 | CClumpModelInfo
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: RwFrame * | RwFrame
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:7667
   DWARF DIE: 11cc1f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetWindowOpenFlag(CVehicle * this, uint8 nDoor) */

void __thiscall CVehicle::SetWindowOpenFlag(CVehicle *this,uint8 nDoor)

{
  RwFrame *frame;
  
                    /* Unresolved local var: RwFrame * pFrame@[???] */
  frame = CClumpModelInfo::GetFrameFromId
                    ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,(uint)nDoor);
  if (frame != (RwFrame *)0x0) {
    RwFrameForAllObjects(frame,CVehicleModelInfo::SetAtomicFlagCB,(void *)0x1000);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7afeec` | **LOAD** | `(unique, 0x10000043, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7afeec` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7afeec` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7afeec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7afeec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 5 | `0x7afef4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 6 | `0x7afef4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7afef8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x7afef8` | **CBRANCH** | `` | `(ram, 0x7aff10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7aff0c` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (...` | Direct function call |
| 10 | `0x7aff0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x7aff0c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x55f958, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7aff14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nDoor | (register, 0x4008, 1) | ? | — | 46 | 46 | 0 |
| frame | (register, 0x4000, 8) | ? | — | 12 | 26 | 14 |
| this | (register, 0x4000, 8) | ? | — | 57 | 57 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nDoor | typedef uint8 uchar | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7afee4 | — |
| block_1 | BlockNode | B1 | 0x7aff10 | — |
| block_2 | BlockNode | B2 | 0x7afefc | — |
| stmt_0 | StmtNode | load | 0x7afeec | 0 |
| expr_1 | ExprNode | (unique, 0x10000043, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7afeec | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7afeec | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7afeec | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7afeec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000043, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7afef4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x7afef4 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7afef8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7afef8 | 8 |
| expr_17 | ExprNode | None (ram, 0x7aff10, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x7aff0c | 9 |
| expr_19 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (con... | — | — |
| stmt_20 | StmtNode | return | 0x7aff0c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7aff0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x55f958, 8) | — | — |
| stmt_24 | StmtNode | return | 0x7aff14 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7afeec | (unique, 0x10000043, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000043, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7afeec | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7afeec | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7afeec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8), (const, 0x20, 8) | inferred |
| 4 | 0x7afeec | (register, 0x4000, 8) = cast((unique, 0x10000043, 8)) | (register, 0x4000, 8) | (unique, 0x10000043, 8) | inferred |
| 5 | 0x7afef4 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 6 | 0x7afef4 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 7 | 0x7afef8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7afef8 | if ((unique, 0x31600, 1)) goto (ram, 0x7aff10, 1) |  | (ram, 0x7aff10, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x7aff0c | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000013, 8), (const, 0x1000, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000013, 8),... | inferred |
| 10 | 0x7aff0c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x7aff0c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x55f958, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x55f958, 8) | inferred |
| 12 | 0x7aff14 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7afee4\n0x7afef8"]
    BB1["Block 1\n0x7aff10\n0x7aff14"]
    BB2["Block 2\n0x7afefc\n0x7aff0c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7afee4 | 0x7afef8 | 0 | 2 |
| 1 | 0x7aff10 | 0x7aff14 | 1 | 0 |
| 2 | 0x7afefc | 0x7aff0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7afee4\n0x7afefb"]
    BB1["Block 1\n0x7afefc\n0x7aff0f"]
    BB2["Block 2\n0x7aff10\n0x7aff17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7afee4 | 0x7afefb | 6 |
| 1 | 0x7afefc | 0x7aff0f | 5 |
| 2 | 0x7aff10 | 0x7aff17 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nDoor | typedef uint8 uchar |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWindowOpenFlag["SetWindowOpenFlag"]
    SetWindowOpenFlag_caller["SetWindowOpenFlag"]
    SetWindowOpenFlag_caller --> SetWindowOpenFlag
    GetFrameFromId_callee["GetFrameFromId"]
    SetWindowOpenFlag -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    SetWindowOpenFlag -->|"call"| RwFrameForAllObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWindowOpenFlag` | `CVehicle` | `0x3299e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7afef4` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7aff0c` | No | Yes | RwFrameForAllObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945da0` | — | — | DATA | No | Yes |
| `0x3299ec` | CVehicle::SetWindowOpenFlag | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885a88` | — | — | INDIRECTION | No | Yes |
| `0x9073a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CVehicle::SetWindowOpenFlag | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
