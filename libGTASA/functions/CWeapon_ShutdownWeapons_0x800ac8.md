# Function: `ShutdownWeapons`

> **Qualified Name:** `CWeapon::ShutdownWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x800ac8` |
| **Signature** | `void ShutdownWeapons(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x800ac8` .. `0x800af3` |

## Function Metadata

**Comment:**

Weapon.cpp:164
DWARF DIE: 13210d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x800ac8
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void ShutdownWeapons(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x31e390 | CWeaponInfo
 * CALLEE: Shutdown @ 0x330240 | CShotInfo
 * CALLEE: Shutdown @ 0x3276e0 | CExplosion
 * CALLEE: Shutdown @ 0x330db0 | CProjectileInfo
 * CALLEE: Shutdown @ 0x3275f0 | CBulletInfo
 * CALLEE: RemoveCollisionVolumes @ 0x3249b0 | CColModel
 */

/* Weapon.cpp:164
   DWARF DIE: 13210d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeapon::ShutdownWeapons(void)

{
  CWeaponInfo::Shutdown();
  CShotInfo::Shutdown();
  CExplosion::Shutdown();
  CProjectileInfo::Shutdown();
  CBulletInfo::Shutdown();
  CColModel::RemoveCollisionVolumes(&ms_PelletTestCol);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x800ad0` | **CALL** | `` | `(ram, 0x31e390, 8)` | Direct function call |
| 1 | `0x800ad4` | **CALL** | `` | `(ram, 0x330240, 8)` | Direct function call |
| 2 | `0x800ad8` | **CALL** | `` | `(ram, 0x3276e0, 8)` | Direct function call |
| 3 | `0x800adc` | **CALL** | `` | `(ram, 0x330db0, 8)` | Direct function call |
| 4 | `0x800ae0` | **CALL** | `` | `(ram, 0x3275f0, 8)` | Direct function call |
| 5 | `0x800af0` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000036, 8)` | Direct function call |
| 6 | `0x800af0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x800af0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xe2b030, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x800ac8 | — |
| stmt_0 | StmtNode | call | 0x800ad0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31e390, 8) | — | — |
| stmt_2 | StmtNode | call | 0x800ad4 | 1 |
| expr_3 | ExprNode | None (ram, 0x330240, 8) | — | — |
| stmt_4 | StmtNode | call | 0x800ad8 | 2 |
| expr_5 | ExprNode | None (ram, 0x3276e0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x800adc | 3 |
| expr_7 | ExprNode | None (ram, 0x330db0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x800ae0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3275f0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x800af0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000036, 8) | — | — |
| stmt_12 | StmtNode | return | 0x800af0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x800af0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xe2b030, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x800ad0 | (ram, 0x31e390, 8)() |  | (ram, 0x31e390, 8) | inferred |
| 1 | 0x800ad4 | (ram, 0x330240, 8)() |  | (ram, 0x330240, 8) | inferred |
| 2 | 0x800ad8 | (ram, 0x3276e0, 8)() |  | (ram, 0x3276e0, 8) | inferred |
| 3 | 0x800adc | (ram, 0x330db0, 8)() |  | (ram, 0x330db0, 8) | inferred |
| 4 | 0x800ae0 | (ram, 0x3275f0, 8)() |  | (ram, 0x3275f0, 8) | inferred |
| 5 | 0x800af0 | (ram, 0x3249b0, 8)((unique, 0x10000036, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000036, 8) | inferred |
| 6 | 0x800af0 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x800af0 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b030, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xe2b030, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x800ac8\n0x800af0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x800ac8 | 0x800af0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x800ac8\n0x800af3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x800ac8 | 0x800af3 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e390, 8) |
| call_arg | callee: (ram, 0x330240, 8) |
| call_arg | callee: (ram, 0x3276e0, 8) |
| call_arg | callee: (ram, 0x330db0, 8) |
| call_arg | callee: (ram, 0x3275f0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownWeapons["ShutdownWeapons"]
    ShutdownWeapons_caller["ShutdownWeapons"]
    ShutdownWeapons_caller --> ShutdownWeapons
    Shutdown_callee["Shutdown"]
    ShutdownWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ShutdownWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ShutdownWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ShutdownWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ShutdownWeapons -->|"call"| Shutdown_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    ShutdownWeapons -->|"call"| RemoveCollisionVolumes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownWeapons` | `CWeapon` | `0x330020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Shutdown` | `CWeaponInfo` | `0x31e390` | `0x800ad0` | No | Yes | Shutdown |
| `Shutdown` | `CShotInfo` | `0x330240` | `0x800ad4` | No | Yes | Shutdown |
| `Shutdown` | `CExplosion` | `0x3276e0` | `0x800ad8` | No | Yes | Shutdown |
| `Shutdown` | `CProjectileInfo` | `0x330db0` | `0x800adc` | No | Yes | Shutdown |
| `Shutdown` | `CBulletInfo` | `0x3275f0` | `0x800ae0` | No | Yes | Shutdown |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x800af0` | No | Yes | RemoveCollisionVolumes |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9490c0` | — | — | DATA | No | Yes |
| `0x33002c` | CWeapon::ShutdownWeapons | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887ab0` | — | — | INDIRECTION | No | Yes |
| `0x90ff20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CWeapon::ShutdownWeapons | CWeapon | WRITE | Yes | Yes |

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

