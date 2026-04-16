# Function: `IsTypeMelee`

> **Qualified Name:** `CWeapon::IsTypeMelee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807f34` |
| **Signature** | `bool IsTypeMelee(CWeapon * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x807f34` .. `0x807f5b` |

## Function Metadata

**Comment:**

Weapon.cpp:3647
DWARF DIE: 132eb15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsTypeMelee(CWeapon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x807f34
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool IsTypeMelee(CWeapon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * TYPE: CWeapon * | CWeapon
 * TYPE: CWeaponInfo * | CWeaponInfo
 */

/* Weapon.cpp:3647
   DWARF DIE: 132eb15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsTypeMelee(CWeapon * this) */

bool __thiscall CWeapon::IsTypeMelee(CWeapon *this)

{
  CWeaponInfo *pCVar1;
  
  pCVar1 = CWeaponInfo::GetWeaponInfo(this->m_eWeaponType,'\x01');
  return pCVar1->m_eFireType == FIRETYPE_MELEE;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x807f3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 1 | `0x807f3c` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x807f44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 3 | `0x807f48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 4 | `0x807f48` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x807f4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x807f58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x807f58` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 61 | 61 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 12 | 62 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x807f34 | — |
| stmt_0 | StmtNode | load | 0x807f3c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x807f3c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x807f44 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | load | 0x807f48 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x807f48 | 4 |
| expr_9 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x807f4c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | return | 0x807f58 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x807f58 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x807f3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 1 | 0x807f3c | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x807f44 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 3 | 0x807f48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 4 | 0x807f48 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x807f4c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x807f58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x807f58 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x807f34\n0x807f58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807f34 | 0x807f58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x807f34\n0x807f5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x807f34 | 0x807f5b | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTypeMelee["IsTypeMelee"]
    IsTypeMelee_caller["IsTypeMelee"]
    IsTypeMelee_caller --> IsTypeMelee
    GetWeaponInfo_callee["GetWeaponInfo"]
    IsTypeMelee -->|"call"| GetWeaponInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x807f44` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942918` | — | — | DATA | No | Yes |
| `0x3230dc` | CWeapon::IsTypeMelee | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887ba8` | — | — | INDIRECTION | No | Yes |
| `0x910508` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CWeapon::IsTypeMelee | CWeapon | WRITE | Yes | Yes |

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

