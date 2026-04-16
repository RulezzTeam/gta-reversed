# Function: `MakeChangesForNewWeapon`

> **Qualified Name:** `CPlayerPed::MakeChangesForNewWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c4314` |
| **Signature** | `void MakeChangesForNewWeapon(CPlayerPed * this, int weaponSlot)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6c4314` .. `0x6c432f` |

## Function Metadata

**Comment:**

PlayerPed.cpp:2054
DWARF DIE: e18f16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void MakeChangesForNewWeapon(CPlayerPed * this, int weaponSlot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c4314
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void MakeChangesForNewWeapon(CPlayerPed * this, int weaponSlot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeChangesForNewWeapon @ 0x6c43fc | CPlayerPed
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:2054
   DWARF DIE: e18f16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void MakeChangesForNewWeapon(CPlayerPed * this, int weaponSlot) */

void __thiscall CPlayerPed::MakeChangesForNewWeapon(CPlayerPed *this,int weaponSlot)

{
  if (weaponSlot != -1) {
    MakeChangesForNewWeapon(this,(this->super_CPed).m_WeaponSlots[weaponSlot].m_eWeaponType);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c4314` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x6c4318` | **CBRANCH** | `` | `(ram, 0x6c432c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6c431c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6c4324` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 4 | `0x6c4324` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c4324` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000012, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c4324` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6c4324` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c4328` | **CALL** | `` | `(ram, 0x6c43fc, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 9 | `0x6c4328` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x6c432c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| weaponSlot | (register, 0x4008, 4) | ? | — | 5 | 11 | 6 |
| this | (register, 0x4000, 8) | ? | — | 23 | 52 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| weaponSlot | int | 1 |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c4314 | — |
| block_1 | BlockNode | B1 | 0x6c432c | — |
| block_2 | BlockNode | B2 | 0x6c431c | — |
| stmt_0 | StmtNode | assignment | 0x6c4314 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6c4318 | 1 |
| expr_3 | ExprNode | None (ram, 0x6c432c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c431c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x6c4324 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c4324 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c4324 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000012, 8), (const, 0x730, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c4324 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x6c4324 | 7 |
| expr_15 | ExprNode | (unique, 0x10000042, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6c4328 | 8 |
| expr_17 | ExprNode | None (ram, 0x6c43fc, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | return | 0x6c4328 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6c432c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c4314 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x6c4318 | if ((register, 0x108, 1)) goto (ram, 0x6c432c, 1) |  | (ram, 0x6c432c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6c431c | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x6c4324 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 4 | 0x6c4324 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c4324 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x730, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000012, 8), (const, 0x730, 8) | inferred |
| 6 | 0x6c4324 | (unique, 0xc000, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6c4324 | (unique, 0x10000042, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6c4328 | (ram, 0x6c43fc, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x6c43fc, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 9 | 0x6c4328 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x6c432c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c4314\n0x6c4318"]
    BB1["Block 1\n0x6c432c\n0x6c432c"]
    BB2["Block 2\n0x6c431c\n0x6c4328"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c4314 | 0x6c4318 | 0 | 2 |
| 1 | 0x6c432c | 0x6c432c | 1 | 0 |
| 2 | 0x6c431c | 0x6c4328 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c4314\n0x6c431b"]
    BB1["Block 1\n0x6c431c\n0x6c432b"]
    BB2["Block 2\n0x6c432c\n0x6c432f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c4314 | 0x6c431b | 2 |
| 1 | 0x6c431c | 0x6c432b | 4 |
| 2 | 0x6c432c | 0x6c432f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | weaponSlot | int |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c43fc, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeChangesForNewWeapon["MakeChangesForNewWeapon"]
    MakeChangesForNewWeapon_callee["MakeChangesForNewWeapon"]
    MakeChangesForNewWeapon -->|"call"| MakeChangesForNewWeapon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x6c43fc` | `0x6c4328` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e098` | — | — | INDIRECTION | No | Yes |
| `0x8e7970` | — | — | DATA | No | Yes |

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
