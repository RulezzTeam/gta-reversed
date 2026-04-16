# Function: `Initialise`

> **Qualified Name:** `CShotInfo::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bee0` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShotInfo` |
| **Class** | `CShotInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bee0` .. `0x31beef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bee0
 * Qualified namespace: CShotInfo
 * Class / struct (namespace): CShotInfo
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x80020c | CShotInfo
 */

void CShotInfo::Initialise(void)

{
  Initialise();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31beec` | **CALL** | `` | `(ram, 0x80020c, 8)` | Direct function call |
| 1 | `0x31beec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31bee0 | — |
| stmt_0 | StmtNode | call | 0x31beec | 0 |
| expr_1 | ExprNode | None (ram, 0x80020c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31beec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31beec | (ram, 0x80020c, 8)() |  | (ram, 0x80020c, 8) | inferred |
| 1 | 0x31beec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bee0\n0x31beec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bee0 | 0x31beec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bee0\n0x31beef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bee0 | 0x31beef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80020c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    InitialiseWeapons_caller["InitialiseWeapons"]
    InitialiseWeapons_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWeapons` | `CWeapon` | `0x800a8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CShotInfo` | `0x80020c` | `0x31beec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x800a98` | CWeapon::InitialiseWeapons | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CShotInfo::Initialise | CShotInfo | DATA | Yes | Yes |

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

