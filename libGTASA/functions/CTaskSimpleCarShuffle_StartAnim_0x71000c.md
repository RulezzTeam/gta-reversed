# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleCarShuffle::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71000c` |
| **Signature** | `void StartAnim(CTaskSimpleCarShuffle * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarShuffle` |
| **Class** | `CTaskSimpleCarShuffle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x71000c` .. `0x71007f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2228
DWARF DIE: f2225c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleCarShuffle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71000c
 * Qualified namespace: CTaskSimpleCarShuffle
 * Class / struct (namespace): CTaskSimpleCarShuffle
 * Signature: void StartAnim(CTaskSimpleCarShuffle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CTaskSimpleCarShuffle * | CTaskSimpleCarShuffle
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2228
   DWARF DIE: f2225c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleCarShuffle * this, CPed * pPed) */

void __thiscall CTaskSimpleCarShuffle::StartAnim(CTaskSimpleCarShuffle *this,CPed *pPed)

{
  AssocGroupId groupId;
  CAnimBlendAssociation *this_00;
  
                    /* Unresolved local var: int animId@[???]
                       Unresolved local var: int animGroupId@[???] */
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
  groupId = CVehicleAnimGroup::GetGroup
                      (CVehicleAnimGroupData::m_vehicleAnimGroups +
                       this->m_pTargetVehicle->pHandling->AnimGroup,0x174);
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                       ANIM_VEH_SHUFFLE_RHS,1000.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCarShuffleCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71001c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71001c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71002c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x71002c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x710034` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x710034` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x710034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x710040` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x710040` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x710044` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (const, 0x174, 4)` | Direct function call |
| 10 | `0x710048` | **LOAD** | `(unique, 0x1000007b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x710048` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x710048` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x710048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x710048` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 15 | `0x710060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 16 | `0x71006c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x71006c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71007c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8), (...` | Direct function call |
| 19 | `0x71007c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x71007c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x7100e0, 8)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 70 | 152 | 82 |
| groupId | (register, 0x4000, 4) | ? | — | 36 | 50 | 14 |
| this_00 | (register, 0x4000, 8) | ? | — | 50 | 70 | 20 |
| pPed | (register, 0x4008, 8) | ? | — | 150 | 150 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarShuffle * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71000c | — |
| stmt_0 | StmtNode | load | 0x71001c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71001c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x71002c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71002c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x710034 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x710034 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x710034 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x710040 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x710040 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000023, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_18 | StmtNode | call | 0x710044 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (const, 0x17... | — | — |
| stmt_20 | StmtNode | load | 0x710048 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x710048 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x710048 | 12 |
| expr_25 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x710048 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x710048 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_30 | StmtNode | call | 0x710060 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_32 | StmtNode | store | 0x71006c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71006c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | call | 0x71007c | 18 |
| expr_37 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8), (reg... | — | — |
| stmt_38 | StmtNode | return | 0x71007c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71007c | 20 |
| expr_41 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x7100e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71001c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71001c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x71002c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x71002c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 4 | 0x710034 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x710034 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x710034 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 7 | 0x710040 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 8 | 0x710040 | (register, 0x4000, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 9 | 0x710044 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (const, 0x174, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (const, 0x174, 4) | inferred |
| 10 | 0x710048 | (unique, 0x1000007b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x710048 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x710048 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x710048 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8), (const, 0x20, 8) | inferred |
| 14 | 0x710048 | (register, 0x4040, 8) = cast((unique, 0x1000007b, 8)) | (register, 0x4040, 8) | (unique, 0x1000007b, 8) | inferred |
| 15 | 0x710060 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (const, 0x174, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 16 | 0x71006c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 17 | 0x71006c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x71007c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8),... | inferred |
| 19 | 0x71007c | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x71007c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x7100e0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x7100e0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71000c\n0x71007c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71000c | 0x71007c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71000c\n0x71007f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71000c | 0x71007f | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarShuffle * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    GetGroup_callee["GetGroup"]
    StartAnim -->|"call"| GetGroup_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x710044` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x710060` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x71007c` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8810a8` | — | — | INDIRECTION | No | Yes |
| `0x8f3d98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarShuffle::StartAnim | CTaskSimpleCarShuffle | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarShuffle`

```mermaid
classDiagram
    class CTaskSimpleCarShuffle {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarShuffle()
        CTaskSimpleCarShuffle()
        virtual ~CTaskSimpleCarShuffle()
        virtual ~CTaskSimpleCarShuffle()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936f60`
