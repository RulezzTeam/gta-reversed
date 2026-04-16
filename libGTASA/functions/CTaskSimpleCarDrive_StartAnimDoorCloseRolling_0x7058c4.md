# Function: `StartAnimDoorCloseRolling`

> **Qualified Name:** `CTaskSimpleCarDrive::StartAnimDoorCloseRolling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7058c4` |
| **Signature** | `void StartAnimDoorCloseRolling(CTaskSimpleCarDrive * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7058c4` .. `0x70592f` |

## Function Metadata

**Comment:**

TaskCar.cpp:6757
DWARF DIE: f06ec6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnimDoorCloseRolling(CTaskSimpleCarDrive * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7058c4
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: void StartAnimDoorCloseRolling(CTaskSimpleCarDrive * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: AddAnimation @ 0x319800 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6757
   DWARF DIE: f06ec6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnimDoorCloseRolling(CTaskSimpleCarDrive * this, CPed * pPed)
    */

void __thiscall CTaskSimpleCarDrive::StartAnimDoorCloseRolling(CTaskSimpleCarDrive *this,CPed *pPed)

{
  AssocGroupId groupId;
  CAnimBlendAssociation *this_00;
  
                    /* Unresolved local var: int animGroup@[???] */
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
  groupId = CVehicleAnimGroup::GetGroup
                      (CVehicleAnimGroupData::m_vehicleAnimGroups +
                       pPed->m_pMyVehicle->pHandling->AnimGroup,0x182);
  this_00 = CAnimManager::AddAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                       ANIM_VEH_CLOSE_DOOR_ROLLING);
  this->m_pAnimCloseDoor = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCloseDoorRollingCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7058d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7058d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7058e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7058e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7058ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x7058ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7058ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7058f8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7058f8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7058fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (const, 0x182, 4)` | Direct function call |
| 10 | `0x705900` | **LOAD** | `(unique, 0x1000007b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x705900` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x705900` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x705900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x705900` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 15 | `0x705910` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4040, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 16 | `0x70591c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x70591c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70592c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8), (...` | Direct function call |
| 19 | `0x70592c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x70592c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x705c90, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 63 | 130 | 67 |
| groupId | (register, 0x4000, 4) | ? | — | 36 | 43 | 7 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 63 | 20 |
| pPed | (register, 0x4008, 8) | ? | — | 124 | 128 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarDrive * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7058c4 | — |
| stmt_0 | StmtNode | load | 0x7058d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7058d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7058e4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7058e4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7058ec | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7058ec | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7058ec | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7058f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7058f8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000023, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_18 | StmtNode | call | 0x7058fc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (const, 0x18... | — | — |
| stmt_20 | StmtNode | load | 0x705900 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x705900 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x705900 | 12 |
| expr_25 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x705900 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x705900 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_30 | StmtNode | call | 0x705910 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x319800, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_32 | StmtNode | store | 0x70591c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70591c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | call | 0x70592c | 18 |
| expr_37 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8), (reg... | — | — |
| stmt_38 | StmtNode | return | 0x70592c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70592c | 20 |
| expr_41 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x705c90, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7058d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7058d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 2 | 0x7058e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7058e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 4 | 0x7058ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x7058ec | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x7058ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 7 | 0x7058f8 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 8 | 0x7058f8 | (register, 0x4000, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 9 | 0x7058fc | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (const, 0x182, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (const, 0x182, 4) | inferred |
| 10 | 0x705900 | (unique, 0x1000007b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x705900 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x705900 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x705900 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8), (const, 0x20, 8) | inferred |
| 14 | 0x705900 | (register, 0x4040, 8) = cast((unique, 0x1000007b, 8)) | (register, 0x4040, 8) | (unique, 0x1000007b, 8) | inferred |
| 15 | 0x705910 | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4040, 8), (register, 0x4000, 4), (const, 0x182, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 16 | 0x70591c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 17 | 0x70591c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x70592c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8),... | inferred |
| 19 | 0x70592c | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x70592c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x705c90, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x705c90, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7058c4\n0x70592c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7058c4 | 0x70592c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7058c4\n0x70592f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7058c4 | 0x70592f | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarDrive * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x319800, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnimDoorCloseRolling["StartAnimDoorCloseRolling"]
    GetGroup_callee["GetGroup"]
    StartAnimDoorCloseRolling -->|"call"| GetGroup_callee
    AddAnimation_callee["AddAnimation"]
    StartAnimDoorCloseRolling -->|"call"| AddAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnimDoorCloseRolling -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x7058fc` | No | Yes | GetGroup |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x705910` | No | Yes | AddAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70592c` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880980` | — | — | INDIRECTION | No | Yes |
| `0x8f2028` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarDrive::StartAnimDoorCloseRolling | CTaskSimpleCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
