# Function: `IsDoorFullyOpen`

> **Qualified Name:** `CAutomobile::IsDoorFullyOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x770e40` |
| **Signature** | `bool IsDoorFullyOpen(CAutomobile * this, eDoors DoorID)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x770e40` .. `0x770e93` |

## Function Metadata

**Comment:**

Automobile.cpp:2327
DWARF DIE: 10cb5f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsDoorFullyOpen(CAutomobile * this, eDoors DoorID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x770e40
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool IsDoorFullyOpen(CAutomobile * this, eDoors DoorID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsFullyOpen @ 0x31cc40 | CDoor
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: eDoors | eDoors
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:2327
   DWARF DIE: 10cb5f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsDoorFullyOpen(CAutomobile * this, eDoors DoorID) */

bool __thiscall CAutomobile::IsDoorFullyOpen(CAutomobile *this,eDoors DoorID)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = CDoor::IsFullyOpen((CDoor *)&this->Door[DoorID].m_fOpenAngle);
  if (bVar1) {
    return true;
  }
                    /* WARNING: Could not recover jumptable at 0x00770e90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
            [0x22])(this,(ulong)DoorID);
  return SUB41(iVar2,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x770e4c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x770e5c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x770e5c` | **PTRADD** | `(unique, 0x10000033, 8)` | `(unique, 0x10000023, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x770e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x770e60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cc40, 8), (unique, 0x10000073, 8)` | Direct function call |
| 5 | `0x770e60` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6 | `0x770e64` | **CBRANCH** | `` | `(ram, 0x770e78, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x770e74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x770e74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x770e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 10 | `0x770e78` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x770e78` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x770e78` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x770e78` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x770e78` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x770e88` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x770e88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x770e90` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x770e90` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x770e90` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 78 | 136 | 58 |
| DoorID | (register, 0x4008, 4) | ? | — | 19 | 19 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 36 | 41 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 78 | 98 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| DoorID | eDoors | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x770e40 | — |
| block_1 | BlockNode | B1 | 0x770e78 | — |
| block_2 | BlockNode | B2 | 0x770e68 | — |
| stmt_0 | StmtNode | assignment | 0x770e4c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x770e5c | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x770e5c | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000023, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_6 | StmtNode | assignment | 0x770e5c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x770e60 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x31cc40, 8), (unique, 0x10000073, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x770e60 | 5 |
| expr_11 | ExprNode | (unique, 0x10000073, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x770e64 | 6 |
| expr_13 | ExprNode | None (ram, 0x770e78, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | return | 0x770e74 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x770e74 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | load | 0x770e78 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x770e78 | 10 |
| expr_21 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x770e78 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x770e78 | 12 |
| expr_25 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x770e78 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x770e78 | 14 |
| expr_29 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x770e88 | 15 |
| expr_31 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x770e88 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x770e90 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_36 | StmtNode | return | 0x770e90 | 18 |
| expr_37 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x770e90 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x770e4c | (register, 0x4098, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4098, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x770e5c | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 2 | 0x770e5c | (unique, 0x10000033, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000023, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 3 | 0x770e5c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x23700, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 4 | 0x770e60 | (register, 0x4000, 1) = (ram, 0x31cc40, 8)((unique, 0x10000073, 8)) | (register, 0x4000, 1) | (ram, 0x31cc40, 8), (unique, 0x10000073, 8) | inferred |
| 5 | 0x770e60 | (unique, 0x10000073, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000073, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x770e64 | if ((register, 0x4000, 1)) goto (ram, 0x770e78, 1) |  | (ram, 0x770e78, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x770e74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x770e74 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x770e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 10 | 0x770e78 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x770e78 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 12 | 0x770e78 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x770e78 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 14 | 0x770e78 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x770e88 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x770e88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 17 | 0x770e90 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 18 | 0x770e90 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 19 | 0x770e90 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x770e40\n0x770e64"]
    BB1["Block 1\n0x770e78\n0x770e90"]
    BB2["Block 2\n0x770e68\n0x770e74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x770e40 | 0x770e64 | 0 | 2 |
| 1 | 0x770e78 | 0x770e90 | 1 | 0 |
| 2 | 0x770e68 | 0x770e74 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x770e40\n0x770e67"]
    BB1["Block 1\n0x770e68\n0x770e77"]
    BB2["Block 2\n0x770e78\n0x770e93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x770e40 | 0x770e67 | 10 |
| 1 | 0x770e68 | 0x770e77 | 4 |
| 2 | 0x770e78 | 0x770e93 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | DoorID | eDoors |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cc40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDoorFullyOpen["IsDoorFullyOpen"]
    IsFullyOpen_callee["IsFullyOpen"]
    IsDoorFullyOpen -->|"call"| IsFullyOpen_callee
    None_callee[""]
    IsDoorFullyOpen --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsFullyOpen` | `CDoor` | `0x31cc40` | `0x770e60` | No | Yes | IsFullyOpen |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x770e90` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884900` | — | — | INDIRECTION | No | Yes |
| `0x902850` | — | — | DATA | No | Yes |
| `0x93bc50` | — | — | DATA | No | Yes |
| `0x93c5c8` | — | — | DATA | No | Yes |
| `0x93c818` | — | — | DATA | No | Yes |
| `0x93ca68` | — | — | DATA | No | Yes |
| `0x93ccb8` | — | — | DATA | No | Yes |
| `0x93cf08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::IsDoorFullyOpen | CAutomobile | WRITE | Yes | Yes |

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
