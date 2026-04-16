# Function: `IsHidden`

> **Qualified Name:** `CPlayerPed::IsHidden`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c40b8` |
| **Signature** | `bool IsHidden(CPlayerPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6c40b8` .. `0x6c40eb` |

## Function Metadata

**Comment:**

PlayerPed.cpp:1164
DWARF DIE: e18c10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsHidden(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c40b8
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: bool IsHidden(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLightingTotal @ 0x32e530 | CPhysical
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:1164
   DWARF DIE: e18c10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsHidden(CPlayerPed * this) */

bool __thiscall CPlayerPed::IsHidden(CPlayerPed *this)

{
  float fVar1;
  
  if (((this->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) {
    fVar1 = CPhysical::GetLightingTotal((CPhysical *)this);
    return fVar1 <= 0.05;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c40b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6c40b8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c40b8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x1000001c, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c40b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c40bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000017, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x6c40bc` | **CBRANCH** | `` | `(ram, 0x6c40e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6c40bc` | **INT_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x6c40c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e530, 8), (unique, 0x10000046, 8)` | Direct function call |
| 8 | `0x6c40c8` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x6c40d8` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 10 | `0x6c40e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x6c40e0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |
| 12 | `0x6c40e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x6c40e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 91 | 98 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 16 | 37 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c40b8 | — |
| block_1 | BlockNode | B1 | 0x6c40e4 | — |
| block_2 | BlockNode | B2 | 0x6c40c0 | — |
| stmt_0 | StmtNode | load | 0x6c40b8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c40b8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c40b8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x1000001c, 8), (const, 0x584, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c40b8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002d, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c40bc | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000017, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6c40bc | 5 |
| expr_11 | ExprNode | None (ram, 0x6c40e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c40bc | 6 |
| expr_13 | ExprNode | (unique, 0x10000017, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6c40c8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (ram, 0x32e530, 8), (unique, 0x10000046, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c40c8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c40d8 | 9 |
| expr_19 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_20 | StmtNode | return | 0x6c40e0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c40e0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |
| stmt_24 | StmtNode | return | 0x6c40e8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c40e8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c40b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6c40b8 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c40b8 | (unique, 0x1000002d, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x584, 8)) | (unique, 0x1000002d, 8) | (unique, 0x1000001c, 8), (const, 0x584, 8) | inferred |
| 3 | 0x6c40b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002d, 8), (const, 0x1, 8) | inferred |
| 4 | 0x6c40bc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000017, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000017, 1), (const, 0x0, 1) | inferred |
| 5 | 0x6c40bc | if ((unique, 0x30c00, 1)) goto (ram, 0x6c40e4, 1) |  | (ram, 0x6c40e4, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x6c40bc | (unique, 0x10000017, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000017, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x6c40c8 | (register, 0x5000, 4) = (ram, 0x32e530, 8)((unique, 0x10000046, 8)) | (register, 0x5000, 4) | (ram, 0x32e530, 8), (unique, 0x10000046, 8) | inferred |
| 8 | 0x6c40c8 | (unique, 0x10000046, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x6c40d8 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 10 | 0x6c40e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x6c40e0 | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |
| 12 | 0x6c40e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x6c40e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c40b8\n0x6c40bc"]
    BB1["Block 1\n0x6c40e4\n0x6c40e8"]
    BB2["Block 2\n0x6c40c0\n0x6c40e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c40b8 | 0x6c40bc | 0 | 2 |
| 1 | 0x6c40e4 | 0x6c40e8 | 1 | 0 |
| 2 | 0x6c40c0 | 0x6c40e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c40b8\n0x6c40bf"]
    BB1["Block 1\n0x6c40c0\n0x6c40e3"]
    BB2["Block 2\n0x6c40e4\n0x6c40eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c40b8 | 0x6c40bf | 2 |
| 1 | 0x6c40c0 | 0x6c40e3 | 9 |
| 2 | 0x6c40e4 | 0x6c40eb | 2 |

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
| call_arg | callee: (ram, 0x32e530, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsHidden["IsHidden"]
    IsHidden_caller["IsHidden"]
    IsHidden_caller --> IsHidden
    GetLightingTotal_callee["GetLightingTotal"]
    IsHidden -->|"call"| GetLightingTotal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsHidden` | `CPlayerPed` | `0x319230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLightingTotal` | `CPhysical` | `0x32e530` | `0x6c40c8` | No | Yes | GetLightingTotal |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d9c8` | — | — | DATA | No | Yes |
| `0x31923c` | CPlayerPed::IsHidden | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e070` | — | — | INDIRECTION | No | Yes |
| `0x8e78d0` | — | — | DATA | No | Yes |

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
