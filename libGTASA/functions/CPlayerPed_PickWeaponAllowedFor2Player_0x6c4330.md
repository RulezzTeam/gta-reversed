# Function: `PickWeaponAllowedFor2Player`

> **Qualified Name:** `CPlayerPed::PickWeaponAllowedFor2Player`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c4330` |
| **Signature** | `void PickWeaponAllowedFor2Player(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6c4330` .. `0x6c436b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:2006
DWARF DIE: e18f3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PickWeaponAllowedFor2Player(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c4330
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void PickWeaponAllowedFor2Player(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanBeUsedFor2Player @ 0x32e230 | CWeapon
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:2006
   DWARF DIE: e18f3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PickWeaponAllowedFor2Player(CPlayerPed * this) */

void __thiscall CPlayerPed::PickWeaponAllowedFor2Player(CPlayerPed *this)

{
  bool bVar1;
  
  bVar1 = CWeapon::CanBeUsedFor2Player
                    ((this->super_CPed).m_WeaponSlots +
                     ((this->super_CPed).m_pPlayerData)->m_nChosenWeapon);
  if (!bVar1) {
    ((this->super_CPed).m_pPlayerData)->m_nChosenWeapon = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c4340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c4340` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c4340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c4344` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6c4344` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6c4344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c434c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c434c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000002a, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c434c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6c4350` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e230, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x6c4354` | **CBRANCH** | `` | `(ram, 0x6c4360, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6c4354` | **BOOL_NEGATE** | `(unique, 0x10000009, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 12 | `0x6c4358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6c4358` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c4358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c435c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x6c435c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c4368` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 85 | 91 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 38 | 84 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c4330 | — |
| block_1 | BlockNode | B1 | 0x6c4358 | — |
| block_2 | BlockNode | B2 | 0x6c4360 | — |
| stmt_0 | StmtNode | load | 0x6c4340 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c4340 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c4340 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6c4344 | 3 |
| expr_7 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c4344 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c4344 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c434c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c434c | 7 |
| expr_15 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000002a, 8), (const, 0x730, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c434c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000062, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_18 | StmtNode | call | 0x6c4350 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x32e230, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6c4354 | 10 |
| expr_21 | ExprNode | None (ram, 0x6c4360, 1), (unique, 0x10000009, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c4354 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 1) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6c4358 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c4358 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c4358 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8), (const, 0x540, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6c435c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c435c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6c4368 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c4340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c4340 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c4340 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8), (const, 0x540, 8) | inferred |
| 3 | 0x6c4344 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6c4344 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 5 | 0x6c4344 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x6c434c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6c434c | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x730, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000002a, 8), (const, 0x730, 8) | inferred |
| 8 | 0x6c434c | (unique, 0x23700, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6c4350 | (register, 0x4000, 1) = (ram, 0x32e230, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32e230, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6c4354 | if ((unique, 0x10000009, 1)) goto (ram, 0x6c4360, 1) |  | (ram, 0x6c4360, 1), (unique, 0x10000009, 1) | inferred |
| 11 | 0x6c4354 | (unique, 0x10000009, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000009, 1) | (register, 0x4000, 1) | inferred |
| 12 | 0x6c4358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6c4358 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6c4358 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8), (const, 0x540, 8) | inferred |
| 15 | 0x6c435c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 16 | 0x6c435c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x6c4368 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c4330\n0x6c4354"]
    BB1["Block 1\n0x6c4358\n0x6c435c"]
    BB2["Block 2\n0x6c4360\n0x6c4368"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c4330 | 0x6c4354 | 0 | 2 |
| 1 | 0x6c4358 | 0x6c435c | 1 | 1 |
| 2 | 0x6c4360 | 0x6c4368 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c4330\n0x6c4357"]
    BB1["Block 1\n0x6c4358\n0x6c435f"]
    BB2["Block 2\n0x6c4360\n0x6c436b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c4330 | 0x6c4357 | 10 |
| 1 | 0x6c4358 | 0x6c435f | 2 |
| 2 | 0x6c4360 | 0x6c436b | 3 |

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
| call_arg | callee: (ram, 0x32e230, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PickWeaponAllowedFor2Player["PickWeaponAllowedFor2Player"]
    PickWeaponAllowedFor2Player_caller["PickWeaponAllowedFor2Player"]
    PickWeaponAllowedFor2Player_caller --> PickWeaponAllowedFor2Player
    CanBeUsedFor2Player_callee["CanBeUsedFor2Player"]
    PickWeaponAllowedFor2Player -->|"call"| CanBeUsedFor2Player_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickWeaponAllowedFor2Player` | `CPlayerPed` | `0x320cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanBeUsedFor2Player` | `CWeapon` | `0x32e230` | `0x6c4350` | No | Yes | CanBeUsedFor2Player |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941728` | — | — | DATA | No | Yes |
| `0x320cfc` | CPlayerPed::PickWeaponAllowedFor2Player | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e0a0` | — | — | INDIRECTION | No | Yes |
| `0x8e7988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPed::PickWeaponAllowedFor2Player | CPlayerPed | WRITE | Yes | Yes |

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
