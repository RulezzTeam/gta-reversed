# Function: `IsArmPointing`

> **Qualified Name:** `IKChainManager_c::IsArmPointing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3dcc` |
| **Signature** | `bool8 IsArmPointing(IKChainManager_c * this, int32 armId, CPed * pPed)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6d3dcc` .. `0x6d3e0b` |

## Function Metadata

**Comment:**

IKChain.cpp:1215
DWARF DIE: e582b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 IsArmPointing(IKChainManager_c * this, int32 armId, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d3dcc
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: bool8 IsArmPointing(IKChainManager_c * this, int32 armId, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: GetTaskAtSlot @ 0x320c60 | CTaskSimpleIKManager
 * TYPE: bool | bool
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: CPed * | CPed
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:1215
   DWARF DIE: e582b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 IsArmPointing(IKChainManager_c * this, int32 armId, CPed * pPed)
    */

bool8 __thiscall IKChainManager_c::IsArmPointing(IKChainManager_c *this,int32 armId,CPed *pPed)

{
  bool bVar1;
  CTaskSimpleIKManager *this_00;
  CTaskSimpleIKChain *pCVar2;
  
                    /* Unresolved local var: CTaskSimpleIKManager * pIKManagerTask@[???]
                       Unresolved local var: CTaskSimpleIKPointArm * pTaskIKArm@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
  this_00 = (CTaskSimpleIKManager *)
            CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5);
  bVar1 = false;
  if (this_00 != (CTaskSimpleIKManager *)0x0) {
    pCVar2 = CTaskSimpleIKManager::GetTaskAtSlot(this_00,armId + 1);
    bVar1 = pCVar2 != (CTaskSimpleIKChain *)0x0;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3dd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d3dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d3de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d3de8` | **CALL** | `(unique, 0x10000033, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 4 | `0x6d3de8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 5 | `0x6d3dec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6d3dec` | **CBRANCH** | `` | `(ram, 0x6d3e00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6d3dec` | **COPY** | `(unique, 0x1000001b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x6d3df0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x6d3df4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320c60, 8), (register, 0x4000, 8), (unique, 0x22f00, 4)` | Direct function call |
| 10 | `0x6d3df8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6d3e00` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000001b, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6d3e08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x6d3e08` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x1000001b, 1) | ? | — | 134 | 135 | 1 |
| bVar1 | (register, 0x108, 1) | ? | — | 45 | 134 | 89 |
| bVar1 | (register, 0x4000, 1) | ? | — | 100 | 134 | 34 |
| this_00 | (register, 0x4000, 8) | ? | — | 29 | 138 | 109 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 39 | 45 | 6 |
| pPed | (register, 0x4010, 8) | ? | — | 136 | 136 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| armId | (register, 0x4008, 4) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | IKChainManager_c * | 1 |
| armId | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6d3e00 | COPY@0x6d3e08 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 13

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d3dcc | — |
| block_1 | BlockNode | B1 | 0x6d3df0 | — |
| block_2 | BlockNode | B2 | 0x6d3e00 | — |
| stmt_0 | StmtNode | load | 0x6d3dd8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d3dd8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d3de4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6d3de8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5... | — | — |
| stmt_8 | StmtNode | assignment | 0x6d3de8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000033, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d3dec | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6d3dec | 6 |
| expr_13 | ExprNode | None (ram, 0x6d3e00, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d3dec | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d3df0 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | call | 0x6d3df4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x320c60, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_20 | StmtNode | assignment | 0x6d3df8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d3e00 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (unique, 0x1000001b, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | return | 0x6d3e08 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d3e08 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d3dd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d3dd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 2 | 0x6d3de4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6d3de8 | (unique, 0x10000033, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (unique, 0x10000033, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 4 | 0x6d3de8 | (register, 0x4000, 8) = cast((unique, 0x10000033, 8)) | (register, 0x4000, 8) | (unique, 0x10000033, 8) | inferred |
| 5 | 0x6d3dec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d3dec | if ((unique, 0x31600, 1)) goto (ram, 0x6d3e00, 1) |  | (ram, 0x6d3e00, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6d3dec | (unique, 0x1000001b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001b, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x6d3df0 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 9 | 0x6d3df4 | (register, 0x4000, 8) = (ram, 0x320c60, 8)((register, 0x4000, 8), (unique, 0x22f00, 4)) | (register, 0x4000, 8) | (ram, 0x320c60, 8), (register, 0x4000, 8), (unique, 0x22f00, 4) | inferred |
| 10 | 0x6d3df8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d3e00 | (register, 0x4000, 1) = phi((unique, 0x1000001b, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (unique, 0x1000001b, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6d3e08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x6d3e08 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3dcc\n0x6d3dec"]
    BB1["Block 1\n0x6d3df0\n0x6d3dfc"]
    BB2["Block 2\n0x6d3e00\n0x6d3e08"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3dcc | 0x6d3dec | 0 | 2 |
| 1 | 0x6d3df0 | 0x6d3dfc | 1 | 1 |
| 2 | 0x6d3e00 | 0x6d3e08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3dcc\n0x6d3def"]
    BB1["Block 1\n0x6d3df0\n0x6d3dff"]
    BB2["Block 2\n0x6d3e00\n0x6d3e0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d3dcc | 0x6d3def | 9 |
| 1 | 0x6d3df0 | 0x6d3dff | 4 |
| 2 | 0x6d3e00 | 0x6d3e0b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | IKChainManager_c * |
| parameter | armId | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x320c60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsArmPointing["IsArmPointing"]
    IsArmPointing_caller["IsArmPointing"]
    IsArmPointing_caller --> IsArmPointing
    GetTaskSecondary_callee["GetTaskSecondary"]
    IsArmPointing -->|"call"| GetTaskSecondary_callee
    GetTaskAtSlot_callee["GetTaskAtSlot"]
    IsArmPointing -->|"call"| GetTaskAtSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6d3de8` | No | Yes | GetTaskSecondary |
| `GetTaskAtSlot` | `CTaskSimpleIKManager` | `0x320c60` | `0x6d3df4` | No | Yes | GetTaskAtSlot |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e860` | — | — | DATA | No | Yes |
| `0x31af6c` | IKChainManager_c::IsArmPointing | IKChainManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e778` | — | — | INDIRECTION | No | Yes |
| `0x8e96a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | IKChainManager_c::IsArmPointing | IKChainManager_c | WRITE | Yes | Yes |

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

