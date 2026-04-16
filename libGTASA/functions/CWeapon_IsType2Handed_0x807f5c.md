# Function: `IsType2Handed`

> **Qualified Name:** `CWeapon::IsType2Handed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807f5c` |
| **Signature** | `bool IsType2Handed(CWeapon * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x807f5c` .. `0x807f87` |

## Function Metadata

**Comment:**

Weapon.cpp:3652
DWARF DIE: 132eb5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsType2Handed(CWeapon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x807f5c
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool IsType2Handed(CWeapon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWeapon * | CWeapon
 * TYPE: uint | uint
 */

/* Weapon.cpp:3652
   DWARF DIE: 132eb5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsType2Handed(CWeapon * this) */

bool __thiscall CWeapon::IsType2Handed(CWeapon *this)

{
  uint uVar1;
  
  uVar1 = this->m_eWeaponType - WEAPONTYPE_SHOTGUN;
  if (uVar1 < 0xd) {
    return (bool)((byte)(0x1365 >> (ulong)(uVar1 & 0x1f)) & 1);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x807f5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000b, 8)` | Load value from memory address |
| 1 | `0x807f5c` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x807f60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x19, 4)` | Integer subtraction |
| 3 | `0x807f68` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xd, 4)` | Unsigned integer less-than (<) |
| 4 | `0x807f68` | **CBRANCH** | `` | `(ram, 0x807f80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x807f74` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x807f74` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x807f74` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x1365, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x807f78` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000008, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x807f78` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000013, 1)` | Type cast without changing bit representation |
| 10 | `0x807f7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x807f7c` | **SUBPIECE** | `(unique, 0x10000008, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x807f84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x807f84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 3 | 21 | 18 |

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
| block_0 | BlockNode | B0 | 0x807f5c | — |
| block_1 | BlockNode | B1 | 0x807f80 | — |
| block_2 | BlockNode | B2 | 0x807f6c | — |
| stmt_0 | StmtNode | load | 0x807f5c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000000b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x807f5c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x807f60 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x807f68 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xd, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x807f68 | 4 |
| expr_9 | ExprNode | None (ram, 0x807f80, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x807f74 | 5 |
| expr_11 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x807f74 | 6 |
| expr_13 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x807f74 | 7 |
| expr_15 | ExprNode | (unique, 0x50400, 4) (const, 0x1365, 4), (unique, 0x50200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x807f78 | 8 |
| expr_17 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000008, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x807f78 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (unique, 0x10000013, 1) | — | — |
| stmt_20 | StmtNode | return | 0x807f7c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x807f7c | 11 |
| expr_23 | ExprNode | (unique, 0x10000008, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x807f84 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x807f84 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x807f5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000000b, 8) | exact |
| 1 | 0x807f5c | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x807f60 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x19, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x19, 4) | exact |
| 3 | 0x807f68 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xd, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xd, 4) | inferred |
| 4 | 0x807f68 | if ((unique, 0x1d00, 1)) goto (ram, 0x807f80, 1) |  | (ram, 0x807f80, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x807f74 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x807f74 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 7 | 0x807f74 | (unique, 0x50400, 4) = int_right((const, 0x1365, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x1365, 4), (unique, 0x50200, 8) | inferred |
| 8 | 0x807f78 | (unique, 0x10000013, 1) = int_and((unique, 0x10000008, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000008, 1), (const, 0x1, 1) | inferred |
| 9 | 0x807f78 | (register, 0x4000, 1) = cast((unique, 0x10000013, 1)) | (register, 0x4000, 1) | (unique, 0x10000013, 1) | inferred |
| 10 | 0x807f7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x807f7c | (unique, 0x10000008, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x10000008, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 12 | 0x807f84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x807f84 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x807f5c\n0x807f68"]
    BB1["Block 1\n0x807f80\n0x807f84"]
    BB2["Block 2\n0x807f6c\n0x807f7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807f5c | 0x807f68 | 0 | 2 |
| 1 | 0x807f80 | 0x807f84 | 1 | 0 |
| 2 | 0x807f6c | 0x807f7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x807f5c\n0x807f6b"]
    BB1["Block 1\n0x807f6c\n0x807f7f"]
    BB2["Block 2\n0x807f80\n0x807f87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x807f5c | 0x807f6b | 4 |
| 1 | 0x807f6c | 0x807f7f | 5 |
| 2 | 0x807f80 | 0x807f87 | 2 |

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

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887bb0` | — | — | INDIRECTION | No | Yes |
| `0x910528` | — | — | DATA | No | Yes |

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

