# Function: `AbortPointArm`

> **Qualified Name:** `IKChainManager_c::AbortPointArm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3e0c` |
| **Signature** | `void AbortPointArm(IKChainManager_c * this, int32 armId, CPed * pPed, int32 blendTime)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6d3e0c` .. `0x6d3e57` |

## Function Metadata

**Comment:**

IKChain.cpp:1247
DWARF DIE: e58359
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AbortPointArm(IKChainManager_c * this, int32 armId, CPed * pPed, int32 blendTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d3e0c
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void AbortPointArm(IKChainManager_c * this, int32 armId, CPed * pPed, int32 blendTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: GetTaskAtSlot @ 0x320c60 | CTaskSimpleIKManager
 * CALLEE: BlendOut @ 0x31b060 | CTaskSimpleIKChain
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: IKChainManager_c * | IKChainManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:1247
   DWARF DIE: e58359
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AbortPointArm(IKChainManager_c * this, int32 armId, CPed * pPed,
   int32 blendTime) */

void __thiscall
IKChainManager_c::AbortPointArm(IKChainManager_c *this,int32 armId,CPed *pPed,int32 blendTime)

{
  CTaskSimpleIKManager *this_00;
  CTaskSimpleIKChain *this_01;
  
                    /* Unresolved local var: CTaskSimpleIKManager * pIKManagerTask@[???]
                       Unresolved local var: CTaskSimpleIKPointArm * pTaskIKArm@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
  this_00 = (CTaskSimpleIKManager *)
            CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5);
  this_01 = CTaskSimpleIKManager::GetTaskAtSlot(this_00,armId + 1);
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
| 0 | `0x6d3e18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d3e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d3e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d3e2c` | **CALL** | `(unique, 0x1000002c, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 4 | `0x6d3e2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 5 | `0x6d3e30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 6 | `0x6d3e34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320c60, 8), (register, 0x4000, 8), (unique, 0x22f00, 4)` | Direct function call |
| 7 | `0x6d3e38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x6d3e38` | **CBRANCH** | `` | `(ram, 0x6d3e4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6d3e48` | **CALL** | `` | `(ram, 0x31b060, 8), (register, 0x4000, 8), (register, 0x4018, 4)` | Direct function call |
| 10 | `0x6d3e48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x6d3e54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4010, 8) | ? | — | 138 | 138 | 0 |
| armId | (register, 0x4008, 4) | ? | — | 36 | 36 | 0 |
| blendTime | (register, 0x4018, 4) | ? | — | 58 | 58 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 41 | 140 | 99 |
| this_01 | (register, 0x4000, 8) | ? | — | 41 | 58 | 17 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| armId | typedef int32 sdword | 1 |
| blendTime | typedef int32 sdword | 1 |
| this | IKChainManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 8

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d3e0c | — |
| block_1 | BlockNode | B1 | 0x6d3e4c | — |
| block_2 | BlockNode | B2 | 0x6d3e3c | — |
| stmt_0 | StmtNode | load | 0x6d3e18 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d3e18 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d3e28 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6d3e2c | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5... | — | — |
| stmt_8 | StmtNode | assignment | 0x6d3e2c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d3e30 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | call | 0x6d3e34 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x320c60, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_14 | StmtNode | assignment | 0x6d3e38 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6d3e38 | 8 |
| expr_17 | ExprNode | None (ram, 0x6d3e4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6d3e48 | 9 |
| expr_19 | ExprNode | None (ram, 0x31b060, 8), (register, 0x4000, 8), (register, 0x4018, 4) | — | — |
| stmt_20 | StmtNode | return | 0x6d3e48 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x6d3e54 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d3e18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d3e18 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 2 | 0x6d3e28 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6d3e2c | (unique, 0x1000002c, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (unique, 0x1000002c, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 4 | 0x6d3e2c | (register, 0x4000, 8) = cast((unique, 0x1000002c, 8)) | (register, 0x4000, 8) | (unique, 0x1000002c, 8) | inferred |
| 5 | 0x6d3e30 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 6 | 0x6d3e34 | (register, 0x4000, 8) = (ram, 0x320c60, 8)((register, 0x4000, 8), (unique, 0x22f00, 4)) | (register, 0x4000, 8) | (ram, 0x320c60, 8), (register, 0x4000, 8), (unique, 0x22f00, 4) | inferred |
| 7 | 0x6d3e38 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d3e38 | if ((unique, 0x31600, 1)) goto (ram, 0x6d3e4c, 1) |  | (ram, 0x6d3e4c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6d3e48 | (ram, 0x31b060, 8)((register, 0x4000, 8), (register, 0x4018, 4)) |  | (ram, 0x31b060, 8), (register, 0x4000, 8), (register, 0x4018, 4) | inferred |
| 10 | 0x6d3e48 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x6d3e54 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3e0c\n0x6d3e38"]
    BB1["Block 1\n0x6d3e4c\n0x6d3e54"]
    BB2["Block 2\n0x6d3e3c\n0x6d3e48"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3e0c | 0x6d3e38 | 0 | 2 |
| 1 | 0x6d3e4c | 0x6d3e54 | 1 | 0 |
| 2 | 0x6d3e3c | 0x6d3e48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3e0c\n0x6d3e3b"]
    BB1["Block 1\n0x6d3e3c\n0x6d3e4b"]
    BB2["Block 2\n0x6d3e4c\n0x6d3e57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d3e0c | 0x6d3e3b | 12 |
| 1 | 0x6d3e3c | 0x6d3e4b | 4 |
| 2 | 0x6d3e4c | 0x6d3e57 | 3 |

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
| parameter | armId | typedef int32 sdword |
| parameter | blendTime | typedef int32 sdword |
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
    AbortPointArm["AbortPointArm"]
    AbortPointArm_caller["AbortPointArm"]
    AbortPointArm_caller --> AbortPointArm
    GetTaskSecondary_callee["GetTaskSecondary"]
    AbortPointArm -->|"call"| GetTaskSecondary_callee
    GetTaskAtSlot_callee["GetTaskAtSlot"]
    AbortPointArm -->|"call"| GetTaskAtSlot_callee
    BlendOut_callee["BlendOut"]
    AbortPointArm -->|"call"| BlendOut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6d3e2c` | No | Yes | GetTaskSecondary |
| `GetTaskAtSlot` | `CTaskSimpleIKManager` | `0x320c60` | `0x6d3e34` | No | Yes | GetTaskAtSlot |
| `BlendOut` | `CTaskSimpleIKChain` | `0x31b060` | `0x6d3e48` | No | Yes | BlendOut |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946048` | — | — | DATA | No | Yes |
| `0x329f3c` | IKChainManager_c::AbortPointArm | IKChainManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e780` | — | — | INDIRECTION | No | Yes |
| `0x8e96c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | IKChainManager_c::AbortPointArm | IKChainManager_c | WRITE | Yes | Yes |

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

