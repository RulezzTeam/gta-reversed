# Function: `AbortLookAt`

> **Qualified Name:** `IKChainManager_c::AbortLookAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d383c` |
| **Signature** | `void AbortLookAt(IKChainManager_c * this, CPed * pPed, int32 blendTime)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6d383c` .. `0x6d3883` |

## Function Metadata

**Comment:**

IKChain.cpp:1127
DWARF DIE: e57e43
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AbortLookAt(IKChainManager_c * this, CPed * pPed, int32 blendTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d383c
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void AbortLookAt(IKChainManager_c * this, CPed * pPed, int32 blendTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: GetTaskAtSlot @ 0x320c60 | CTaskSimpleIKManager
 * CALLEE: BlendOut @ 0x31b060 | CTaskSimpleIKChain
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: IKChainManager_c * | IKChainManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:1127
   DWARF DIE: e57e43
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AbortLookAt(IKChainManager_c * this, CPed * pPed, int32 blendTime)
    */

void __thiscall IKChainManager_c::AbortLookAt(IKChainManager_c *this,CPed *pPed,int32 blendTime)

{
  CTaskSimpleIKManager *this_00;
  CTaskSimpleIKChain *this_01;
  
                    /* Unresolved local var: CTaskSimpleIKManager * pIKManagerTask@[???]
                       Unresolved local var: CTaskSimpleIKLookAt * pTaskIKLookAt@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
  this_00 = (CTaskSimpleIKManager *)
            CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5);
  this_01 = CTaskSimpleIKManager::GetTaskAtSlot(this_00,0);
  if (this_01 != (CTaskSimpleIKChain *)0x0) {
    CTaskSimpleIKChain::BlendOut(this_01,blendTime);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d3848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d3854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d3858` | **CALL** | `(unique, 0x1000002c, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 4 | `0x6d3858` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 5 | `0x6d3860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 6 | `0x6d3864` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6d3864` | **CBRANCH** | `` | `(ram, 0x6d3878, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6d3874` | **CALL** | `` | `(ram, 0x31b060, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 9 | `0x6d3874` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x6d3880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 32 | 45 | 13 |
| this_00 | (register, 0x4000, 8) | ? | — | 32 | 110 | 78 |
| blendTime | (register, 0x4010, 4) | ? | — | 45 | 45 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 108 | 108 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blendTime | typedef int32 sdword | 1 |
| pPed | CPed * | 1 |
| this | IKChainManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d383c | — |
| block_1 | BlockNode | B1 | 0x6d3878 | — |
| block_2 | BlockNode | B2 | 0x6d3868 | — |
| stmt_0 | StmtNode | load | 0x6d3848 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d3848 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d3854 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6d3858 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5... | — | — |
| stmt_8 | StmtNode | assignment | 0x6d3858 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6d3860 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d3864 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6d3864 | 7 |
| expr_15 | ExprNode | None (ram, 0x6d3878, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6d3874 | 8 |
| expr_17 | ExprNode | None (ram, 0x31b060, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | return | 0x6d3874 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6d3880 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d3848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d3848 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x6d3854 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6d3858 | (unique, 0x1000002c, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (unique, 0x1000002c, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 4 | 0x6d3858 | (register, 0x4000, 8) = cast((unique, 0x1000002c, 8)) | (register, 0x4000, 8) | (unique, 0x1000002c, 8) | inferred |
| 5 | 0x6d3860 | (register, 0x4000, 8) = (ram, 0x320c60, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x6d3864 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d3864 | if ((unique, 0x31600, 1)) goto (ram, 0x6d3878, 1) |  | (ram, 0x6d3878, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6d3874 | (ram, 0x31b060, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x31b060, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 9 | 0x6d3874 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x6d3880 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d383c\n0x6d3864"]
    BB1["Block 1\n0x6d3878\n0x6d3880"]
    BB2["Block 2\n0x6d3868\n0x6d3874"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d383c | 0x6d3864 | 0 | 2 |
| 1 | 0x6d3878 | 0x6d3880 | 1 | 0 |
| 2 | 0x6d3868 | 0x6d3874 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d383c\n0x6d3867"]
    BB1["Block 1\n0x6d3868\n0x6d3877"]
    BB2["Block 2\n0x6d3878\n0x6d3883"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d383c | 0x6d3867 | 11 |
| 1 | 0x6d3868 | 0x6d3877 | 4 |
| 2 | 0x6d3878 | 0x6d3883 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blendTime | typedef int32 sdword |
| parameter | pPed | CPed * |
| parameter | this | IKChainManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x320c60, 8) |
| call_arg | callee: (ram, 0x31b060, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AbortLookAt["AbortLookAt"]
    AbortLookAt_caller["AbortLookAt"]
    AbortLookAt_caller --> AbortLookAt
    GetTaskSecondary_callee["GetTaskSecondary"]
    AbortLookAt -->|"call"| GetTaskSecondary_callee
    GetTaskAtSlot_callee["GetTaskAtSlot"]
    AbortLookAt -->|"call"| GetTaskAtSlot_callee
    BlendOut_callee["BlendOut"]
    AbortLookAt -->|"call"| BlendOut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6d3858` | No | Yes | GetTaskSecondary |
| `GetTaskAtSlot` | `CTaskSimpleIKManager` | `0x320c60` | `0x6d3860` | No | Yes | GetTaskAtSlot |
| `BlendOut` | `CTaskSimpleIKChain` | `0x31b060` | `0x6d3874` | No | Yes | BlendOut |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949960` | — | — | DATA | No | Yes |
| `0x33116c` | IKChainManager_c::AbortLookAt | IKChainManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e750` | — | — | INDIRECTION | No | Yes |
| `0x8e95d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | IKChainManager_c::AbortLookAt | IKChainManager_c | WRITE | Yes | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

