# Function: `CEmergencyPed`

> **Qualified Name:** `CEmergencyPed::CEmergencyPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694974` |
| **Signature** | `void CEmergencyPed(CEmergencyPed * this, uint32 pedType, uint32 pedModelId)` |
| **Return Type** | `void` |
| **Namespace** | `CEmergencyPed` |
| **Class** | `CEmergencyPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x694974` .. `0x6949bb` |

## Function Metadata

**Comment:**

EmergencyPed.cpp:19
DWARF DIE: d2af6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEmergencyPed(CEmergencyPed * this, uint32 pedType, uint32 pedModelId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694974
 * Qualified namespace: CEmergencyPed
 * Class / struct (namespace): CEmergencyPed
 * Signature: void CEmergencyPed(CEmergencyPed * this, uint32 pedType, uint32 pedModelId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPed @ 0x327fd0 | CPed
 * CALLEE: SetModelIndex @ 0x32c850 | CPed
 * CALLEE: Initialise @ 0x3247a0 | CAEPedSpeechAudioEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CEmergencyPed * | CEmergencyPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EmergencyPed.cpp:19
   DWARF DIE: d2af6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEmergencyPed(CEmergencyPed * this, uint32 pedType, uint32
   pedModelId) */

void __thiscall CEmergencyPed::CEmergencyPed(CEmergencyPed *this,uint32 pedType,uint32 pedModelId)

{
  CPed::CPed(&this->super_CPed,pedType);
  (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CPed_00931e40;
  CPed::SetModelIndex(&this->super_CPed,pedModelId);
  CAEPedSpeechAudioEntity::Initialise(&(this->super_CPed).m_PedSpeechAudioEntity,(CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694988` | **CALL** | `` | `(ram, 0x327fd0, 8), (unique, 0x10000063, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x694988` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6949a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000006b, 8)` | Store value to memory address |
| 3 | `0x6949a0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x931e40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6949a0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6949a0` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6949a0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6949a0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6949a0` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6949a0` | **CAST** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 10 | `0x6949a4` | **CALL** | `` | `(ram, 0x32c850, 8), (unique, 0x10000073, 8), (register, 0x4010, 4)` | Direct function call |
| 11 | `0x6949a4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x6949ac` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6949ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002b, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6949b8` | **CALL** | `` | `(ram, 0x3247a0, 8), (unique, 0x23700, 8), (unique, 0x1000007b, 8)` | Direct function call |
| 15 | `0x6949b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x6949b8` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| pedModelId | (register, 0x4010, 4) | ? | — | 38 | 38 | 0 |
| this | (register, 0x4000, 8) | ? | — | 115 | 126 | 11 |
| pedType | (register, 0x4008, 4) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pedModelId | typedef uint32 dword | 1 |
| this | CEmergencyPed * | 1 |
| pedType | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694974 | — |
| stmt_0 | StmtNode | call | 0x694988 | 0 |
| expr_1 | ExprNode | None (ram, 0x327fd0, 8), (unique, 0x10000063, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x694988 | 1 |
| expr_3 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6949a0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6949a0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x931e40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6949a0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6949a0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6949a0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6949a0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6949a0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6949a0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6949a4 | 10 |
| expr_21 | ExprNode | None (ram, 0x32c850, 8), (unique, 0x10000073, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6949a4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6949ac | 12 |
| expr_25 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6949ac | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002b, 8), (const, 0x340, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6949b8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3247a0, 8), (unique, 0x23700, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6949b8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6949b8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694988 | (ram, 0x327fd0, 8)((unique, 0x10000063, 8), (register, 0x4008, 4)) |  | (ram, 0x327fd0, 8), (unique, 0x10000063, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x694988 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6949a0 | *((unique, 0x1000005b, 8)) = (unique, 0x1000006b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000006b, 8) | exact |
| 3 | 0x6949a0 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x931e40, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x931e40, 8) | inferred |
| 4 | 0x6949a0 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6949a0 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6949a0 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6949a0 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6949a0 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6949a0 | (unique, 0x1000006b, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000001b, 8) | inferred |
| 10 | 0x6949a4 | (ram, 0x32c850, 8)((unique, 0x10000073, 8), (register, 0x4010, 4)) |  | (ram, 0x32c850, 8), (unique, 0x10000073, 8), (register, 0x4010, 4) | inferred |
| 11 | 0x6949a4 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x6949ac | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6949ac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002b, 8), (const, 0x340, 8) | inferred |
| 14 | 0x6949b8 | (ram, 0x3247a0, 8)((unique, 0x23700, 8), (unique, 0x1000007b, 8)) |  | (ram, 0x3247a0, 8), (unique, 0x23700, 8), (unique, 0x1000007b, 8) | inferred |
| 15 | 0x6949b8 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x6949b8 | (unique, 0x1000007b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x694974\n0x6949b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694974 | 0x6949b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x694974\n0x6949bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694974 | 0x6949bb | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pedModelId | typedef uint32 dword |
| parameter | this | CEmergencyPed * |
| parameter | pedType | typedef uint32 dword |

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
    CEmergencyPed["CEmergencyPed"]
    CEmergencyPed_caller["CEmergencyPed"]
    CEmergencyPed_caller --> CEmergencyPed
    CPed_callee["CPed"]
    CEmergencyPed -->|"call"| CPed_callee
    SetModelIndex_callee["SetModelIndex"]
    CEmergencyPed -->|"call"| SetModelIndex_callee
    Initialise_callee["Initialise"]
    CEmergencyPed -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEmergencyPed` | `CEmergencyPed` | `0x321cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPed` | `CPed` | `0x327fd0` | `0x694988` | No | Yes | CPed |
| `SetModelIndex` | `CPed` | `0x32c850` | `0x6949a4` | No | Yes | SetModelIndex |
| `Initialise` | `CAEPedSpeechAudioEntity` | `0x3247a0` | `0x6949b8` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f28` | — | — | DATA | No | Yes |
| `0x321cfc` | CEmergencyPed::CEmergencyPed | CEmergencyPed | COMPUTED_CALL | Yes | Yes |
| `0x87ca20` | — | — | INDIRECTION | No | Yes |
| `0x8e1d68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEmergencyPed::CEmergencyPed | CEmergencyPed | WRITE | Yes | Yes |

## Class Context: `CEmergencyPed`

```mermaid
classDiagram
    class CEmergencyPed {
        CPed super_CPed
        CEmergencyPed()
        CEmergencyPed()
        virtual ProcessControl()
        InRange()
        virtual ~CEmergencyPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931e30`
