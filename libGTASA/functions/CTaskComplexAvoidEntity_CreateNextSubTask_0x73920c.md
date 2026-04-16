# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexAvoidEntity::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73920c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexAvoidEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexAvoidEntity` |
| **Class** | `CTaskComplexAvoidEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x73920c` .. `0x73925f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4163
DWARF DIE: fc4c69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexAvoidEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73920c
 * Qualified namespace: CTaskComplexAvoidEntity
 * Class / struct (namespace): CTaskComplexAvoidEntity
 * Signature: CTask * CreateNextSubTask(CTaskComplexAvoidEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexAvoidEntity * | CTaskComplexAvoidEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4163
   DWARF DIE: fc4c69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexAvoidEntity * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexAvoidEntity::CreateNextSubTask(CTaskComplexAvoidEntity *this,CPed *pPed)

{
  bool8 bVar1;
  
                    /* Begin: inline void QuitIK(CTaskComplexAvoidEntity * this, CPed * pPed) */
  if (((this->field_0x60 & 1) != 0) &&
     (bVar1 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar1 != '\0')) {
    IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x739218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x739218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x739220` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x739220` | **CBRANCH** | `` | `(ram, 0x739250, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x739220` | **INT_AND** | `(unique, 0x1000001a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x739230` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000001d, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x739230` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x739238` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x739238` | **CBRANCH** | `` | `(ram, 0x739250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x73924c` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000025, 8), (register, 0x4008, 8), (...` | Direct function call |
| 10 | `0x73924c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x739254` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x73925c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 30 | 33 | 3 |
| this | (register, 0x4000, 8) | ? | — | 112 | 112 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 30 | 41 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAvoidEntity * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexAvoidEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73920c | — |
| block_1 | BlockNode | B1 | 0x739224 | — |
| block_2 | BlockNode | B2 | 0x73923c | — |
| block_3 | BlockNode | B3 | 0x739250 | — |
| stmt_0 | StmtNode | load | 0x739218 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x739218 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x739220 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001a, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x739220 | 3 |
| expr_7 | ExprNode | None (ram, 0x739250, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x739220 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x739230 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x1000001d, 8), (register,... | — | — |
| stmt_12 | StmtNode | assignment | 0x739230 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x739238 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x739238 | 8 |
| expr_17 | ExprNode | None (ram, 0x739250, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x73924c | 9 |
| expr_19 | ExprNode | None (ram, 0x331160, 8), (unique, 0x10000025, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_20 | StmtNode | assignment | 0x73924c | 10 |
| expr_21 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x739254 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x73925c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x739218 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x739218 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 2 | 0x739220 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001a, 1), (const, 0x0, 1) | inferred |
| 3 | 0x739220 | if ((unique, 0x30c00, 1)) goto (ram, 0x739250, 1) |  | (ram, 0x739250, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x739220 | (unique, 0x1000001a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000001a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 5 | 0x739230 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x1000001d, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x1000001d, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x739230 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 7 | 0x739238 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 8 | 0x739238 | if ((unique, 0x31500, 1)) goto (ram, 0x739250, 1) |  | (ram, 0x739250, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x73924c | (ram, 0x331160, 8)((unique, 0x10000025, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x10000025, 8), (register, 0x4008, 8),... | inferred |
| 10 | 0x73924c | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 11 | 0x739254 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x73925c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x73920c\n0x739220"]
    BB1["Block 1\n0x739224\n0x739238"]
    BB2["Block 2\n0x73923c\n0x73924c"]
    BB3["Block 3\n0x739250\n0x73925c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73920c | 0x739220 | 0 | 2 |
| 1 | 0x739224 | 0x739238 | 1 | 2 |
| 2 | 0x73923c | 0x73924c | 1 | 1 |
| 3 | 0x739250 | 0x73925c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x73920c\n0x739223"]
    BB1["Block 1\n0x739224\n0x73923b"]
    BB2["Block 2\n0x73923c\n0x73924f"]
    BB3["Block 3\n0x739250\n0x73925f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73920c | 0x739223 | 6 |
| 1 | 0x739224 | 0x73923b | 6 |
| 2 | 0x73923c | 0x73924f | 5 |
| 3 | 0x739250 | 0x73925f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAvoidEntity * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    IsLooking_callee["IsLooking"]
    CreateNextSubTask -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    CreateNextSubTask -->|"call"| AbortLookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x739230` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x73924c` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882bb0` | — | — | INDIRECTION | No | Yes |
| `0x8fac20` | — | — | DATA | No | Yes |
| `0x939480` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexAvoidEntity::CreateNextSubTask | CTaskComplexAvoidEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexAvoidEntity`

```mermaid
classDiagram
    class CTaskComplexAvoidEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMoveState
        CVector m_vStartPoint
        CVector m_vTarget
        CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        SetUpIK()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939420`
