# Function: `Initialise`

> **Qualified Name:** `CWeaponInfo::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329a60` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329a60` .. `0x329a6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329a60
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x660e20 | CWeaponInfo
 */

void CWeaponInfo::Initialise(void)

{
  Initialise();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329a6c` | **CALL** | `` | `(ram, 0x660e20, 8)` | Direct function call |
| 1 | `0x329a6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329a60 | — |
| stmt_0 | StmtNode | call | 0x329a6c | 0 |
| expr_1 | ExprNode | None (ram, 0x660e20, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329a6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329a6c | (ram, 0x660e20, 8)() |  | (ram, 0x660e20, 8) | inferred |
| 1 | 0x329a6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a60\n0x329a6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329a60 | 0x329a6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a60\n0x329a6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329a60 | 0x329a6f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x660e20, 8) |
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
| `Initialise` | `CWeaponInfo` | `0x660e20` | `0x329a6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x800a94` | CWeapon::InitialiseWeapons | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CWeaponInfo::Initialise | CWeaponInfo | DATA | Yes | Yes |

## Class Context: `CWeaponInfo`

```mermaid
classDiagram
    class CWeaponInfo {
        eFireType m_eFireType
        float m_fTargetRange
        float m_fWeaponRange
        int32 m_modelId
        int32 m_modelId2
        GetWeaponReloadTime()
        GetTargetHeadRange()
        Shutdown()
        GetWeaponInfo()
        FindWeaponType()
    }
    note "No inheritance relations found"
```

