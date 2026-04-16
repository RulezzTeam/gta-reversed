# Function: `Shutdown`

> **Qualified Name:** `CBulletInfo::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3275f0` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBulletInfo` |
| **Class** | `CBulletInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3275f0` .. `0x3275ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3275f0
 * Qualified namespace: CBulletInfo
 * Class / struct (namespace): CBulletInfo
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x7fc558 | CBulletInfo
 */

void CBulletInfo::Shutdown(void)

{
  Shutdown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3275fc` | **CALL** | `` | `(ram, 0x7fc558, 8)` | Direct function call |
| 1 | `0x3275fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3275f0 | — |
| stmt_0 | StmtNode | call | 0x3275fc | 0 |
| expr_1 | ExprNode | None (ram, 0x7fc558, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3275fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3275fc | (ram, 0x7fc558, 8)() |  | (ram, 0x7fc558, 8) | inferred |
| 1 | 0x3275fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3275f0\n0x3275fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3275f0 | 0x3275fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3275f0\n0x3275ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3275f0 | 0x3275ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fc558, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    ShutdownWeapons_caller["ShutdownWeapons"]
    ShutdownWeapons_caller --> Shutdown
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownWeapons` | `CWeapon` | `0x800ac8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Shutdown` | `CBulletInfo` | `0x7fc558` | `0x3275fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x800ae0` | CWeapon::ShutdownWeapons | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CBulletInfo::Shutdown | CBulletInfo | DATA | Yes | Yes |

## Class Context: `CBulletInfo`

```mermaid
classDiagram
    class CBulletInfo {
        eWeaponType m_eBulletType
        CEntity * m_pEntBulletOwner
        float m_fTimeExpires
        bool m_bBulletActive
        CVector m_vecPosition
        AddBullet()
        Shutdown()
        Initialise()
        Update()
        Initialise()
    }
    note "No inheritance relations found"
```

