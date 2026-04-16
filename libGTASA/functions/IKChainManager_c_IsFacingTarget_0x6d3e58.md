# Function: `IsFacingTarget`

> **Qualified Name:** `IKChainManager_c::IsFacingTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3e58` |
| **Signature** | `bool8 IsFacingTarget(IKChainManager_c * this, CPed * pPed, int32 slotId)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6d3e58` .. `0x6d3ea7` |

## Function Metadata

**Comment:**

IKChain.cpp:1279
DWARF DIE: e5840d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 IsFacingTarget(IKChainManager_c * this, CPed * pPed, int32 slotId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d3e58
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: bool8 IsFacingTarget(IKChainManager_c * this, CPed * pPed, int32 slotId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: GetTaskAtSlot @ 0x320c60 | CTaskSimpleIKManager
 * CALLEE: GetIKChain @ 0x32d560 | CTaskSimpleIKChain
 * CALLEE: IsFacingTarget @ 0x6d2e2c | IKChain_c
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: IKChainManager_c * | IKChainManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:1279
   DWARF DIE: e5840d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 IsFacingTarget(IKChainManager_c * this, CPed * pPed, int32
   slotId) */

bool8 __thiscall IKChainManager_c::IsFacingTarget(IKChainManager_c *this,CPed *pPed,int32 slotId)

{
  bool8 bVar1;
  CTaskSimpleIKManager *this_00;
  CTaskSimpleIKChain *this_01;
  IKChain_c *this_02;
  
                    /* Unresolved local var: CTaskSimpleIKManager * pIKManagerTask@[???]
                       Unresolved local var: CTaskSimpleIKChain * pTaskIKChain@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
  this_00 = (CTaskSimpleIKManager *)
            CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5);
  if ((this_00 != (CTaskSimpleIKManager *)0x0) &&
     (this_01 = CTaskSimpleIKManager::GetTaskAtSlot(this_00,slotId),
     this_01 != (CTaskSimpleIKChain *)0x0)) {
    this_02 = CTaskSimpleIKChain::GetIKChain(this_01);
    bVar1 = IKChain_c::IsFacingTarget(this_02);
    return bVar1;
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d3e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d3e70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d3e74` | **CALL** | `(unique, 0x10000036, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 4 | `0x6d3e74` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 5 | `0x6d3e78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6d3e78` | **CBRANCH** | `` | `(ram, 0x6d3e98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6d3e80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320c60, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 8 | `0x6d3e84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6d3e84` | **CBRANCH** | `` | `(ram, 0x6d3e98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d3e88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d560, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x6d3e94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6d2e2c, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x6d3e94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x6d3e94` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 14 | `0x6d3ea4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x6d3ea4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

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
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 145 | 145 | 0 |
| slotId | (register, 0x4010, 4) | ? | — | 33 | 33 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 29 | 147 | 118 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 98 | 51 |
| this_02 | (register, 0x4000, 8) | ? | — | 37 | 47 | 10 |
| this_01 | (register, 0x4000, 8) | ? | — | 33 | 37 | 4 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| slotId | typedef int32 sdword | 1 |
| this | IKChainManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 12

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d3e58 | — |
| block_1 | BlockNode | B1 | 0x6d3e7c | — |
| block_2 | BlockNode | B2 | 0x6d3e98 | — |
| block_3 | BlockNode | B3 | 0x6d3e88 | — |
| stmt_0 | StmtNode | load | 0x6d3e64 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d3e64 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d3e70 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6d3e74 | 3 |
| expr_7 | ExprNode | (unique, 0x10000036, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5... | — | — |
| stmt_8 | StmtNode | assignment | 0x6d3e74 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000036, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d3e78 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6d3e78 | 6 |
| expr_13 | ExprNode | None (ram, 0x6d3e98, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6d3e80 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x320c60, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x6d3e84 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6d3e84 | 9 |
| expr_19 | ExprNode | None (ram, 0x6d3e98, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6d3e88 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32d560, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6d3e94 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x6d2e2c, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6d3e94 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d3e94 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | return | 0x6d3ea4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d3ea4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d3e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d3e64 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x6d3e70 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6d3e74 | (unique, 0x10000036, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (unique, 0x10000036, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 4 | 0x6d3e74 | (register, 0x4000, 8) = cast((unique, 0x10000036, 8)) | (register, 0x4000, 8) | (unique, 0x10000036, 8) | inferred |
| 5 | 0x6d3e78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d3e78 | if ((unique, 0x31600, 1)) goto (ram, 0x6d3e98, 1) |  | (ram, 0x6d3e98, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6d3e80 | (register, 0x4000, 8) = (ram, 0x320c60, 8)((register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x320c60, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 8 | 0x6d3e84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d3e84 | if ((unique, 0x31600, 1)) goto (ram, 0x6d3e98, 1) |  | (ram, 0x6d3e98, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6d3e88 | (register, 0x4000, 8) = (ram, 0x32d560, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d560, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6d3e94 | (register, 0x4000, 1) = (ram, 0x6d2e2c, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6d2e2c, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6d3e94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x6d3e94 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 14 | 0x6d3ea4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x6d3ea4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3e58\n0x6d3e78"]
    BB1["Block 1\n0x6d3e7c\n0x6d3e84"]
    BB2["Block 2\n0x6d3e98\n0x6d3ea4"]
    BB3["Block 3\n0x6d3e88\n0x6d3e94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3e58 | 0x6d3e78 | 0 | 2 |
| 1 | 0x6d3e7c | 0x6d3e84 | 1 | 2 |
| 2 | 0x6d3e98 | 0x6d3ea4 | 2 | 0 |
| 3 | 0x6d3e88 | 0x6d3e94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3e58\n0x6d3e7b"]
    BB1["Block 1\n0x6d3e7c\n0x6d3e87"]
    BB2["Block 2\n0x6d3e88\n0x6d3e97"]
    BB3["Block 3\n0x6d3e98\n0x6d3ea7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d3e58 | 0x6d3e7b | 9 |
| 1 | 0x6d3e7c | 0x6d3e87 | 3 |
| 2 | 0x6d3e88 | 0x6d3e97 | 4 |
| 3 | 0x6d3e98 | 0x6d3ea7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | slotId | typedef int32 sdword |
| parameter | this | IKChainManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x320c60, 8) |
| call_arg | callee: (ram, 0x32d560, 8) |
| call_arg | callee: (ram, 0x6d2e2c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFacingTarget["IsFacingTarget"]
    IsFacingTarget_caller["IsFacingTarget"]
    IsFacingTarget_caller --> IsFacingTarget
    GetTaskSecondary_callee["GetTaskSecondary"]
    IsFacingTarget -->|"call"| GetTaskSecondary_callee
    GetTaskAtSlot_callee["GetTaskAtSlot"]
    IsFacingTarget -->|"call"| GetTaskAtSlot_callee
    GetIKChain_callee["GetIKChain"]
    IsFacingTarget -->|"call"| GetIKChain_callee
    IsFacingTarget_callee["IsFacingTarget"]
    IsFacingTarget -->|"call"| IsFacingTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsFacingTarget` | `IKChainManager_c` | `0x3229e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6d3e74` | No | Yes | GetTaskSecondary |
| `GetTaskAtSlot` | `CTaskSimpleIKManager` | `0x320c60` | `0x6d3e80` | No | Yes | GetTaskAtSlot |
| `GetIKChain` | `CTaskSimpleIKChain` | `0x32d560` | `0x6d3e88` | No | Yes | GetIKChain |
| `IsFacingTarget` | `IKChain_c` | `0x6d2e2c` | `0x6d3e94` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9425a0` | — | — | DATA | No | Yes |
| `0x3229ec` | IKChainManager_c::IsFacingTarget | IKChainManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e788` | — | — | INDIRECTION | No | Yes |
| `0x8e96e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | IKChainManager_c::IsFacingTarget | IKChainManager_c | WRITE | Yes | Yes |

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

