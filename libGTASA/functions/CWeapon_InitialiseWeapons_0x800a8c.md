# Function: `InitialiseWeapons`

> **Qualified Name:** `CWeapon::InitialiseWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x800a8c` |
| **Signature** | `void InitialiseWeapons(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x800a8c` .. `0x800ac7` |

## Function Metadata

**Comment:**

Weapon.cpp:145
DWARF DIE: 13210c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x800a8c
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void InitialiseWeapons(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x329a60 | CWeaponInfo
 * CALLEE: Initialise @ 0x31bee0 | CShotInfo
 * CALLEE: Initialise @ 0x324170 | CExplosion
 * CALLEE: Initialise @ 0x322940 | CProjectileInfo
 * CALLEE: Initialise @ 0x3283d0 | CBulletInfo
 */

/* Weapon.cpp:145
   DWARF DIE: 13210c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeapon::InitialiseWeapons(void)

{
  CWeaponInfo::Initialise();
  CShotInfo::Initialise();
  CExplosion::Initialise();
  CProjectileInfo::Initialise();
  CBulletInfo::Initialise();
  ms_bPhotographHasBeenTaken = false;
  ms_bTakePhoto = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x800a94` | **CALL** | `` | `(ram, 0x329a60, 8)` | Direct function call |
| 1 | `0x800a94` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x800a94` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x800a98` | **CALL** | `` | `(ram, 0x31bee0, 8)` | Direct function call |
| 4 | `0x800a98` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x800a98` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x800a9c` | **CALL** | `` | `(ram, 0x324170, 8)` | Direct function call |
| 7 | `0x800a9c` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x800a9c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x800aa0` | **CALL** | `` | `(ram, 0x322940, 8)` | Direct function call |
| 10 | `0x800aa0` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x800aa0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x800aa4` | **CALL** | `` | `(ram, 0x3283d0, 8)` | Direct function call |
| 13 | `0x800aa4` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x800aa4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x800ab8` | **COPY** | `(ram, 0xe2b028, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x800abc` | **COPY** | `(ram, 0xe2b029, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x800ac4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x800ac4` | **COPY** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1)` | Direct copy/assignment of a value |
| 19 | `0x800ac4` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x800a8c | — |
| stmt_0 | StmtNode | call | 0x800a94 | 0 |
| expr_1 | ExprNode | None (ram, 0x329a60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x800a94 | 1 |
| expr_3 | ExprNode | (ram, 0xe2b028, 1) (ram, 0xe2b028, 1), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x800a94 | 2 |
| expr_5 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | call | 0x800a98 | 3 |
| expr_7 | ExprNode | None (ram, 0x31bee0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x800a98 | 4 |
| expr_9 | ExprNode | (ram, 0xe2b028, 1) (ram, 0xe2b028, 1), (const, 0xa, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x800a98 | 5 |
| expr_11 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0xa, 4) | — | — |
| stmt_12 | StmtNode | call | 0x800a9c | 6 |
| expr_13 | ExprNode | None (ram, 0x324170, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x800a9c | 7 |
| expr_15 | ExprNode | (ram, 0xe2b028, 1) (ram, 0xe2b028, 1), (const, 0xc, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x800a9c | 8 |
| expr_17 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0xc, 4) | — | — |
| stmt_18 | StmtNode | call | 0x800aa0 | 9 |
| expr_19 | ExprNode | None (ram, 0x322940, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x800aa0 | 10 |
| expr_21 | ExprNode | (ram, 0xe2b028, 1) (ram, 0xe2b028, 1), (const, 0xe, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x800aa0 | 11 |
| expr_23 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0xe, 4) | — | — |
| stmt_24 | StmtNode | call | 0x800aa4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3283d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x800aa4 | 13 |
| expr_27 | ExprNode | (ram, 0xe2b028, 1) (ram, 0xe2b028, 1), (const, 0x10, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x800aa4 | 14 |
| expr_29 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x10, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x800ab8 | 15 |
| expr_31 | ExprNode | (ram, 0xe2b028, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x800abc | 16 |
| expr_33 | ExprNode | (ram, 0xe2b029, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | return | 0x800ac4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x800ac4 | 18 |
| expr_37 | ExprNode | (ram, 0xe2b028, 1) (ram, 0xe2b028, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x800ac4 | 19 |
| expr_39 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x800a94 | (ram, 0x329a60, 8)() |  | (ram, 0x329a60, 8) | inferred |
| 1 | 0x800a94 | (ram, 0xe2b028, 1) = indirect((ram, 0xe2b028, 1), (const, 0x8, 4)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (const, 0x8, 4) | inferred |
| 2 | 0x800a94 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x8, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x8, 4) | inferred |
| 3 | 0x800a98 | (ram, 0x31bee0, 8)() |  | (ram, 0x31bee0, 8) | inferred |
| 4 | 0x800a98 | (ram, 0xe2b028, 1) = indirect((ram, 0xe2b028, 1), (const, 0xa, 4)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (const, 0xa, 4) | inferred |
| 5 | 0x800a98 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xa, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xa, 4) | inferred |
| 6 | 0x800a9c | (ram, 0x324170, 8)() |  | (ram, 0x324170, 8) | inferred |
| 7 | 0x800a9c | (ram, 0xe2b028, 1) = indirect((ram, 0xe2b028, 1), (const, 0xc, 4)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (const, 0xc, 4) | inferred |
| 8 | 0x800a9c | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xc, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xc, 4) | inferred |
| 9 | 0x800aa0 | (ram, 0x322940, 8)() |  | (ram, 0x322940, 8) | inferred |
| 10 | 0x800aa0 | (ram, 0xe2b028, 1) = indirect((ram, 0xe2b028, 1), (const, 0xe, 4)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (const, 0xe, 4) | inferred |
| 11 | 0x800aa0 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xe, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xe, 4) | inferred |
| 12 | 0x800aa4 | (ram, 0x3283d0, 8)() |  | (ram, 0x3283d0, 8) | inferred |
| 13 | 0x800aa4 | (ram, 0xe2b028, 1) = indirect((ram, 0xe2b028, 1), (const, 0x10, 4)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (const, 0x10, 4) | inferred |
| 14 | 0x800aa4 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x10, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x10, 4) | inferred |
| 15 | 0x800ab8 | (ram, 0xe2b028, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b028, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x800abc | (ram, 0xe2b029, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b029, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x800ac4 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x800ac4 | (ram, 0xe2b028, 1) = copy((ram, 0xe2b028, 1)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1) | inferred |
| 19 | 0x800ac4 | (ram, 0xe2b029, 1) = copy((ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x800a8c\n0x800ac4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x800a8c | 0x800ac4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x800a8c\n0x800ac7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x800a8c | 0x800ac7 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329a60, 8) |
| call_arg | callee: (ram, 0x31bee0, 8) |
| call_arg | callee: (ram, 0x324170, 8) |
| call_arg | callee: (ram, 0x322940, 8) |
| call_arg | callee: (ram, 0x3283d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseWeapons["InitialiseWeapons"]
    InitialiseWeapons_caller["InitialiseWeapons"]
    InitialiseWeapons_caller --> InitialiseWeapons
    Initialise_callee["Initialise"]
    InitialiseWeapons -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    InitialiseWeapons -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    InitialiseWeapons -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    InitialiseWeapons -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    InitialiseWeapons -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWeapons` | `CWeapon` | `0x320f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CWeaponInfo` | `0x329a60` | `0x800a94` | No | Yes | Initialise |
| `Initialise` | `CShotInfo` | `0x31bee0` | `0x800a98` | No | Yes | Initialise |
| `Initialise` | `CExplosion` | `0x324170` | `0x800a9c` | No | Yes | Initialise |
| `Initialise` | `CProjectileInfo` | `0x322940` | `0x800aa0` | No | Yes | Initialise |
| `Initialise` | `CBulletInfo` | `0x3283d0` | `0x800aa4` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941870` | — | — | DATA | No | Yes |
| `0x320f8c` | CWeapon::InitialiseWeapons | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887aa8` | — | — | INDIRECTION | No | Yes |
| `0x90ff00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CWeapon::InitialiseWeapons | CWeapon | WRITE | Yes | Yes |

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

