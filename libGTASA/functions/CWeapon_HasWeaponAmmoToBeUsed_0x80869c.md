# Function: `HasWeaponAmmoToBeUsed`

> **Qualified Name:** `CWeapon::HasWeaponAmmoToBeUsed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80869c` |
| **Signature** | `bool HasWeaponAmmoToBeUsed(CWeapon * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x80869c` .. `0x8086cf` |

## Function Metadata

**Comment:**

Weapon.cpp:3947
DWARF DIE: 132f11f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool HasWeaponAmmoToBeUsed(CWeapon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80869c
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool HasWeaponAmmoToBeUsed(CWeapon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWeapon * | CWeapon
 */

/* Weapon.cpp:3947
   DWARF DIE: 132f11f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool HasWeaponAmmoToBeUsed(CWeapon * this) */

bool __thiscall CWeapon::HasWeaponAmmoToBeUsed(CWeapon *this)

{
  if ((this->m_eWeaponType < WEAPONTYPE_LAST_WEAPONTYPE) &&
     ((0x400000007f3fU >> ((ulong)this->m_eWeaponType & 0x3f) & 1) != 0)) {
    return true;
  }
  return this->m_nAmmoTotal != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80869c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 1 | `0x80869c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x80869c` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x8086a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x2f, 4)` | Unsigned integer less-than (<) |
| 4 | `0x8086a4` | **CBRANCH** | `` | `(ram, 0x8086b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x8086b0` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 6 | `0x8086b0` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(const, 0x400000007f3f, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 7 | `0x8086b4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x8086b4` | **CBRANCH** | `` | `(ram, 0x8086c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x8086b4` | **INT_AND** | `(unique, 0x10000000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 10 | `0x8086b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x8086b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x8086bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x8086c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x8086c4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 15 | `0x8086cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x8086cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 65 | 66 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80869c | — |
| block_1 | BlockNode | B1 | 0x8086a8 | — |
| block_2 | BlockNode | B2 | 0x8086c8 | — |
| block_3 | BlockNode | B3 | 0x8086b8 | — |
| stmt_0 | StmtNode | load | 0x80869c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x80869c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x80869c | 2 |
| expr_5 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x8086a0 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x2f, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x8086a4 | 4 |
| expr_9 | ExprNode | None (ram, 0x8086b8, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x8086b0 | 5 |
| expr_11 | ExprNode | (unique, 0x50700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x8086b0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x400000007f3f, 8), (unique, 0x50700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x8086b4 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x8086b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x8086c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x8086b4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000000, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | load | 0x8086b8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x8086b8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x8086bc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | return | 0x8086c4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x8086c4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | return | 0x8086cc | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x8086cc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80869c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 1 | 0x80869c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x80869c | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x8086a0 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x2f, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x2f, 4) | inferred |
| 4 | 0x8086a4 | if ((register, 0x105, 1)) goto (ram, 0x8086b8, 1) |  | (ram, 0x8086b8, 1), (register, 0x105, 1) | inferred |
| 5 | 0x8086b0 | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 6 | 0x8086b0 | (register, 0x4040, 8) = int_right((const, 0x400000007f3f, 8), (unique, 0x50700, 8)) | (register, 0x4040, 8) | (const, 0x400000007f3f, 8), (unique, 0x50700, 8) | inferred |
| 7 | 0x8086b4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x8086b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x8086c8, 1) |  | (ram, 0x8086c8, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x8086b4 | (unique, 0x10000000, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000000, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 10 | 0x8086b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x8086b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 12 | 0x8086bc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x8086c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x8086c4 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 15 | 0x8086cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x8086cc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x80869c\n0x8086a4"]
    BB1["Block 1\n0x8086a8\n0x8086b4"]
    BB2["Block 2\n0x8086c8\n0x8086cc"]
    BB3["Block 3\n0x8086b8\n0x8086c4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80869c | 0x8086a4 | 0 | 2 |
| 1 | 0x8086a8 | 0x8086b4 | 1 | 2 |
| 2 | 0x8086c8 | 0x8086cc | 1 | 0 |
| 3 | 0x8086b8 | 0x8086c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x80869c\n0x8086a7"]
    BB1["Block 1\n0x8086a8\n0x8086b7"]
    BB2["Block 2\n0x8086b8\n0x8086c7"]
    BB3["Block 3\n0x8086c8\n0x8086cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80869c | 0x8086a7 | 3 |
| 1 | 0x8086a8 | 0x8086b7 | 4 |
| 2 | 0x8086b8 | 0x8086c7 | 4 |
| 3 | 0x8086c8 | 0x8086cf | 2 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasWeaponAmmoToBeUsed["HasWeaponAmmoToBeUsed"]
    HasWeaponAmmoToBeUsed_caller["HasWeaponAmmoToBeUsed"]
    HasWeaponAmmoToBeUsed_caller --> HasWeaponAmmoToBeUsed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasWeaponAmmoToBeUsed` | `CWeapon` | `0x331a10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949db8` | — | — | DATA | No | Yes |
| `0x331a1c` | CWeapon::HasWeaponAmmoToBeUsed | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887be8` | — | — | INDIRECTION | No | Yes |
| `0x910610` | — | — | DATA | No | Yes |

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

