# Function: `CanBeUsedFor2Player`

> **Qualified Name:** `CWeapon::CanBeUsedFor2Player`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807fb8` |
| **Signature** | `bool CanBeUsedFor2Player(CWeapon * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x807fb8` .. `0x807feb` |

## Function Metadata

**Comment:**

Weapon.cpp:3678
DWARF DIE: 132ebc0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanBeUsedFor2Player(CWeapon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x807fb8
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool CanBeUsedFor2Player(CWeapon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CWeapon * | CWeapon
 */

/* Weapon.cpp:3678
   DWARF DIE: 132ebc0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanBeUsedFor2Player(CWeapon * this) */

bool __thiscall CWeapon::CanBeUsedFor2Player(CWeapon *this)

{
  uint uVar1;
  
                    /* Begin: inline bool CanBeUsedFor2Player(eWeaponType WeaponType) */
  uVar1 = this->m_eWeaponType - WEAPONTYPE_CHAINSAW;
  if (uVar1 < 0x26) {
    return (bool)((byte)(0x1ff0fff3fe >> ((ulong)uVar1 & 0x3f)) & 1);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x807fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000b, 8)` | Load value from memory address |
| 1 | `0x807fb8` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x807fbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer subtraction |
| 3 | `0x807fc4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x26, 4)` | Unsigned integer less-than (<) |
| 4 | `0x807fc4` | **CBRANCH** | `` | `(ram, 0x807fe4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x807fd0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x807fd8` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 7 | `0x807fd8` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(const, 0x1ff0fff3fe, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x807fdc` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000008, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x807fdc` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000013, 1)` | Type cast without changing bit representation |
| 10 | `0x807fe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x807fe0` | **SUBPIECE** | `(unique, 0x10000008, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x807fe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x807fe8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 3 | 21 | 18 |
| this | (register, 0x4000, 8) | ? | — | 49 | 49 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x807fb8 | — |
| block_1 | BlockNode | B1 | 0x807fe4 | — |
| block_2 | BlockNode | B2 | 0x807fc8 | — |
| stmt_0 | StmtNode | load | 0x807fb8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000000b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x807fb8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x807fbc | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x807fc4 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x807fc4 | 4 |
| expr_9 | ExprNode | None (ram, 0x807fe4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x807fd0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x807fd8 | 6 |
| expr_13 | ExprNode | (unique, 0x50700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x807fd8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1ff0fff3fe, 8), (unique, 0x50700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x807fdc | 8 |
| expr_17 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000008, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x807fdc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (unique, 0x10000013, 1) | — | — |
| stmt_20 | StmtNode | return | 0x807fe0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x807fe0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000008, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x807fe8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x807fe8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x807fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000000b, 8) | exact |
| 1 | 0x807fb8 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x807fbc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x9, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x9, 4) | exact |
| 3 | 0x807fc4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x26, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x26, 4) | inferred |
| 4 | 0x807fc4 | if ((unique, 0x1d00, 1)) goto (ram, 0x807fe4, 1) |  | (ram, 0x807fe4, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x807fd0 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 6 | 0x807fd8 | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 7 | 0x807fd8 | (register, 0x4040, 8) = int_right((const, 0x1ff0fff3fe, 8), (unique, 0x50700, 8)) | (register, 0x4040, 8) | (const, 0x1ff0fff3fe, 8), (unique, 0x50700, 8) | inferred |
| 8 | 0x807fdc | (unique, 0x10000013, 1) = int_and((unique, 0x10000008, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000008, 1), (const, 0x1, 1) | inferred |
| 9 | 0x807fdc | (register, 0x4000, 1) = cast((unique, 0x10000013, 1)) | (register, 0x4000, 1) | (unique, 0x10000013, 1) | inferred |
| 10 | 0x807fe0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x807fe0 | (unique, 0x10000008, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000008, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 12 | 0x807fe8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x807fe8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x807fb8\n0x807fc4"]
    BB1["Block 1\n0x807fe4\n0x807fe8"]
    BB2["Block 2\n0x807fc8\n0x807fe0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807fb8 | 0x807fc4 | 0 | 2 |
| 1 | 0x807fe4 | 0x807fe8 | 1 | 0 |
| 2 | 0x807fc8 | 0x807fe0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x807fb8\n0x807fc7"]
    BB1["Block 1\n0x807fc8\n0x807fe3"]
    BB2["Block 2\n0x807fe4\n0x807feb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x807fb8 | 0x807fc7 | 4 |
| 1 | 0x807fc8 | 0x807fe3 | 7 |
| 2 | 0x807fe4 | 0x807feb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanBeUsedFor2Player["CanBeUsedFor2Player"]
    CanBeUsedFor2Player_caller["CanBeUsedFor2Player"]
    CanBeUsedFor2Player_caller --> CanBeUsedFor2Player
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanBeUsedFor2Player` | `CWeapon` | `0x32e230` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9481c8` | — | — | DATA | No | Yes |
| `0x32e23c` | CWeapon::CanBeUsedFor2Player | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887bc0` | — | — | INDIRECTION | No | Yes |
| `0x910558` | — | — | DATA | No | Yes |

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

