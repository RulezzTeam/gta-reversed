# Function: `DoStuffToGoOnFire`

> **Qualified Name:** `CPlayerPed::DoStuffToGoOnFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7a58` |
| **Signature** | `void DoStuffToGoOnFire(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6c7a58` .. `0x6c7a73` |

## Function Metadata

**Comment:**

PlayerPed.cpp:4100
DWARF DIE: e1dd30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DoStuffToGoOnFire(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c7a58
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void DoStuffToGoOnFire(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearPlayerWeaponMode @ 0x326160 | CCamera
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:4100
   DWARF DIE: e1dd30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DoStuffToGoOnFire(CPlayerPed * this) */

void __thiscall CPlayerPed::DoStuffToGoOnFire(CPlayerPed *this)

{
  if ((this->super_CPed).m_nPedState == PED_SNIPER_MODE) {
    CCamera::ClearPlayerWeaponMode(&TheCamera);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c7a58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6c7a58` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c7a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000016, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c7a5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 4 | `0x6c7a60` | **CBRANCH** | `` | `(ram, 0x6c7a70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6c7a6c` | **CALL** | `` | `(ram, 0x326160, 8), (unique, 0x1000000e, 8)` | Direct function call |
| 6 | `0x6c7a6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x6c7a6c` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c7a70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 42 | 42 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c7a58 | — |
| block_1 | BlockNode | B1 | 0x6c7a70 | — |
| block_2 | BlockNode | B2 | 0x6c7a64 | — |
| stmt_0 | StmtNode | load | 0x6c7a58 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c7a58 | 1 |
| expr_3 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c7a58 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000016, 8), (const, 0x54c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c7a5c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6c7a60 | 4 |
| expr_9 | ExprNode | None (ram, 0x6c7a70, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x6c7a6c | 5 |
| expr_11 | ExprNode | None (ram, 0x326160, 8), (unique, 0x1000000e, 8) | — | — |
| stmt_12 | StmtNode | return | 0x6c7a6c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c7a6c | 7 |
| expr_15 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x6c7a70 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c7a58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6c7a58 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c7a58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000016, 8), (const, 0x54c, 8) | inferred |
| 3 | 0x6c7a5c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 4 | 0x6c7a60 | if ((register, 0x108, 1)) goto (ram, 0x6c7a70, 1) |  | (ram, 0x6c7a70, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6c7a6c | (ram, 0x326160, 8)((unique, 0x1000000e, 8)) |  | (ram, 0x326160, 8), (unique, 0x1000000e, 8) | inferred |
| 6 | 0x6c7a6c | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x6c7a6c | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 8 | 0x6c7a70 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7a58\n0x6c7a60"]
    BB1["Block 1\n0x6c7a70\n0x6c7a70"]
    BB2["Block 2\n0x6c7a64\n0x6c7a6c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7a58 | 0x6c7a60 | 0 | 2 |
| 1 | 0x6c7a70 | 0x6c7a70 | 1 | 0 |
| 2 | 0x6c7a64 | 0x6c7a6c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7a58\n0x6c7a63"]
    BB1["Block 1\n0x6c7a64\n0x6c7a6f"]
    BB2["Block 2\n0x6c7a70\n0x6c7a73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c7a58 | 0x6c7a63 | 3 |
| 1 | 0x6c7a64 | 0x6c7a6f | 3 |
| 2 | 0x6c7a70 | 0x6c7a73 | 1 |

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
| call_arg | callee: (ram, 0x326160, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoStuffToGoOnFire["DoStuffToGoOnFire"]
    DoStuffToGoOnFire_caller["DoStuffToGoOnFire"]
    DoStuffToGoOnFire_caller --> DoStuffToGoOnFire
    ClearPlayerWeaponMode_callee["ClearPlayerWeaponMode"]
    DoStuffToGoOnFire -->|"call"| ClearPlayerWeaponMode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoStuffToGoOnFire` | `CPlayerPed` | `0x32cbe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearPlayerWeaponMode` | `CCamera` | `0x326160` | `0x6c7a6c` | No | Yes | ClearPlayerWeaponMode |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9476a0` | — | — | DATA | No | Yes |
| `0x32cbec` | CPlayerPed::DoStuffToGoOnFire | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e180` | — | — | INDIRECTION | No | Yes |
| `0x8e7dd8` | — | — | DATA | No | Yes |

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
