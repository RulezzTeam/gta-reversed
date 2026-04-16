# Function: `AbortIK`

> **Qualified Name:** `CTaskComplexPassObject::AbortIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f338` |
| **Signature** | `void AbortIK(CTaskComplexPassObject * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPassObject` |
| **Class** | `CTaskComplexPassObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x72f338` .. `0x72f38f` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4289
DWARF DIE: f9ebf9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AbortIK(CTaskComplexPassObject * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72f338
 * Qualified namespace: CTaskComplexPassObject
 * Class / struct (namespace): CTaskComplexPassObject
 * Signature: void AbortIK(CTaskComplexPassObject * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: AbortPointArm @ 0x329f30 | IKChainManager_c
 * TYPE: CTaskComplexPassObject * | CTaskComplexPassObject
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4289
   DWARF DIE: f9ebf9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AbortIK(CTaskComplexPassObject * this, CPed * pPed) */

void __thiscall CTaskComplexPassObject::AbortIK(CTaskComplexPassObject *this,CPed *pPed)

{
  bool8 bVar1;
  
  bVar1 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed);
  if (bVar1 != '\0') {
    IKChainManager_c::AbortPointArm(&g_ikChainMan,0,pPed,500);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72f358` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000013, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 1 | `0x72f358` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72f360` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x72f360` | **CBRANCH** | `` | `(ram, 0x72f384, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72f380` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x1000001b, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 5 | `0x72f380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x72f380` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72f38c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 24 | 27 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 24 | 45 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPassObject * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72f338 | — |
| block_1 | BlockNode | B1 | 0x72f384 | — |
| block_2 | BlockNode | B2 | 0x72f364 | — |
| stmt_0 | StmtNode | call | 0x72f358 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x10000013, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x72f358 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72f360 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x72f360 | 3 |
| expr_7 | ExprNode | None (ram, 0x72f384, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x72f380 | 4 |
| expr_9 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x1000001b, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_10 | StmtNode | return | 0x72f380 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72f380 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_14 | StmtNode | return | 0x72f38c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72f358 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000013, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000013, 8), (const, 0x0, 4), (regi... | inferred |
| 1 | 0x72f358 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 2 | 0x72f360 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x72f360 | if ((unique, 0x31500, 1)) goto (ram, 0x72f384, 1) |  | (ram, 0x72f384, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x72f380 | (ram, 0x329f30, 8)((unique, 0x1000001b, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1f4, 4)) |  | (ram, 0x329f30, 8), (unique, 0x1000001b, 8), (const, 0x0, 4), (regi... | inferred |
| 5 | 0x72f380 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x72f380 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 7 | 0x72f38c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72f338\n0x72f360"]
    BB1["Block 1\n0x72f384\n0x72f38c"]
    BB2["Block 2\n0x72f364\n0x72f380"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f338 | 0x72f360 | 0 | 2 |
| 1 | 0x72f384 | 0x72f38c | 1 | 0 |
| 2 | 0x72f364 | 0x72f380 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72f338\n0x72f363"]
    BB1["Block 1\n0x72f364\n0x72f383"]
    BB2["Block 2\n0x72f384\n0x72f38f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72f338 | 0x72f363 | 11 |
| 1 | 0x72f364 | 0x72f383 | 8 |
| 2 | 0x72f384 | 0x72f38f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPassObject * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AbortIK["AbortIK"]
    IsArmPointing_callee["IsArmPointing"]
    AbortIK -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    AbortIK -->|"call"| AbortPointArm_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x72f358` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x72f380` | No | Yes | AbortPointArm |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882620` | — | — | INDIRECTION | No | Yes |
| `0x8f95a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPassObject::AbortIK | CTaskComplexPassObject | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPassObject`

```mermaid
classDiagram
    class CTaskComplexPassObject {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        bool8 m_isPasser
        CVector m_targetPos
        CTaskTimer m_timer
        CTaskComplexPassObject()
        CTaskComplexPassObject()
        virtual ~CTaskComplexPassObject()
        virtual ~CTaskComplexPassObject()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938c70`
