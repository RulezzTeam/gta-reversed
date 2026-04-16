# Function: `ClearWindowOpenFlag`

> **Qualified Name:** `CVehicle::ClearWindowOpenFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aff18` |
| **Signature** | `void ClearWindowOpenFlag(CVehicle * this, uint8 nDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x7aff18` .. `0x7aff4b` |

## Function Metadata

**Comment:**

Vehicle.cpp:7681
DWARF DIE: 11cc241
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearWindowOpenFlag(CVehicle * this, uint8 nDoor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7aff18
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ClearWindowOpenFlag(CVehicle * this, uint8 nDoor)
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
/* Vehicle.cpp:7681
   DWARF DIE: 11cc241
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearWindowOpenFlag(CVehicle * this, uint8 nDoor) */

void __thiscall CVehicle::ClearWindowOpenFlag(CVehicle *this,uint8 nDoor)

{
  RwFrame *frame;
  
                    /* Unresolved local var: RwFrame * pFrame@[???] */
  frame = CClumpModelInfo::GetFrameFromId
                    ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,(uint)nDoor);
  if (frame != (RwFrame *)0x0) {
    RwFrameForAllObjects(frame,CVehicleModelInfo::ClearAtomicFlagCB,(void *)0x1000);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aff20` | **LOAD** | `(unique, 0x10000043, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7aff20` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7aff20` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7aff20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7aff20` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 5 | `0x7aff28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 6 | `0x7aff28` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7aff2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x7aff2c` | **CBRANCH** | `` | `(ram, 0x7aff44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7aff40` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (...` | Direct function call |
| 10 | `0x7aff40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x7aff40` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x55f97c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7aff48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x7aff18 | — |
| block_1 | BlockNode | B1 | 0x7aff44 | — |
| block_2 | BlockNode | B2 | 0x7aff30 | — |
| stmt_0 | StmtNode | load | 0x7aff20 | 0 |
| expr_1 | ExprNode | (unique, 0x10000043, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7aff20 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7aff20 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7aff20 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7aff20 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000043, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7aff28 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x7aff28 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7aff2c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7aff2c | 8 |
| expr_17 | ExprNode | None (ram, 0x7aff44, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x7aff40 | 9 |
| expr_19 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (con... | — | — |
| stmt_20 | StmtNode | return | 0x7aff40 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7aff40 | 11 |
| expr_23 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x55f97c, 8) | — | — |
| stmt_24 | StmtNode | return | 0x7aff48 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7aff20 | (unique, 0x10000043, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000043, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7aff20 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7aff20 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7aff20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8), (const, 0x20, 8) | inferred |
| 4 | 0x7aff20 | (register, 0x4000, 8) = cast((unique, 0x10000043, 8)) | (register, 0x4000, 8) | (unique, 0x10000043, 8) | inferred |
| 5 | 0x7aff28 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 6 | 0x7aff28 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 7 | 0x7aff2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7aff2c | if ((unique, 0x31600, 1)) goto (ram, 0x7aff44, 1) |  | (ram, 0x7aff44, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x7aff40 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000013, 8), (const, 0x1000, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000013, 8),... | inferred |
| 10 | 0x7aff40 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x7aff40 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x55f97c, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x55f97c, 8) | inferred |
| 12 | 0x7aff48 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7aff18\n0x7aff2c"]
    BB1["Block 1\n0x7aff44\n0x7aff48"]
    BB2["Block 2\n0x7aff30\n0x7aff40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aff18 | 0x7aff2c | 0 | 2 |
| 1 | 0x7aff44 | 0x7aff48 | 1 | 0 |
| 2 | 0x7aff30 | 0x7aff40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7aff18\n0x7aff2f"]
    BB1["Block 1\n0x7aff30\n0x7aff43"]
    BB2["Block 2\n0x7aff44\n0x7aff4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7aff18 | 0x7aff2f | 6 |
| 1 | 0x7aff30 | 0x7aff43 | 5 |
| 2 | 0x7aff44 | 0x7aff4b | 2 |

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
    ClearWindowOpenFlag["ClearWindowOpenFlag"]
    ClearWindowOpenFlag_caller["ClearWindowOpenFlag"]
    ClearWindowOpenFlag_caller --> ClearWindowOpenFlag
    GetFrameFromId_callee["GetFrameFromId"]
    ClearWindowOpenFlag -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    ClearWindowOpenFlag -->|"call"| RwFrameForAllObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearWindowOpenFlag` | `CVehicle` | `0x31dc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7aff28` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7aff40` | No | Yes | RwFrameForAllObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fef0` | — | — | DATA | No | Yes |
| `0x31dc8c` | CVehicle::ClearWindowOpenFlag | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885a90` | — | — | INDIRECTION | No | Yes |
| `0x9073c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CVehicle::ClearWindowOpenFlag | CVehicle | WRITE | Yes | Yes |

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
