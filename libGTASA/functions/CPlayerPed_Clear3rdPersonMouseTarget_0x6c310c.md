# Function: `Clear3rdPersonMouseTarget`

> **Qualified Name:** `CPlayerPed::Clear3rdPersonMouseTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c310c` |
| **Signature** | `void Clear3rdPersonMouseTarget(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6c310c` .. `0x6c313f` |

## Function Metadata

**Comment:**

PlayerPed.cpp:3575
DWARF DIE: e161db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Clear3rdPersonMouseTarget(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c310c
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void Clear3rdPersonMouseTarget(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:3575
   DWARF DIE: e161db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Clear3rdPersonMouseTarget(CPlayerPed * this) */

void __thiscall CPlayerPed::Clear3rdPersonMouseTarget(CPlayerPed *this)

{
  if (this->m_pMouseLockOnRecruitPed != (CPed *)0x0) {
    CEntity::CleanUpOldReference
              ((CEntity *)this->m_pMouseLockOnRecruitPed,(CEntity **)&this->m_pMouseLockOnRecruitPed
              );
    this->m_pMouseLockOnRecruitPed = (CPed *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c3110` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c3110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c3114` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6c3114` | **CBRANCH** | `` | `(ram, 0x6c313c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6c3124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c312c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000001a, 8), (unique, 0x10000022, 8)` | Direct function call |
| 6 | `0x6c312c` | **CAST** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x6c312c` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x6c3130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x6c313c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 87 | 88 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c310c | — |
| block_1 | BlockNode | B1 | 0x6c3118 | — |
| block_2 | BlockNode | B2 | 0x6c313c | — |
| stmt_0 | StmtNode | load | 0x6c3110 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c3110 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x988, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c3114 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6c3114 | 3 |
| expr_7 | ExprNode | None (ram, 0x6c313c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c3124 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x988, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6c312c | 5 |
| expr_11 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000001a, 8), (unique, 0x10000022, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c312c | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c312c | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6c3130 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x6c313c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c3110 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c3110 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x988, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x988, 8) | inferred |
| 2 | 0x6c3114 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c3114 | if ((unique, 0x31600, 1)) goto (ram, 0x6c313c, 1) |  | (ram, 0x6c313c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6c3124 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x988, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x988, 8) | inferred |
| 5 | 0x6c312c | (ram, 0x32e120, 8)((unique, 0x1000001a, 8), (unique, 0x10000022, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000001a, 8), (unique, 0x10000022, 8) | inferred |
| 6 | 0x6c312c | (unique, 0x1000001a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x6c312c | (unique, 0x10000022, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000022, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x6c3130 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 9 | 0x6c313c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c310c\n0x6c3114"]
    BB1["Block 1\n0x6c3118\n0x6c3138"]
    BB2["Block 2\n0x6c313c\n0x6c313c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c310c | 0x6c3114 | 0 | 2 |
| 1 | 0x6c3118 | 0x6c3138 | 1 | 1 |
| 2 | 0x6c313c | 0x6c313c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c310c\n0x6c3117"]
    BB1["Block 1\n0x6c3118\n0x6c313b"]
    BB2["Block 2\n0x6c313c\n0x6c313f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c310c | 0x6c3117 | 3 |
| 1 | 0x6c3118 | 0x6c313b | 9 |
| 2 | 0x6c313c | 0x6c313f | 1 |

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
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear3rdPersonMouseTarget["Clear3rdPersonMouseTarget"]
    Clear3rdPersonMouseTarget_caller["Clear3rdPersonMouseTarget"]
    Clear3rdPersonMouseTarget_caller --> Clear3rdPersonMouseTarget
    CleanUpOldReference_callee["CleanUpOldReference"]
    Clear3rdPersonMouseTarget -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clear3rdPersonMouseTarget` | `CPlayerPed` | `0x32e820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6c312c` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9484c0` | — | — | DATA | No | Yes |
| `0x32e82c` | CPlayerPed::Clear3rdPersonMouseTarget | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e040` | — | — | INDIRECTION | No | Yes |
| `0x8e77e0` | — | — | DATA | No | Yes |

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
