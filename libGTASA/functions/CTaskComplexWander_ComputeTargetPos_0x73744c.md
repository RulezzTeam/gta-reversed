# Function: `ComputeTargetPos`

> **Qualified Name:** `CTaskComplexWander::ComputeTargetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73744c` |
| **Signature** | `void ComputeTargetPos(CTaskComplexWander * this, CPed * pPed, CVector * vTargetPos, CNodeAddress * nextNode)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x73744c` .. `0x737493` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3436
DWARF DIE: fc27d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeTargetPos(CTaskComplexWander * this, CPed * pPed, CVector * vTargetPos, CNodeAddress * nextNode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73744c
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: void ComputeTargetPos(CTaskComplexWander * this, CPed * pPed, CVector * vTargetPos, CNodeAddress * nextNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TakeWidthIntoAccountForWandering @ 0x324520 | CPathFind
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: CNodeAddress * | CNodeAddress
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3436
   DWARF DIE: fc27d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeTargetPos(CTaskComplexWander * this, CPed * pPed, CVector *
   vTargetPos, CNodeAddress * nextNode) */

void __thiscall
CTaskComplexWander::ComputeTargetPos
          (CTaskComplexWander *this,CPed *pPed,CVector *vTargetPos,CNodeAddress *nextNode)

{
  CVector CVar1;
  
  CVar1 = CPathFind::TakeWidthIntoAccountForWandering
                    (&ThePaths,*nextNode,(pPed->super_CPhysical).super_CEntity.RandomSeed);
  (vTargetPos->super_RwV3d).x = CVar1.super_RwV3d.x;
  (vTargetPos->super_RwV3d).y = CVar1.super_RwV3d.y;
  (vTargetPos->super_RwV3d).z = CVar1.super_RwV3d.z + 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x737458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1 | `0x73745c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x73745c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73745c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73745c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000051, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x737474` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324520, 8), (unique, 0x10000011, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 6 | `0x737474` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x737474` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x737474` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x737474` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x737478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x737478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 12 | `0x737478` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x737478` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x737478` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x737478` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000031, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x737480` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 17 | `0x737484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x737484` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x737484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x737490` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 29 | 62 | 33 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| vTargetPos | (register, 0x4010, 8) | ? | — | 95 | 98 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 93 | 93 | 0 |
| nextNode | (register, 0x4018, 8) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWander * | 1 |
| vTargetPos | CVector * | 1 |
| pPed | CPed * | 1 |
| nextNode | CNodeAddress * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73744c | — |
| stmt_0 | StmtNode | load | 0x737458 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73745c | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73745c | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73745c | 3 |
| expr_7 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73745c | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000051, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | call | 0x737474 | 5 |
| expr_11 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324520, 8), (unique, 0x10000011, 8), (unique, 0x4... | — | — |
| stmt_12 | StmtNode | assignment | 0x737474 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x737474 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x737474 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x737474 | 9 |
| expr_19 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x737478 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x737478 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x737478 | 12 |
| expr_25 | ExprNode | (unique, 0x10000029, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x737478 | 13 |
| expr_27 | ExprNode | (unique, 0x10000031, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x737478 | 14 |
| expr_29 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x737478 | 15 |
| expr_31 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000031, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x737480 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_34 | StmtNode | store | 0x737484 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x737484 | 18 |
| expr_37 | ExprNode | (unique, 0x10000041, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x737484 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | return | 0x737490 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x737458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 1 | 0x73745c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x73745c | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73745c | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 4 | 0x73745c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000051, 8), (const, 0x30, 8) | inferred |
| 5 | 0x737474 | (VARIABLE, 0x0, 12) = (ram, 0x324520, 8)((unique, 0x10000011, 8), (unique, 0x48f00, 4), (unique, 0x4a500, 2)) | (VARIABLE, 0x0, 12) | (ram, 0x324520, 8), (unique, 0x10000011, 8), (unique, 0x48f00, 4), ... | inferred |
| 6 | 0x737474 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 7 | 0x737474 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 8 | 0x737474 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 9 | 0x737474 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 10 | 0x737478 | *((unique, 0x10000061, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (register, 0x5000, 4) | exact |
| 11 | 0x737478 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 12 | 0x737478 | (unique, 0x10000029, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x737478 | (unique, 0x10000031, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x737478 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 15 | 0x737478 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000031, 8), (const, 0x4, 8) | inferred |
| 16 | 0x737480 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 17 | 0x737484 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 18 | 0x737484 | (unique, 0x10000041, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x737484 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x8, 8) | inferred |
| 20 | 0x737490 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73744c\n0x737490"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73744c | 0x737490 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73744c\n0x737493"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73744c | 0x737493 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWander * |
| parameter | vTargetPos | CVector * |
| parameter | pPed | CPed * |
| parameter | nextNode | CNodeAddress * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324520, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeTargetPos["ComputeTargetPos"]
    TakeWidthIntoAccountForWandering_callee["TakeWidthIntoAccountForWandering"]
    ComputeTargetPos -->|"call"| TakeWidthIntoAccountForWandering_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TakeWidthIntoAccountForWandering` | `CPathFind` | `0x324520` | `0x737474` | No | Yes | TakeWidthIntoAccountForWandering |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882ab0` | — | — | INDIRECTION | No | Yes |
| `0x8fa7f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWander::ComputeTargetPos | CTaskComplexWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
