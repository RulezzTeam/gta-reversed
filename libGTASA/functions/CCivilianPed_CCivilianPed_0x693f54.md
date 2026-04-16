# Function: `CCivilianPed`

> **Qualified Name:** `CCivilianPed::CCivilianPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x693f54` |
| **Signature** | `void CCivilianPed(CCivilianPed * this, ePedType PedType, UInt32 PedModelIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CCivilianPed` |
| **Class** | `CCivilianPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x693f54` .. `0x693f9b` |

## Function Metadata

**Comment:**

CivilianPed.cpp:19
DWARF DIE: d1809c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CCivilianPed(CCivilianPed * this, ePedType PedType, UInt32 PedModelIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x693f54
 * Qualified namespace: CCivilianPed
 * Class / struct (namespace): CCivilianPed
 * Signature: void CCivilianPed(CCivilianPed * this, ePedType PedType, UInt32 PedModelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPed @ 0x327fd0 | CPed
 * CALLEE: SetModelIndex @ 0x32c850 | CPed
 * CALLEE: Initialise @ 0x3247a0 | CAEPedSpeechAudioEntity
 * TYPE: ePedType | ePedType
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CCivilianPed * | CCivilianPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CivilianPed.cpp:19
   DWARF DIE: d1809c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CCivilianPed(CCivilianPed * this, ePedType PedType, UInt32
   PedModelIndex) */

void __thiscall CCivilianPed::CCivilianPed(CCivilianPed *this,ePedType PedType,UInt32 PedModelIndex)

{
  CPed::CPed(&this->super_CPed,PedType);
  (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CCivilianPed_00931ba8;
  CPed::SetModelIndex(&this->super_CPed,PedModelIndex);
  CAEPedSpeechAudioEntity::Initialise(&(this->super_CPed).m_PedSpeechAudioEntity,(CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x693f68` | **CALL** | `` | `(ram, 0x327fd0, 8), (unique, 0x10000063, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x693f68` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x693f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000006b, 8)` | Store value to memory address |
| 3 | `0x693f80` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x931ba8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x693f80` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x693f80` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x693f80` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x693f80` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x693f80` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x693f80` | **CAST** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 10 | `0x693f84` | **CALL** | `` | `(ram, 0x32c850, 8), (unique, 0x10000073, 8), (register, 0x4010, 4)` | Direct function call |
| 11 | `0x693f84` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x693f8c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x693f8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002b, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x693f98` | **CALL** | `` | `(ram, 0x3247a0, 8), (unique, 0x23700, 8), (unique, 0x1000007b, 8)` | Direct function call |
| 15 | `0x693f98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x693f98` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PedType | (register, 0x4008, 4) | ? | — | 22 | 22 | 0 |
| PedModelIndex | (register, 0x4010, 4) | ? | — | 38 | 38 | 0 |
| this | (register, 0x4000, 8) | ? | — | 115 | 126 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PedType | ePedType | 1 |
| PedModelIndex | typedef UInt32 dword | 1 |
| this | CCivilianPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x693f54 | — |
| stmt_0 | StmtNode | call | 0x693f68 | 0 |
| expr_1 | ExprNode | None (ram, 0x327fd0, 8), (unique, 0x10000063, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x693f68 | 1 |
| expr_3 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x693f80 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x693f80 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x931ba8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x693f80 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x693f80 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x693f80 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x693f80 | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x693f80 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x693f80 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_20 | StmtNode | call | 0x693f84 | 10 |
| expr_21 | ExprNode | None (ram, 0x32c850, 8), (unique, 0x10000073, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x693f84 | 11 |
| expr_23 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x693f8c | 12 |
| expr_25 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x693f8c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002b, 8), (const, 0x340, 8) | — | — |
| stmt_28 | StmtNode | call | 0x693f98 | 14 |
| expr_29 | ExprNode | None (ram, 0x3247a0, 8), (unique, 0x23700, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_30 | StmtNode | return | 0x693f98 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x693f98 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x693f68 | (ram, 0x327fd0, 8)((unique, 0x10000063, 8), (register, 0x4008, 4)) |  | (ram, 0x327fd0, 8), (unique, 0x10000063, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x693f68 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x693f80 | *((unique, 0x1000005b, 8)) = (unique, 0x1000006b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000006b, 8) | exact |
| 3 | 0x693f80 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x931ba8, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x931ba8, 8) | inferred |
| 4 | 0x693f80 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x693f80 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x693f80 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x693f80 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x693f80 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 9 | 0x693f80 | (unique, 0x1000006b, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000001b, 8) | inferred |
| 10 | 0x693f84 | (ram, 0x32c850, 8)((unique, 0x10000073, 8), (register, 0x4010, 4)) |  | (ram, 0x32c850, 8), (unique, 0x10000073, 8), (register, 0x4010, 4) | inferred |
| 11 | 0x693f84 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x693f8c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x693f8c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002b, 8), (const, 0x340, 8) | inferred |
| 14 | 0x693f98 | (ram, 0x3247a0, 8)((unique, 0x23700, 8), (unique, 0x1000007b, 8)) |  | (ram, 0x3247a0, 8), (unique, 0x23700, 8), (unique, 0x1000007b, 8) | inferred |
| 15 | 0x693f98 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x693f98 | (unique, 0x1000007b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x693f54\n0x693f98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x693f54 | 0x693f98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x693f54\n0x693f9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x693f54 | 0x693f9b | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PedType | ePedType |
| parameter | PedModelIndex | typedef UInt32 dword |
| parameter | this | CCivilianPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fd0, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| call_arg | callee: (ram, 0x32c850, 8) |
| call_arg | callee: (ram, 0x3247a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CCivilianPed["CCivilianPed"]
    CCivilianPed_caller["CCivilianPed"]
    CCivilianPed_caller --> CCivilianPed
    CPed_callee["CPed"]
    CCivilianPed -->|"call"| CPed_callee
    SetModelIndex_callee["SetModelIndex"]
    CCivilianPed -->|"call"| SetModelIndex_callee
    Initialise_callee["Initialise"]
    CCivilianPed -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CCivilianPed` | `CCivilianPed` | `0x32b250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPed` | `CPed` | `0x327fd0` | `0x693f68` | No | Yes | CPed |
| `SetModelIndex` | `CPed` | `0x32c850` | `0x693f84` | No | Yes | SetModelIndex |
| `Initialise` | `CAEPedSpeechAudioEntity` | `0x3247a0` | `0x693f98` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9469d8` | — | — | DATA | No | Yes |
| `0x32b25c` | CCivilianPed::CCivilianPed | CCivilianPed | COMPUTED_CALL | Yes | Yes |
| `0x87c9a8` | — | — | INDIRECTION | No | Yes |
| `0x8e1b90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCivilianPed::CCivilianPed | CCivilianPed | WRITE | Yes | Yes |

## Class Context: `CCivilianPed`

```mermaid
classDiagram
    class CCivilianPed {
        CPed super_CPed
        CCivilianPed()
        CCivilianPed()
        virtual ~CCivilianPed()
        virtual ~CCivilianPed()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931b98`
