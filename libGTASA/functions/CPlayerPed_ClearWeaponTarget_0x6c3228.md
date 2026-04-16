# Function: `ClearWeaponTarget`

> **Qualified Name:** `CPlayerPed::ClearWeaponTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c3228` |
| **Signature** | `void ClearWeaponTarget(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6c3228` .. `0x6c3277` |

## Function Metadata

**Comment:**

PlayerPed.cpp:2338
DWARF DIE: e162dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearWeaponTarget(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c3228
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void ClearWeaponTarget(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWeaponLockOnTarget @ 0x321e30 | CPed
 * CALLEE: ClearPlayerWeaponMode @ 0x326160 | CCamera
 * CALLEE: ClearCrossHair @ 0x3230f0 | CWeaponEffects
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:2338
   DWARF DIE: e162dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearWeaponTarget(CPlayerPed * this) */

void __thiscall CPlayerPed::ClearWeaponTarget(CPlayerPed *this)

{
  if ((uint)(this->super_CPed).m_nPedType < 2) {
    CPed::SetWeaponLockOnTarget(&this->super_CPed,(CEntity *)0x0);
    CCamera::ClearPlayerWeaponMode(&TheCamera);
    CWeaponEffects::ClearCrossHair((this->super_CPed).m_nPedType);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c3238` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6c3238` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c3238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c3240` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000058, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x6c3240` | **CBRANCH** | `` | `(ram, 0x6c326c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6c3240` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 6 | `0x6c324c` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x1000005c, 8), (const, 0x0, 8)` | Direct function call |
| 7 | `0x6c324c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c3258` | **CALL** | `` | `(ram, 0x326160, 8), (unique, 0x10000020, 8)` | Direct function call |
| 9 | `0x6c3258` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c325c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x6c325c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6c325c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c3268` | **CALL** | `` | `(ram, 0x3230f0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 14 | `0x6c3268` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x6c3274` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 127 | 134 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c3228 | — |
| block_1 | BlockNode | B1 | 0x6c326c | — |
| block_2 | BlockNode | B2 | 0x6c3244 | — |
| stmt_0 | StmtNode | load | 0x6c3238 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c3238 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c3238 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x720, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c3240 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000058, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6c3240 | 4 |
| expr_9 | ExprNode | None (ram, 0x6c326c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c3240 | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 4) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | call | 0x6c324c | 6 |
| expr_13 | ExprNode | None (ram, 0x321e30, 8), (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c324c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x6c3258 | 8 |
| expr_17 | ExprNode | None (ram, 0x326160, 8), (unique, 0x10000020, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c3258 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6c325c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c325c | 11 |
| expr_23 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c325c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8), (const, 0x720, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6c3268 | 13 |
| expr_27 | ExprNode | None (ram, 0x3230f0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | return | 0x6c3268 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6c3274 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c3238 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6c3238 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c3238 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x720, 8) | inferred |
| 3 | 0x6c3240 | (unique, 0x1d00, 1) = int_less((unique, 0x10000058, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000058, 4), (const, 0x2, 4) | inferred |
| 4 | 0x6c3240 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c326c, 1) |  | (ram, 0x6c326c, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x6c3240 | (unique, 0x10000058, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000058, 4) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x6c324c | (ram, 0x321e30, 8)((unique, 0x1000005c, 8), (const, 0x0, 8)) |  | (ram, 0x321e30, 8), (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6c324c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x6c3258 | (ram, 0x326160, 8)((unique, 0x10000020, 8)) |  | (ram, 0x326160, 8), (unique, 0x10000020, 8) | inferred |
| 9 | 0x6c3258 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 10 | 0x6c325c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x6c325c | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6c325c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8), (const, 0x720, 8) | inferred |
| 13 | 0x6c3268 | (ram, 0x3230f0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x3230f0, 8), (unique, 0x48f00, 4) | inferred |
| 14 | 0x6c3268 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x6c3274 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c3228\n0x6c3240"]
    BB1["Block 1\n0x6c326c\n0x6c3274"]
    BB2["Block 2\n0x6c3244\n0x6c3268"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c3228 | 0x6c3240 | 0 | 2 |
| 1 | 0x6c326c | 0x6c3274 | 1 | 0 |
| 2 | 0x6c3244 | 0x6c3268 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c3228\n0x6c3243"]
    BB1["Block 1\n0x6c3244\n0x6c326b"]
    BB2["Block 2\n0x6c326c\n0x6c3277"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c3228 | 0x6c3243 | 7 |
| 1 | 0x6c3244 | 0x6c326b | 10 |
| 2 | 0x6c326c | 0x6c3277 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321e30, 8) |
| call_arg | callee: (ram, 0x326160, 8) |
| call_arg | callee: (ram, 0x3230f0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearWeaponTarget["ClearWeaponTarget"]
    ClearWeaponTarget_caller["ClearWeaponTarget"]
    ClearWeaponTarget_caller --> ClearWeaponTarget
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    ClearWeaponTarget -->|"call"| SetWeaponLockOnTarget_callee
    ClearPlayerWeaponMode_callee["ClearPlayerWeaponMode"]
    ClearWeaponTarget -->|"call"| ClearPlayerWeaponMode_callee
    ClearCrossHair_callee["ClearCrossHair"]
    ClearWeaponTarget -->|"call"| ClearCrossHair_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x6c324c` | No | Yes | SetWeaponLockOnTarget |
| `ClearPlayerWeaponMode` | `CCamera` | `0x326160` | `0x6c3258` | No | Yes | ClearPlayerWeaponMode |
| `ClearCrossHair` | `CWeaponEffects` | `0x3230f0` | `0x6c3268` | No | Yes | ClearCrossHair |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e310` | — | — | DATA | No | Yes |
| `0x31a4cc` | CPlayerPed::ClearWeaponTarget | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e050` | — | — | INDIRECTION | No | Yes |
| `0x8e7828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPed::ClearWeaponTarget | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
