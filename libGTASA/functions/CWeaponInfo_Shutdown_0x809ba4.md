# Function: `Shutdown`

> **Qualified Name:** `CWeaponInfo::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809ba4` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x809ba4` .. `0x809ba7` |

## Function Metadata

**Comment:**

WeaponInfo.cpp:109
DWARF DIE: 133e27f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x809ba4
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WeaponInfo.cpp:109
   DWARF DIE: 133e27f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWeaponInfo::Shutdown(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x809ba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x809ba4 | — |
| stmt_0 | StmtNode | return | 0x809ba4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x809ba4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x809ba4\n0x809ba4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809ba4 | 0x809ba4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x809ba4\n0x809ba7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x809ba4 | 0x809ba7 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CWeaponInfo` | `0x31e390` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940278` | — | — | DATA | No | Yes |
| `0x31e39c` | CWeaponInfo::Shutdown | CWeaponInfo | COMPUTED_CALL | Yes | Yes |
| `0x887c58` | — | — | INDIRECTION | No | Yes |
| `0x910848` | — | — | DATA | No | Yes |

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

