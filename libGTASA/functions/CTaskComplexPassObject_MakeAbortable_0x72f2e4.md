# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexPassObject::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f2e4` |
| **Signature** | `bool MakeAbortable(CTaskComplexPassObject * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexPassObject` |
| **Class** | `CTaskComplexPassObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x72f2e4` .. `0x72f337` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4278
DWARF DIE: f9eb7f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexPassObject * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72f2e4
 * Qualified namespace: CTaskComplexPassObject
 * Class / struct (namespace): CTaskComplexPassObject
 * Signature: bool MakeAbortable(CTaskComplexPassObject * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: AbortPointArm @ 0x329f30 | IKChainManager_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexPassObject * | CTaskComplexPassObject
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4278
   DWARF DIE: f9eb7f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexPassObject * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexPassObject::MakeAbortable
          (CTaskComplexPassObject *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool8 bVar1;
  
                    /* Begin: inline void AbortIK(CTaskComplexPassObject * this, CPed * pPed) */
  bVar1 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed);
  if (bVar1 != '\0') {
    IKChainManager_c::AbortPointArm(&g_ikChainMan,0,pPed,500);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72f304` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000013, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 1 | `0x72f304` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72f30c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x72f30c` | **CBRANCH** | `` | `(ram, 0x72f328, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72f324` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x1000001b, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 5 | `0x72f324` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72f334` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x72f334` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 24 | 27 | 3 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 24 | 37 | 13 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPassObject * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72f2e4 | — |
| block_1 | BlockNode | B1 | 0x72f310 | — |
| block_2 | BlockNode | B2 | 0x72f328 | — |
| stmt_0 | StmtNode | call | 0x72f304 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x10000013, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x72f304 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72f30c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x72f30c | 3 |
| expr_7 | ExprNode | None (ram, 0x72f328, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x72f324 | 4 |
| expr_9 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x1000001b, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_10 | StmtNode | assignment | 0x72f324 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_12 | StmtNode | return | 0x72f334 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x72f334 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72f304 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000013, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000013, 8), (const, 0x0, 4), (regi... | inferred |
| 1 | 0x72f304 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 2 | 0x72f30c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x72f30c | if ((unique, 0x31500, 1)) goto (ram, 0x72f328, 1) |  | (ram, 0x72f328, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x72f324 | (ram, 0x329f30, 8)((unique, 0x1000001b, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1f4, 4)) |  | (ram, 0x329f30, 8), (unique, 0x1000001b, 8), (const, 0x0, 4), (regi... | inferred |
| 5 | 0x72f324 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 6 | 0x72f334 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x72f334 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x72f2e4\n0x72f30c"]
    BB1["Block 1\n0x72f310\n0x72f324"]
    BB2["Block 2\n0x72f328\n0x72f334"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f2e4 | 0x72f30c | 0 | 2 |
| 1 | 0x72f310 | 0x72f324 | 1 | 1 |
| 2 | 0x72f328 | 0x72f334 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x72f2e4\n0x72f30f"]
    BB1["Block 1\n0x72f310\n0x72f327"]
    BB2["Block 2\n0x72f328\n0x72f337"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72f2e4 | 0x72f30f | 11 |
| 1 | 0x72f310 | 0x72f327 | 6 |
| 2 | 0x72f328 | 0x72f337 | 4 |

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
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    IsArmPointing_callee["IsArmPointing"]
    MakeAbortable -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    MakeAbortable -->|"call"| AbortPointArm_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x72f304` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x72f324` | No | Yes | AbortPointArm |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882618` | — | — | INDIRECTION | No | Yes |
| `0x8f9580` | — | — | DATA | No | Yes |
| `0x938cb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPassObject::MakeAbortable | CTaskComplexPassObject | WRITE | Yes | Yes |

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
