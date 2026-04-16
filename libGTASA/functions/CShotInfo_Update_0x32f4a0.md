# Function: `Update`

> **Qualified Name:** `CShotInfo::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f4a0` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShotInfo` |
| **Class** | `CShotInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f4a0` .. `0x32f4af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f4a0
 * Qualified namespace: CShotInfo
 * Class / struct (namespace): CShotInfo
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x8004a8 | CShotInfo
 */

void CShotInfo::Update(void)

{
  Update();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f4ac` | **CALL** | `` | `(ram, 0x8004a8, 8)` | Direct function call |
| 1 | `0x32f4ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32f4a0 | — |
| stmt_0 | StmtNode | call | 0x32f4ac | 0 |
| expr_1 | ExprNode | None (ram, 0x8004a8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f4ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f4ac | (ram, 0x8004a8, 8)() |  | (ram, 0x8004a8, 8) | inferred |
| 1 | 0x32f4ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f4a0\n0x32f4ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f4a0 | 0x32f4ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f4a0\n0x32f4af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f4a0 | 0x32f4af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8004a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    UpdateWeapons_caller["UpdateWeapons"]
    UpdateWeapons_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateWeapons` | `CWeapon` | `0x800af4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CShotInfo` | `0x8004a8` | `0x32f4ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x800afc` | CWeapon::UpdateWeapons | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CShotInfo::Update | CShotInfo | DATA | Yes | Yes |

## Class Context: `CShotInfo`

```mermaid
classDiagram
    class CShotInfo {
        eWeaponType m_eShotType
        CVector m_vecShotPosition
        CVector m_vecShotVelocity
        float m_fShotRadius
        CEntity * m_pEntShotOwner
        Initialise()
        GetPositionOfPossibleFlame()
        AddShot()
        Update()
        Shutdown()
    }
    note "No inheritance relations found"
```

