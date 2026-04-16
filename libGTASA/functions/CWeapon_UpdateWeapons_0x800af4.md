# Function: `UpdateWeapons`

> **Qualified Name:** `CWeapon::UpdateWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x800af4` |
| **Signature** | `void UpdateWeapons(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x800af4` .. `0x800b0f` |

## Function Metadata

**Comment:**

Weapon.cpp:184
DWARF DIE: 13210ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x800af4
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void UpdateWeapons(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x32f4a0 | CShotInfo
 * CALLEE: Update @ 0x31daf0 | CExplosion
 * CALLEE: Update @ 0x3311d0 | CProjectileInfo
 * CALLEE: Update @ 0x32aaa0 | CBulletInfo
 */

/* Weapon.cpp:184
   DWARF DIE: 13210ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeapon::UpdateWeapons(void)

{
  CShotInfo::Update();
  CExplosion::Update();
  CProjectileInfo::Update();
  CBulletInfo::Update();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x800afc` | **CALL** | `` | `(ram, 0x32f4a0, 8)` | Direct function call |
| 1 | `0x800b00` | **CALL** | `` | `(ram, 0x31daf0, 8)` | Direct function call |
| 2 | `0x800b04` | **CALL** | `` | `(ram, 0x3311d0, 8)` | Direct function call |
| 3 | `0x800b0c` | **CALL** | `` | `(ram, 0x32aaa0, 8)` | Direct function call |
| 4 | `0x800b0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x800af4 | — |
| stmt_0 | StmtNode | call | 0x800afc | 0 |
| expr_1 | ExprNode | None (ram, 0x32f4a0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x800b00 | 1 |
| expr_3 | ExprNode | None (ram, 0x31daf0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x800b04 | 2 |
| expr_5 | ExprNode | None (ram, 0x3311d0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x800b0c | 3 |
| expr_7 | ExprNode | None (ram, 0x32aaa0, 8) | — | — |
| stmt_8 | StmtNode | return | 0x800b0c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x800afc | (ram, 0x32f4a0, 8)() |  | (ram, 0x32f4a0, 8) | inferred |
| 1 | 0x800b00 | (ram, 0x31daf0, 8)() |  | (ram, 0x31daf0, 8) | inferred |
| 2 | 0x800b04 | (ram, 0x3311d0, 8)() |  | (ram, 0x3311d0, 8) | inferred |
| 3 | 0x800b0c | (ram, 0x32aaa0, 8)() |  | (ram, 0x32aaa0, 8) | inferred |
| 4 | 0x800b0c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x800af4\n0x800b0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x800af4 | 0x800b0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x800af4\n0x800b0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x800af4 | 0x800b0f | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f4a0, 8) |
| call_arg | callee: (ram, 0x31daf0, 8) |
| call_arg | callee: (ram, 0x3311d0, 8) |
| call_arg | callee: (ram, 0x32aaa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateWeapons["UpdateWeapons"]
    UpdateWeapons_caller["UpdateWeapons"]
    UpdateWeapons_caller --> UpdateWeapons
    Update_callee["Update"]
    UpdateWeapons -->|"call"| Update_callee
    Update_callee["Update"]
    UpdateWeapons -->|"call"| Update_callee
    Update_callee["Update"]
    UpdateWeapons -->|"call"| Update_callee
    Update_callee["Update"]
    UpdateWeapons -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateWeapons` | `CWeapon` | `0x32b880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CShotInfo` | `0x32f4a0` | `0x800afc` | No | Yes | Update |
| `Update` | `CExplosion` | `0x31daf0` | `0x800b00` | No | Yes | Update |
| `Update` | `CProjectileInfo` | `0x3311d0` | `0x800b04` | No | Yes | Update |
| `Update` | `CBulletInfo` | `0x32aaa0` | `0x800b0c` | No | Yes | Update |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946cf0` | — | — | DATA | No | Yes |
| `0x32b88c` | CWeapon::UpdateWeapons | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887ab8` | — | — | INDIRECTION | No | Yes |
| `0x90ff40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CWeapon::UpdateWeapons | CWeapon | WRITE | Yes | Yes |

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

