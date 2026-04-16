# Function: `StopWeaponEffect`

> **Qualified Name:** `CWeapon::StopWeaponEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807c18` |
| **Signature** | `void StopWeaponEffect(CWeapon * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x807c18` .. `0x807c4f` |

## Function Metadata

**Comment:**

Weapon.cpp:4390
DWARF DIE: 132e7ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StopWeaponEffect(CWeapon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x807c18
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void StopWeaponEffect(CWeapon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * TYPE: CWeapon * | CWeapon
 */

/* Weapon.cpp:4390
   DWARF DIE: 132e7ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StopWeaponEffect(CWeapon * this) */

void __thiscall CWeapon::StopWeaponEffect(CWeapon *this)

{
  if ((this->m_pWeaponFxSys != (FxSystem_c *)0x0) && (this->m_eWeaponType != WEAPONTYPE_MOLOTOV)) {
    FxSystem_c::Kill(this->m_pWeaponFxSys);
    this->m_pWeaponFxSys = (FxSystem_c *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x807c28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x807c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x807c2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x807c2c` | **CBRANCH** | `` | `(ram, 0x807c44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x807c30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000017, 8)` | Load value from memory address |
| 5 | `0x807c30` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x807c34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| 7 | `0x807c38` | **CBRANCH** | `` | `(ram, 0x807c44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x807c3c` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x807c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x807c40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x807c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 95 | 97 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x807c18 | — |
| block_1 | BlockNode | B1 | 0x807c30 | — |
| block_2 | BlockNode | B2 | 0x807c3c | — |
| block_3 | BlockNode | B3 | 0x807c44 | — |
| stmt_0 | StmtNode | load | 0x807c28 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x807c28 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x807c2c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x807c2c | 3 |
| expr_7 | ExprNode | None (ram, 0x807c44, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x807c30 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000017, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x807c30 | 5 |
| expr_11 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x807c34 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x12, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x807c38 | 7 |
| expr_15 | ExprNode | None (ram, 0x807c44, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x807c3c | 8 |
| expr_17 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x807c40 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x807c40 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | return | 0x807c4c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x807c28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x807c28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x807c2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x807c2c | if ((unique, 0x31600, 1)) goto (ram, 0x807c44, 1) |  | (ram, 0x807c44, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x807c30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000017, 8) | exact |
| 5 | 0x807c30 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x807c34 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 7 | 0x807c38 | if ((register, 0x108, 1)) goto (ram, 0x807c44, 1) |  | (ram, 0x807c44, 1), (register, 0x108, 1) | inferred |
| 8 | 0x807c3c | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x807c40 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x807c40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x807c4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x807c18\n0x807c2c"]
    BB1["Block 1\n0x807c30\n0x807c38"]
    BB2["Block 2\n0x807c3c\n0x807c40"]
    BB3["Block 3\n0x807c44\n0x807c4c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807c18 | 0x807c2c | 0 | 2 |
| 1 | 0x807c30 | 0x807c38 | 1 | 2 |
| 2 | 0x807c3c | 0x807c40 | 1 | 1 |
| 3 | 0x807c44 | 0x807c4c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x807c18\n0x807c2f"]
    BB1["Block 1\n0x807c30\n0x807c3b"]
    BB2["Block 2\n0x807c3c\n0x807c43"]
    BB3["Block 3\n0x807c44\n0x807c4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x807c18 | 0x807c2f | 6 |
| 1 | 0x807c30 | 0x807c3b | 3 |
| 2 | 0x807c3c | 0x807c43 | 2 |
| 3 | 0x807c44 | 0x807c4f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopWeaponEffect["StopWeaponEffect"]
    StopWeaponEffect_caller["StopWeaponEffect"]
    StopWeaponEffect_caller --> StopWeaponEffect
    Kill_callee["Kill"]
    StopWeaponEffect -->|"call"| Kill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopWeaponEffect` | `CWeapon` | `0x329fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x807c3c` | No | Yes | Kill |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946088` | — | — | DATA | No | Yes |
| `0x329fbc` | CWeapon::StopWeaponEffect | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887b90` | — | — | INDIRECTION | No | Yes |
| `0x9104a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWeapon::StopWeaponEffect | CWeapon | WRITE | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

