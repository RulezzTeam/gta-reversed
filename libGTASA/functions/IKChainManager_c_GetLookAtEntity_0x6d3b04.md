# Function: `GetLookAtEntity`

> **Qualified Name:** `IKChainManager_c::GetLookAtEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3b04` |
| **Signature** | `CEntity * GetLookAtEntity(IKChainManager_c * this, CPed * pPed)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6d3b04` .. `0x6d3b3f` |

## Function Metadata

**Comment:**

IKChain.cpp:1063
DWARF DIE: e57ee6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * GetLookAtEntity(IKChainManager_c * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d3b04
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: CEntity * GetLookAtEntity(IKChainManager_c * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: GetTaskAtSlot @ 0x320c60 | CTaskSimpleIKManager
 * CALLEE: GetLookAtEntity @ 0x321d40 | CTaskSimpleIKLookAt
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 * TYPE: IKChainManager_c * | IKChainManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKLookAt": ignoring multiple overlapping fields */
/* IKChain.cpp:1063
   DWARF DIE: e57ee6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * GetLookAtEntity(IKChainManager_c * this, CPed * pPed) */

CEntity * __thiscall IKChainManager_c::GetLookAtEntity(IKChainManager_c *this,CPed *pPed)

{
  CTaskSimpleIKManager *this_00;
  CTaskSimpleIKChain *this_01;
  CEntity *pCVar1;
  
                    /* Unresolved local var: CTaskSimpleIKManager * pIKManagerTask@[???]
                       Unresolved local var: CTaskSimpleIKLookAt * pTaskIKLookAt@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
  this_00 = (CTaskSimpleIKManager *)
            CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5);
  if ((this_00 != (CTaskSimpleIKManager *)0x0) &&
     (this_01 = CTaskSimpleIKManager::GetTaskAtSlot(this_00,0), this_01 != (CTaskSimpleIKChain *)0x0
     )) {
    pCVar1 = CTaskSimpleIKLookAt::GetLookAtEntity((CTaskSimpleIKLookAt *)this_01);
    return pCVar1;
  }
  return (CEntity *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3b0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d3b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d3b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d3b18` | **CALL** | `(unique, 0x1000002d, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 4 | `0x6d3b18` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 5 | `0x6d3b1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6d3b1c` | **CBRANCH** | `` | `(ram, 0x6d3b34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6d3b24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 8 | `0x6d3b28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6d3b28` | **CBRANCH** | `` | `(ram, 0x6d3b34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d3b30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321d40, 8), (unique, 0x10000035, 8)` | Direct function call |
| 11 | `0x6d3b30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x6d3b30` | **CAST** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x6d3b34` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x6d3b3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pCVar1 | (register, 0x4000, 8) | ? | — | 34 | 35 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 97 | 97 | 0 |
| this_01 | (register, 0x4000, 8) | ? | — | 24 | 100 | 76 |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 99 | 80 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | IKChainManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleIKChain * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleIKManager * | (register, 0x4000, 8) |
| this | IKChainManager_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d3b04 | — |
| block_1 | BlockNode | B1 | 0x6d3b20 | — |
| block_2 | BlockNode | B2 | 0x6d3b34 | — |
| block_3 | BlockNode | B3 | 0x6d3b2c | — |
| stmt_0 | StmtNode | load | 0x6d3b0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d3b0c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d3b14 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6d3b18 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5... | — | — |
| stmt_8 | StmtNode | assignment | 0x6d3b18 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d3b1c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6d3b1c | 6 |
| expr_13 | ExprNode | None (ram, 0x6d3b34, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6d3b24 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d3b28 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6d3b28 | 9 |
| expr_19 | ExprNode | None (ram, 0x6d3b34, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6d3b30 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x321d40, 8), (unique, 0x10000035, 8) | — | — |
| stmt_22 | StmtNode | return | 0x6d3b30 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d3b30 | 12 |
| expr_25 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d3b34 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6d3b3c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d3b0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d3b0c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x6d3b14 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6d3b18 | (unique, 0x1000002d, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (unique, 0x1000002d, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 4 | 0x6d3b18 | (register, 0x4000, 8) = cast((unique, 0x1000002d, 8)) | (register, 0x4000, 8) | (unique, 0x1000002d, 8) | inferred |
| 5 | 0x6d3b1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d3b1c | if ((unique, 0x31600, 1)) goto (ram, 0x6d3b34, 1) |  | (ram, 0x6d3b34, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6d3b24 | (register, 0x4000, 8) = (ram, 0x320c60, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x6d3b28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d3b28 | if ((unique, 0x31600, 1)) goto (ram, 0x6d3b34, 1) |  | (ram, 0x6d3b34, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6d3b30 | (register, 0x4000, 8) = (ram, 0x321d40, 8)((unique, 0x10000035, 8)) | (register, 0x4000, 8) | (ram, 0x321d40, 8), (unique, 0x10000035, 8) | inferred |
| 11 | 0x6d3b30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6d3b30 | (unique, 0x10000035, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x6d3b34 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x6d3b3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3b04\n0x6d3b1c"]
    BB1["Block 1\n0x6d3b20\n0x6d3b28"]
    BB2["Block 2\n0x6d3b34\n0x6d3b3c"]
    BB3["Block 3\n0x6d3b2c\n0x6d3b30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3b04 | 0x6d3b1c | 0 | 2 |
| 1 | 0x6d3b20 | 0x6d3b28 | 1 | 2 |
| 2 | 0x6d3b34 | 0x6d3b3c | 2 | 0 |
| 3 | 0x6d3b2c | 0x6d3b30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3b04\n0x6d3b1f"]
    BB1["Block 1\n0x6d3b20\n0x6d3b2b"]
    BB2["Block 2\n0x6d3b2c\n0x6d3b33"]
    BB3["Block 3\n0x6d3b34\n0x6d3b3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d3b04 | 0x6d3b1f | 7 |
| 1 | 0x6d3b20 | 0x6d3b2b | 3 |
| 2 | 0x6d3b2c | 0x6d3b33 | 2 |
| 3 | 0x6d3b34 | 0x6d3b3f | 3 |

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
| parameter | this | IKChainManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x320c60, 8) |
| call_arg | callee: (ram, 0x321d40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookAtEntity["GetLookAtEntity"]
    GetLookAtEntity_caller["GetLookAtEntity"]
    GetLookAtEntity_caller --> GetLookAtEntity
    GetTaskSecondary_callee["GetTaskSecondary"]
    GetLookAtEntity -->|"call"| GetTaskSecondary_callee
    GetTaskAtSlot_callee["GetTaskAtSlot"]
    GetLookAtEntity -->|"call"| GetTaskAtSlot_callee
    GetLookAtEntity_callee["GetLookAtEntity"]
    GetLookAtEntity -->|"call"| GetLookAtEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLookAtEntity` | `IKChainManager_c` | `0x32fd10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6d3b18` | No | Yes | GetTaskSecondary |
| `GetTaskAtSlot` | `CTaskSimpleIKManager` | `0x320c60` | `0x6d3b24` | No | Yes | GetTaskAtSlot |
| `GetLookAtEntity` | `CTaskSimpleIKLookAt` | `0x321d40` | `0x6d3b30` | No | Yes | GetLookAtEntity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f38` | — | — | DATA | No | Yes |
| `0x32fd1c` | IKChainManager_c::GetLookAtEntity | IKChainManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e760` | — | — | INDIRECTION | No | Yes |
| `0x8e9630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | IKChainManager_c::GetLookAtEntity | IKChainManager_c | WRITE | Yes | Yes |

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

